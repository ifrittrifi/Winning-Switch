// Perekam GS: paket GIF -> daftar gambar untuk GPU. Tidak bergantung pada Vulkan maupun Switch.
#pragma once
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

struct GpVertex            // 28 byte
{
    float x, y;            // piksel GS, sudah dikurangi XYOFFSET
    float z;               // 0..1
    float s, t, q;
    uint8_t rgba[4];
    // kabut disimpan terpisah agar ukuran tetap kelipatan 4
    uint32_t kabut;
};

enum : uint8_t { CAMPUR_MATI, CAMPUR_BIASA, CAMPUR_TAMBAH, CAMPUR_TETAP, CAMPUR_TAMBAH_TETAP };   // (Cs-Cd)*As+Cd ; Cs*As+Cd ; sama dengan FIX
enum : uint8_t { TULIS_SEMUA = 1, TULIS_ALFA = 2, TULIS_WARNA = 3 };  // GpKunciPipa::alfaTulis (FBMSK)
enum : uint8_t { KH_FBA = 1, KH_DATE0 = 2, KH_DATE1 = 4, KH_KLEM = 8, KH_ALFA16 = 16, KH_DARI_TARGET = 32, KH_TOPENG = 64 };   // GpKunciPipa::khusus
enum : uint8_t { Z_MATI, Z_SELALU, Z_GEQUAL, Z_GREATER };

struct GpKunciPipa
{
    uint8_t campur, zUji, zTulis, alfaTulis;
    uint8_t tme, tfx, tcc, kabut;
    uint8_t atst, aref, garis, khusus;
    uint16_t klemU, klemV;     // REGION_CLAMP: texel terakhir yang boleh dibaca; hanya terisi bila KH_KLEM
    uint8_t texLW, texLH;      // log2 ukuran tekstur, untuk klem
    bool operator==(const GpKunciPipa &o) const = default;
};

struct GpGambar
{
    GpKunciPipa pipa;
    uint8_t target;        // indeks GpFrame::target
    uint8_t foto;          // 1 = tekstur warna langsung (foto layar), bukan palet
    uint8_t lebarLog = 0, tinggiLog = 0;   // log2 ukuran tekstur menurut TEX0
    uint8_t jalur;         // 1 = lewat VU1 (PATH1), 0 = langsung
    uint8_t sampler;       // bit0 clamp U, bit1 clamp V, bit2 linear, bit3 mip
    uint16_t x0, y0, x1, y1;                                          // gunting (x1,y1 eksklusif)
    uint32_t fogcol;
    uint8_t tetap;         // FIX untuk CAMPUR_*TETAP, 128 = 1
    uint64_t tekstur;      // kunci isi; 0 = tanpa; bit63 = target gambar nomor (kunci & 0xFF)
    uint32_t awal, jumlah; // indeks
};

struct GpTekstur { uint64_t kunci; uint16_t w, h; uint8_t mip; uint32_t awal; };   // awal: byte di GpFrame::piksel (RGBA8)
struct GpTarget { uint32_t fbp, zbp; uint16_t w, h; };

// vector yang tidak mengisi nol saat resize(): isinya selalu langsung ditulis penuh.
template <class T> struct TanpaNol : std::allocator<T>
{
    template <class U> struct rebind { using other = TanpaNol<U>; };
    template <class U> void construct(U *p) noexcept { ::new (static_cast<void *>(p)) U; }
    template <class U, class... A> void construct(U *p, A &&...a) { ::new (static_cast<void *>(p)) U(std::forward<A>(a)...); }
};
struct GpFrame
{
    std::vector<GpVertex, TanpaNol<GpVertex>> titik;
    std::vector<uint32_t, TanpaNol<uint32_t>> indeks;
    std::vector<GpGambar> gambar;
    std::vector<GpTekstur> tekstur;
    std::vector<uint8_t> piksel;
    std::vector<GpTarget> target;
    int tampil = -1;                                                  // indeks target yang ditampilkan
    uint16_t tampilW = 0, tampilH = 0;
    int baca = -1;                                                    // target yang harus dibaca balik ke CPU
    uint64_t nomor = 0;
    void kosongkan() { titik.clear(); indeks.clear(); gambar.clear(); tekstur.clear(); piksel.clear(); tampil = -1; baca = -1; }
};

struct GsKait                 // kait ke runtime
{
    void (*sinyal)(void *u, uint32_t reg, uint64_t nilai);            // SIGNAL/FINISH/LABEL
    // Minta isi target sekarang juga (RGBA8, w*h); false bila tidak bisa.
    bool (*bacaTarget)(void *u, std::unique_ptr<GpFrame> f, int target, std::vector<uint8_t> &rgba);
    void *u;
};

// Apakah hasil frame ini pasti hitam: tidak menggambar apa pun yang berwarna, atau ditutup hitam selayar di akhir (layar muat awal).
inline bool frameHitam(const GpFrame &f)
{
    if (f.baca >= 0) return false;
    for (size_t g = f.gambar.size(); g-- > 0;)
    {
        const auto &d = f.gambar[g];
        if (d.pipa.tme) return false;
        float x0 = 1e9f, y0 = 1e9f, x1 = -1e9f, y1 = -1e9f;
        for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i)
        {
            const auto &v = f.titik[f.indeks[i]];
            if (v.rgba[0] | v.rgba[1] | v.rgba[2]) return false;
            x0 = v.x < x0 ? v.x : x0; y0 = v.y < y0 ? v.y : y0; x1 = v.x > x1 ? v.x : x1; y1 = v.y > y1 ? v.y : y1;
        }
        if (d.pipa.campur == CAMPUR_MATI && d.pipa.alfaTulis != TULIS_ALFA && d.pipa.zUji <= Z_SELALU && x0 <= 0 && y0 <= 0 && x1 >= 511 && y1 >= 447 && d.x0 == 0 && d.y0 == 0 && d.x1 >= 512 && d.y1 >= 448) return true;
    }
    return true;
}
class GsRekam
{
public:
    explicit GsRekam(const GsKait &k);
    ~GsRekam();
    void paket(const uint8_t *data, uint32_t ukuran, bool dariVu1 = false);
    void register_(uint8_t reg, uint64_t nilai);
    void salinVram(uint8_t *ke);                                       // simulasi: isi VRAM 4 MB saat ini
    void isiVram(const uint8_t *dari);
    uint32_t bacaBalik(uint8_t *tujuan, uint32_t maks);
    // Ambil frame yang terkumpul; dispfb menentukan target yang ditampilkan. null bila tidak ada gambar baru.
    std::unique_ptr<GpFrame> selesai(uint64_t dispfb, uint64_t display);
    void pitaMulai();                                                 // panggil sesudah frame dari selesai() diserahkan
    void kembalikan(std::unique_ptr<GpFrame> f);                      // pakai ulang alokasi (aman dari thread lain)
    void lupakanTekstur(const std::vector<uint64_t> &kunci);          // perender membuang tekstur ini
    struct Hitung { uint64_t unggah, byteUnggah, teksturBaru, gambar, segitiga, lewatVram, takDidukung; } hitung{};
private:
    std::unique_ptr<GpFrame> selesaiFrame(uint64_t dispfb, uint64_t display);
    int pitaTunda = 0, sisaPita = 0;
    struct Isi;
    std::unique_ptr<Isi> p;
};
