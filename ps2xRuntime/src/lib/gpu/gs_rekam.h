// Perekam GS: paket GIF -> daftar gambar untuk GPU. Tidak bergantung pada Vulkan maupun Switch.
#pragma once
#include <cstdint>
#include <memory>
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

enum : uint8_t { CAMPUR_MATI, CAMPUR_BIASA, CAMPUR_TAMBAH };          // (Cs-Cd)*As+Cd ; Cs*As+Cd
enum : uint8_t { Z_MATI, Z_SELALU, Z_GEQUAL, Z_GREATER };

struct GpKunciPipa
{
    uint8_t campur, zUji, zTulis, alfaTulis;
    uint8_t tme, tfx, tcc, kabut;
    uint8_t atst, aref, garis, cadang;
    bool operator==(const GpKunciPipa &o) const = default;
};

struct GpGambar
{
    GpKunciPipa pipa;
    uint8_t target;        // indeks GpFrame::target
    uint8_t foto;          // 1 = tekstur warna langsung (foto layar), bukan palet
    uint8_t jalur;         // 1 = lewat VU1 (PATH1), 0 = langsung
    uint8_t sampler;       // bit0 clamp U, bit1 clamp V, bit2 linear, bit3 mip
    uint16_t x0, y0, x1, y1;                                          // gunting (x1,y1 eksklusif)
    uint32_t fogcol;
    uint64_t tekstur;      // kunci isi; 0 = tanpa; bit63 = target gambar nomor (kunci & 0xFF)
    uint32_t awal, jumlah; // indeks
};

struct GpTekstur { uint64_t kunci; uint16_t w, h; uint8_t mip; uint32_t awal; };   // awal: byte di GpFrame::piksel (RGBA8)
struct GpTarget { uint32_t fbp, zbp; uint16_t w, h; };

struct GpFrame
{
    std::vector<GpVertex> titik;
    std::vector<uint32_t> indeks;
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

class GsRekam
{
public:
    explicit GsRekam(const GsKait &k);
    ~GsRekam();
    void paket(const uint8_t *data, uint32_t ukuran, bool dariVu1 = false);
    void register_(uint8_t reg, uint64_t nilai);
    uint32_t bacaBalik(uint8_t *tujuan, uint32_t maks);
    // Ambil frame yang terkumpul; dispfb menentukan target yang ditampilkan. null bila tidak ada gambar baru.
    std::unique_ptr<GpFrame> selesai(uint64_t dispfb, uint64_t display);
    void kembalikan(std::unique_ptr<GpFrame> f);                      // pakai ulang alokasi (aman dari thread lain)
    void lupakanTekstur(const std::vector<uint64_t> &kunci);          // perender membuang tekstur ini
    struct Hitung { uint64_t unggah, byteUnggah, teksturBaru, gambar, segitiga, lewatVram, takDidukung; } hitung{};
private:
    struct Isi;
    std::unique_ptr<Isi> p;
};
