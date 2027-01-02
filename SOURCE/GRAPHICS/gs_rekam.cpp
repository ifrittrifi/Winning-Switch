#include <atomic>
#include <array>
#include <cmath>
#include "gs_rekam.h"
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <unordered_map>
#include <unordered_set>
#if defined(USE_SSE2NEON)
#include "sse2neon.h"
#else
#include <immintrin.h>
#endif

namespace
{
enum { CT32 = 0, CT24 = 1, CT16 = 2, CT16S = 10, T8 = 19, T4 = 20, T8H = 27, T4HL = 36, T4HH = 44, Z32 = 48, Z24 = 49, Z16 = 50, Z16S = 58 };

inline uint64_t u64(const uint8_t *p) { uint64_t v; std::memcpy(&v, p, 8); return v; }
inline float fl(uint32_t v) { float f; std::memcpy(&f, &v, 4); return f; }
inline uint64_t aduk(uint64_t a, uint64_t b)
{
    const unsigned __int128 m = static_cast<unsigned __int128>(a ^ 0x9E3779B97F4A7C15ull) * (b ^ 0xE7037ED1A0B428DBull);
    return uint64_t(m) ^ uint64_t(m >> 64);
}
uint64_t sidik(const uint8_t *p, size_t n, uint64_t h)
{
    uint64_t a = h, b = ~h;
    while (n >= 32)
    {
        a = aduk(a ^ u64(p), u64(p + 8));
        b = aduk(b ^ u64(p + 16), u64(p + 24));
        p += 32; n -= 32;
    }
    if (n)
    {
        uint8_t t[32] = {};
        std::memcpy(t, p, n);
        a = aduk(a ^ u64(t), u64(t + 8));
        b = aduk(b ^ u64(t + 16), u64(t + 24) ^ n);
    }
    return aduk(a, b);
}

// ---- tata letak memori GS ----
const uint8_t kBlok32[32] = {0, 1, 4, 5, 16, 17, 20, 21, 2, 3, 6, 7, 18, 19, 22, 23, 8, 9, 12, 13, 24, 25, 28, 29, 10, 11, 14, 15, 26, 27, 30, 31};
const uint8_t kBlok16[32] = {0, 2, 8, 10, 1, 3, 9, 11, 4, 6, 12, 14, 5, 7, 13, 15, 16, 18, 24, 26, 17, 19, 25, 27, 20, 22, 28, 30, 21, 23, 29, 31};
const uint8_t kBlok16S[32] = {0, 2, 16, 18, 1, 3, 17, 19, 8, 10, 24, 26, 9, 11, 25, 27, 4, 6, 20, 22, 5, 7, 21, 23, 12, 14, 28, 30, 13, 15, 29, 31};
struct Bentuk { uint16_t hw, hh, bw, bh, kol; const uint8_t *tbl; uint8_t bit; };   // halaman, blok, blok per baris halaman
bool bentuk(uint32_t psm, Bentuk &b)
{
    switch (psm)
    {
    case CT32: b = {64, 32, 8, 8, 8, kBlok32, 32}; return true;
    case CT24: b = {64, 32, 8, 8, 8, kBlok32, 24}; return true;
    case T8H: b = {64, 32, 8, 8, 8, kBlok32, 8}; return true;
    case T4HL: case T4HH: b = {64, 32, 8, 8, 8, kBlok32, 4}; return true;
    case CT16: b = {64, 64, 16, 8, 4, kBlok16, 16}; return true;
    case CT16S: b = {64, 64, 16, 8, 4, kBlok16S, 16}; return true;
    case T8: b = {128, 64, 16, 16, 8, kBlok32, 8}; return true;
    case T4: b = {128, 128, 32, 16, 4, kBlok16, 4}; return true;
    }
    return false;
}
inline uint32_t halamanPerBaris(const Bentuk &b, uint32_t bw) { return bw * 64u / b.hw; }
// Kolom di dalam blok: posisi piksel (satuan piksel format itu) untuk tiap x,y blok.
struct TabelKolom
{
    uint8_t k32[64]; uint8_t k16[128]; uint8_t k8[256]; uint16_t k4[512];
    TabelKolom()
    {
        static const uint8_t c32[16] = {0, 1, 4, 5, 8, 9, 12, 13, 2, 3, 6, 7, 10, 11, 14, 15};
        for (int y = 0; y < 8; ++y) for (int x = 0; x < 8; ++x) k32[y * 8 + x] = uint8_t((y / 2) * 16 + c32[(y & 1) * 8 + x]);
        static const uint8_t c16[32] = {0, 2, 8, 10, 16, 18, 24, 26, 1, 3, 9, 11, 17, 19, 25, 27, 4, 6, 12, 14, 20, 22, 28, 30, 5, 7, 13, 15, 21, 23, 29, 31};
        for (int y = 0; y < 8; ++y) for (int x = 0; x < 16; ++x) k16[y * 16 + x] = uint8_t((y / 2) * 32 + c16[(y & 1) * 16 + x]);
        // T8: 16x4 per kolom; baris 2-3 tertukar tiap setengah kata, dan pola berselang antar kolom genap/ganjil.
        static const uint8_t c8[2][64] = {
            {0, 4, 16, 20, 32, 36, 48, 52, 2, 6, 18, 22, 34, 38, 50, 54, 8, 12, 24, 28, 40, 44, 56, 60, 10, 14, 26, 30, 42, 46, 58, 62,
             33, 37, 49, 53, 1, 5, 17, 21, 35, 39, 51, 55, 3, 7, 19, 23, 41, 45, 57, 61, 9, 13, 25, 29, 43, 47, 59, 63, 11, 15, 27, 31},
            {32, 36, 48, 52, 0, 4, 16, 20, 34, 38, 50, 54, 2, 6, 18, 22, 40, 44, 56, 60, 8, 12, 24, 28, 42, 46, 58, 62, 10, 14, 26, 30,
             1, 5, 17, 21, 33, 37, 49, 53, 3, 7, 19, 23, 35, 39, 51, 55, 9, 13, 25, 29, 41, 45, 57, 61, 11, 15, 27, 31, 43, 47, 59, 63}};
        for (int y = 0; y < 16; ++y) for (int x = 0; x < 16; ++x) k8[y * 16 + x] = uint8_t((y / 4) * 64 + c8[(y / 4) & 1][(y & 3) * 16 + x]);
        static const uint8_t c4[2][128] = {
            {0, 8, 32, 40, 64, 72, 96, 104, 2, 10, 34, 42, 66, 74, 98, 106, 4, 12, 36, 44, 68, 76, 100, 108, 6, 14, 38, 46, 70, 78, 102, 110,
             16, 24, 48, 56, 80, 88, 112, 120, 18, 26, 50, 58, 82, 90, 114, 122, 20, 28, 52, 60, 84, 92, 116, 124, 22, 30, 54, 62, 86, 94, 118, 126,
             65, 73, 97, 105, 1, 9, 33, 41, 67, 75, 99, 107, 3, 11, 35, 43, 69, 77, 101, 109, 5, 13, 37, 45, 71, 79, 103, 111, 7, 15, 39, 47,
             81, 89, 113, 121, 17, 25, 49, 57, 83, 91, 115, 123, 19, 27, 51, 59, 85, 93, 117, 125, 21, 29, 53, 61, 87, 95, 119, 127, 23, 31, 55, 63},
            {64, 72, 96, 104, 0, 8, 32, 40, 66, 74, 98, 106, 2, 10, 34, 42, 68, 76, 100, 108, 4, 12, 36, 44, 70, 78, 102, 110, 6, 14, 38, 46,
             80, 88, 112, 120, 16, 24, 48, 56, 82, 90, 114, 122, 18, 26, 50, 58, 84, 92, 116, 124, 20, 28, 52, 60, 86, 94, 118, 126, 22, 30, 54, 62,
             1, 9, 33, 41, 65, 73, 97, 105, 3, 11, 35, 43, 67, 75, 99, 107, 5, 13, 37, 45, 69, 77, 101, 109, 7, 15, 39, 47, 71, 79, 103, 111,
             17, 25, 49, 57, 81, 89, 113, 121, 19, 27, 51, 59, 83, 91, 115, 123, 21, 29, 53, 61, 85, 93, 117, 125, 23, 31, 55, 63, 87, 95, 119, 127}};
        for (int y = 0; y < 16; ++y) for (int x = 0; x < 32; ++x) k4[y * 32 + x] = uint16_t((y / 4) * 128 + c4[(y / 4) & 1][(y & 3) * 32 + x]);
    }
};
const TabelKolom kKolom;

inline uint32_t texaTerap(uint32_t psm, uint32_t v, uint32_t ta0, uint32_t ta1, bool aem)
{
    if (psm == CT32) return v;
    if (psm == CT24) { const uint32_t c = v & 0xFFFFFFu; return c | ((aem && !c) ? 0 : ta0) << 24; }
    const uint32_t r = v & 31, g = v >> 5 & 31, b = v >> 10 & 31;
    const uint32_t c = r << 3 | g << 11 | b << 19;
    return c | ((v & 0x8000u) ? ta1 : (aem && !(v & 0x7FFFu)) ? 0 : ta0) << 24;
}
}

struct Unggah                 // satu transfer host->lokal
{
    uint32_t dbp, bw, psm, x, y, w, h, sisa, nblok;
    uint64_t isi;
    std::vector<uint8_t> data;
    bool diterapkan;
};
struct Kerangka { uint32_t fbp, fbw, psm, fbmsk; };

extern float g_lebarX;
#if defined(PS2X_SIM)
FILE *g_catat2D;
#endif
struct GsRekam::Isi
{
    GsRekam &g;
    GsKait kait;
    explicit Isi(GsRekam &o, const GsKait &k) : g(o), kait(k), vram(4u << 20, 0) { frame = std::make_unique<GpFrame>(); }

    // ---- VRAM malas ----
    std::vector<uint8_t> vram;
    uint64_t isiBlok[16384] = {};
    std::shared_ptr<Unggah> pemilik[16384];
    std::shared_ptr<Unggah> kini;
    std::unordered_map<uint64_t, std::vector<uint16_t>> relTabel;
    uint64_t versi = 1;                                               // naik tiap isi VRAM berubah

    const std::vector<uint16_t> &rel(uint32_t psm, uint32_t bw, uint32_t w, uint32_t h)
    {
        const uint64_t k = uint64_t(psm) | uint64_t(bw) << 8 | uint64_t(w) << 16 | uint64_t(h) << 32;
        auto &v = relTabel[k];
        Bentuk b;
        if (v.empty() && bentuk(psm, b))
        {
            const uint32_t hb = halamanPerBaris(b, bw);
            for (uint32_t y = 0; y < h; y += b.bh)
                for (uint32_t x = 0; x < w; x += b.bw)
                    v.push_back(uint16_t(((y / b.hh) * hb + x / b.hw) * 32u + b.tbl[(y % b.hh) / b.bh * b.kol + (x % b.hw) / b.bw]));
        }
        return v;
    }
    template <class F> void tiapBlok(uint32_t psm, uint32_t bp, uint32_t bw, uint32_t x, uint32_t y, uint32_t w, uint32_t h, F f)
    {
        Bentuk b;
        if (!bentuk(psm, b)) return;
        const uint32_t hb = halamanPerBaris(b, bw);
        for (uint32_t by = y / b.bh * b.bh; by < y + h; by += b.bh)
            for (uint32_t bx = x / b.bw * b.bw; bx < x + w; bx += b.bw)
            {
                const uint32_t n = (bp + ((by / b.hh) * hb + bx / b.hw) * 32u + b.tbl[(by % b.hh) / b.bh * b.kol + (bx % b.hw) / b.bw]) & 16383u;
                f(n, bx, by, bx >= x && by >= y && bx + b.bw <= x + w && by + b.bh <= y + h);
            }
    }
    void terapkan(Unggah &u, bool paksa = false)                      // tulis ke vram
    {
        if (u.diterapkan) return;
        u.diterapkan = true;
        ++g.hitung.lewatVram;
        Bentuk b;
        bentuk(u.psm, b);
        const uint8_t *d = u.data.data();
        const size_t n = u.data.size();
        tiapBlok(u.psm, u.dbp, u.bw, u.x, u.y, u.w, u.h, [&](uint32_t blok, uint32_t bx, uint32_t by, bool) {
            if (!paksa && pemilik[blok].get() != &u) return;          // sudah ditimpa unggahan yang lebih baru
            uint8_t *o = vram.data() + blok * 256u;
            for (uint32_t j = 0; j < b.bh; ++j)
            {
                const uint32_t py = by + j;
                if (py < u.y || py >= u.y + u.h) continue;
                for (uint32_t i = 0; i < b.bw; ++i)
                {
                    const uint32_t px = bx + i;
                    if (px < u.x || px >= u.x + u.w) continue;
                    const size_t idx = size_t(py - u.y) * u.w + (px - u.x);
                    switch (u.psm)
                    {
                    case CT32: if (idx * 4 + 4 <= n) std::memcpy(o + kKolom.k32[j * 8 + i] * 4, d + idx * 4, 4); break;
                    case CT24: if (idx * 3 + 3 <= n) std::memcpy(o + kKolom.k32[j * 8 + i] * 4, d + idx * 3, 3); break;
                    case CT16: case CT16S: if (idx * 2 + 2 <= n) std::memcpy(o + kKolom.k16[j * 16 + i] * 2, d + idx * 2, 2); break;
                    case T8: if (idx < n) o[kKolom.k8[j * 16 + i]] = d[idx]; break;
                    case T8H: if (idx < n) o[kKolom.k32[j * 8 + i] * 4 + 3] = d[idx]; break;
                    default:
                        if (idx / 2 < n)
                        {
                            const uint8_t v = idx & 1 ? d[idx / 2] >> 4 : d[idx / 2] & 15;
                            if (u.psm == T4) { const uint32_t a = kKolom.k4[j * 32 + i]; uint8_t &q = o[a / 2]; q = a & 1 ? uint8_t((q & 15) | v << 4) : uint8_t((q & 240) | v); }
                            else { uint8_t &q = o[kKolom.k32[j * 8 + i] * 4 + 3]; q = u.psm == T4HH ? uint8_t((q & 15) | v << 4) : uint8_t((q & 240) | v); }
                        }
                    }
                }
            }
        });
    }
    // Data linear unggahan disimpan selama masih memiliki blok; VRAM baru ditulis bila benar-benar dibaca.
    void perluBlok(uint32_t n) { if (auto &u = pemilik[n]; u && !u->diterapkan) terapkan(*u); }
    void perluDaerah(uint32_t psm, uint32_t bp, uint32_t bw, uint32_t x, uint32_t y, uint32_t w, uint32_t h)
    {
        tiapBlok(psm, bp, bw, x, y, w, h, [&](uint32_t n, uint32_t, uint32_t, bool) { perluBlok(n); });
    }
    void mulaiTransfer()
    {
        kini.reset();
        if (trxdir == 1) { lokalKeHost(); return; }
        if (trxdir == 2) { lokalKeLokal(); return; }
        if (trxdir != 0) return;
        kini = std::make_shared<Unggah>();
        auto &u = *kini;
        u.dbp = bitblt >> 32 & 0x3FFF; u.bw = std::max<uint32_t>(bitblt >> 48 & 0x3F, 1); u.psm = bitblt >> 56 & 0x3F;
        u.x = trxpos >> 32 & 0x7FF; u.y = trxpos >> 48 & 0x7FF; u.w = trxreg & 0xFFF; u.h = trxreg >> 32 & 0xFFF;
        u.sisa = u.nblok = 0; u.diterapkan = false;
        Bentuk b;
        if (!u.w || !u.h || !bentuk(u.psm, b)) { if (u.w && u.h) tak("format unggahan", u.psm); kini.reset(); return; }
        u.data.reserve(size_t(u.w) * u.h * b.bit / 8 + 16);
    }
    void dataGambar(const uint8_t *d, uint32_t n)
    {
        if (!kini) return;
        auto &u = *kini;
        Bentuk b; bentuk(u.psm, b);
        const size_t perlu = (size_t(u.w) * u.h * b.bit + 7) / 8;
        const size_t ambil = std::min<size_t>(n, perlu - u.data.size());
        u.data.insert(u.data.end(), d, d + ambil);
        if (u.data.size() >= perlu) selesaiUnggah();
    }
    void selesaiUnggah()
    {
        auto u = std::move(kini);
        kini.reset();
        ++versi;
        ++g.hitung.unggah;
        g.hitung.byteUnggah += u->data.size();
        u->isi = sidik(u->data.data(), u->data.size(), uint64_t(u->psm) | uint64_t(u->bw) << 8 | uint64_t(u->w) << 16 | uint64_t(u->h) << 28 | uint64_t(u->x) << 40 | uint64_t(u->y) << 52);
        bool sebagian = u->psm == CT24 || (u->psm >= 27 && u->psm < 48);
        if (!sebagian) tiapBlok(u->psm, u->dbp, u->bw, u->x, u->y, u->w, u->h, [&](uint32_t, uint32_t, uint32_t, bool penuh) { sebagian |= !penuh; });
        uint64_t no = 0;
        tiapBlok(u->psm, u->dbp, u->bw, u->x, u->y, u->w, u->h, [&](uint32_t n, uint32_t, uint32_t, bool) {
            auto &p = pemilik[n];
            if (sebagian) perluBlok(n);                               // isi lama blok ini ikut dipertahankan
            if (p) { --p->sisa; p.reset(); }
            isiBlok[n] = sebagian ? aduk(isiBlok[n], u->isi + no) : u->isi + no * 0x9E3779B97F4A7C15ull;
            ++no;
            if (!sebagian) { p = u; ++u->sisa; }
            tandaTarget(n);
        });
        u->nblok = u->sisa;
        if (sebagian) terapkan(*u, true);
    }
    uint32_t bacaPiksel(uint32_t psm, uint32_t bp, uint32_t bw, uint32_t x, uint32_t y)
    {
        Bentuk b;
        if (!bentuk(psm, b)) return 0;
        const uint32_t n = (bp + ((y / b.hh) * halamanPerBaris(b, bw) + x / b.hw) * 32u + b.tbl[(y % b.hh) / b.bh * b.kol + (x % b.hw) / b.bw]) & 16383u;
        const uint8_t *o = vram.data() + n * 256u;
        const uint32_t i = x % b.bw, j = y % b.bh;
        uint32_t v = 0;
        switch (psm)
        {
        case CT32: std::memcpy(&v, o + kKolom.k32[j * 8 + i] * 4, 4); return v;
        case CT24: std::memcpy(&v, o + kKolom.k32[j * 8 + i] * 4, 3); return v;
        case CT16: case CT16S: std::memcpy(&v, o + kKolom.k16[j * 16 + i] * 2, 2); return v;
        case T8: return o[kKolom.k8[j * 16 + i]];
        case T8H: return o[kKolom.k32[j * 8 + i] * 4 + 3];
        case T4: { const uint32_t a = kKolom.k4[j * 32 + i]; return a & 1 ? o[a / 2] >> 4 : o[a / 2] & 15; }
        case T4HL: return o[kKolom.k32[j * 8 + i] * 4 + 3] & 15;
        case T4HH: return o[kKolom.k32[j * 8 + i] * 4 + 3] >> 4;
        }
        return 0;
    }

    // ---- register ----
    uint64_t bitblt = 0, trxpos = 0, trxreg = 0; uint32_t trxdir = 3;
    struct Konteks { uint64_t frame = 0, zbuf = 0, tex0 = 0, tex1 = 0, clamp = 0, alpha = 0, test = 0, scissor = 0, xyoffset = 0, fba = 0; } ctx[2];
    uint32_t prim = 0, primReg = 0, prmode = 0; bool prmodecont = true;
    uint64_t texa = 0, texclut = 0, fogcol = 0;
    uint32_t cr = 0x80, cg = 0x80, cb = 0x80, ca = 0x80, cu = 0, cv = 0, cf = 0;
    float cs = 0, ct = 0, cq = 1;
    bool kotor = true;

    // ---- CLUT ----
    uint16_t clut[512] = {};
    uint64_t clutVersi = 1, clutMuat = 0, clutCbp[2] = {~0ull, ~0ull};
    uint64_t clutIsi = 0, clutIsiKunci = ~0ull;
    struct Palet { uint64_t kunci = 0, isi = 0; uint16_t c[512]; };   // palet 256 warna yang pernah disusun: tinggal disalin
    std::vector<Palet> palet = std::vector<Palet>(256);
    // Sidik hanya bagian palet yang dipakai tekstur ini; palet lain yang berubah tidak membuat tekstur dianggap baru.
    uint64_t sidikClut(uint64_t t0)
    {
        const uint32_t psm = t0 >> 20 & 63, cpsm = t0 >> 51 & 15, csm = t0 >> 55 & 1, csa = t0 >> 56 & 31;
        const bool empat = psm == T4 || psm == T4HL || psm == T4HH, enamBelas = cpsm == CT16 || cpsm == CT16S;
        const uint32_t dasar = (csa & (enamBelas ? 31u : 15u)) << 4;
        const uint64_t k = clutVersi << 16 | (empat ? dasar + 1 : 0) | uint64_t(enamBelas) << 12 | uint64_t(csm) << 13;
        if (k == clutIsiKunci) return clutIsi;
        clutIsiKunci = k;
        if (empat)
        {
            clutIsi = sidik(reinterpret_cast<const uint8_t *>(clut + dasar), 32, 7);
            if (!enamBelas) clutIsi = sidik(reinterpret_cast<const uint8_t *>(clut + dasar + 256), 32, clutIsi);
        }
        else clutIsi = sidik(reinterpret_cast<const uint8_t *>(clut), sizeof clut, 7);
        return clutIsi;
    }
    uint32_t warna[256]; uint64_t warnaKunci = ~0ull;
    void muatClut(uint64_t t0)
    {
        const uint32_t psm = t0 >> 20 & 63, cbp = t0 >> 37 & 0x3FFF, cpsm = t0 >> 51 & 15, csm = t0 >> 55 & 1, csa = t0 >> 56 & 31, cld = t0 >> 61 & 7;
        const bool empat = psm == T4 || psm == T4HL || psm == T4HH;
        if (!empat && psm != T8 && psm != T8H) return;
        switch (cld)
        {
        case 1: break;
        case 2: clutCbp[0] = cbp; break;
        case 3: clutCbp[1] = cbp; break;
        case 4: if (clutCbp[0] == cbp) return; clutCbp[0] = cbp; break;
        case 5: if (clutCbp[1] == cbp) return; clutCbp[1] = cbp; break;
        default: return;
        }
        const bool enamBelas = cpsm == CT16 || cpsm == CT16S;
        if (!enamBelas && cpsm != CT32 && cpsm != CT24) return;
        const uint32_t n = empat ? 16 : 256, dasar = (csa & (enamBelas ? 31u : 15u)) << 4;
        const bool akhiran = !csm && !enamBelas && !empat;
        const auto &u = pemilik[cbp];
        const uint32_t cw = std::max<uint32_t>(texclut & 63, 1), cou = (texclut >> 6 & 63) << 4, cov = texclut >> 12 & 1023;
        const bool langsung = !csm && u && u->dbp == cbp && u->psm == cpsm && u->x == 0 && u->y == 0 && cpsm != CT24 && u->sisa == u->nblok &&
                              (empat ? u->w >= 8 && u->h >= 2 : u->w >= 16 && u->h >= 16);
        // Gambar sejenis memuat palet yang sama berulang kali: bila sumber dan tujuannya sama dengan muatan terakhir, lewati.
        uint64_t kk = 0;
        if (langsung)
        {
            kk = aduk(u->isi ^ (t0 >> 37 << 8 | uint64_t(empat)), 0x51ED27011ull);
            if (kk == clutMuat) return;
        }
        clutMuat = kk;
        Palet *simpan = langsung && !empat && !enamBelas && !dasar ? &palet[kk >> 56] : nullptr;
        if (simpan && simpan->kunci == kk)
        {
            std::memcpy(clut, simpan->c, sizeof clut);
            ++clutVersi; clutIsiKunci = clutVersi << 16; clutIsi = simpan->isi;
            kotor = true;
            return;
        }
        if (!langsung) perluDaerah(cpsm, cbp, csm ? cw : 1, csm ? cou : 0, csm ? cov : 0, csm ? 256 : empat ? 8 : 16, csm ? 1 : empat ? 2 : 16);
        for (uint32_t e = akhiran ? dasar : 0; e < n; ++e)
        {
            uint32_t v, x, y;
            if (!csm) { const uint32_t i = empat ? e : ((e & ~24u) | (e & 8) << 1 | (e & 16) >> 1); x = i & 15; y = i >> 4; if (empat) { x = e & 7; y = e >> 3; } }
            else { x = cou + e; y = cov; }
            if (langsung)
            {
                v = 0;
                const size_t i = size_t(y) * u->w + x;
                if (enamBelas) std::memcpy(&v, u->data.data() + i * 2, 2); else std::memcpy(&v, u->data.data() + i * 4, 4);
            }
            else v = bacaPiksel(cpsm, cbp, csm ? cw : 1, x, y);
            const uint32_t t = (akhiran ? e : dasar + e) & (enamBelas ? 511u : 255u);
            clut[t] = uint16_t(v);
            if (!enamBelas) clut[t + 256] = uint16_t(v >> 16);
        }
        ++clutVersi;
        if (simpan)
        {
            simpan->kunci = kk; std::memcpy(simpan->c, clut, sizeof clut);
            simpan->isi = clutIsi = sidik(reinterpret_cast<const uint8_t *>(clut), sizeof clut, 7); clutIsiKunci = clutVersi << 16;
        }
        kotor = true;
    }
    void siapkanWarna(uint64_t t0, uint64_t kunci)
    {
        if (kunci == warnaKunci) return;
        warnaKunci = kunci;
        const uint32_t psm = t0 >> 20 & 63, cpsm = t0 >> 51 & 15, csm = t0 >> 55 & 1, csa = t0 >> 56 & 31;
        const bool empat = psm == T4 || psm == T4HL || psm == T4HH, enamBelas = cpsm == CT16 || cpsm == CT16S;
        const uint32_t dasar = (csa & (enamBelas ? 31u : 15u)) << 4;
        for (uint32_t i = 0; i < 256; ++i)
        {
            const uint32_t s = empat ? i & 15 : i;
            uint32_t c = (dasar + s) & (enamBelas ? 511u : 255u);
            if (!enamBelas && !csm && !empat) c = std::min((s & 0xF0u) + dasar, 240u) + (s & 15);
            const uint32_t v = enamBelas ? clut[c] : uint32_t(clut[c]) | uint32_t(clut[c + 256]) << 16;
            warna[i] = texaTerap(cpsm, v, texa & 255, texa >> 32 & 255, texa >> 15 & 1);
        }
    }

    // ---- target gambar ----
    struct Target { uint32_t fbp, zbp, w, h; uint64_t sejak; uint64_t urut = 0; };   // sejak: versi saat GPU terakhir menggambar; urut: kapan terakhir digambari
    uint64_t urutTarget = 0;
    // Beberapa target bisa beralamat sama tetapi berbeda lebar (game memakai ulang memori yang sama untuk layar lain). Isi alamat itu adalah
    // milik yang TERAKHIR digambari; mengambil yang pertama membuat latar kabur hitam karena terbaca layar lama yang kosong.
    int targetDi(uint32_t fbp) const
    {
        int t = -1;
        for (size_t i = 0; i < target.size(); ++i) if (target[i].fbp == fbp && (t < 0 || target[i].urut > target[size_t(t)].urut)) t = int(i);
        return t;
    }
    std::vector<Target> target;
    uint8_t blokTarget[16384] = {};                                   // 1+indeks target yang isinya ada di GPU
    void tandaTarget(uint32_t n)
    {
        if (!blokTarget[n]) return;
        if (target[blokTarget[n] - 1].w == 512) tak("unggahan menimpa target gambar, blok", n);
        blokTarget[n] = 0;
    }
    int cariTarget(uint32_t fbp, uint32_t fbw, uint32_t zbp, uint32_t psm)
    {
        for (size_t i = 0; i < target.size(); ++i)
            if (target[i].fbp == fbp && target[i].w == fbw * 64) { target[i].zbp = zbp; target[i].urut = ++urutTarget; return int(i); }
        if (target.size() >= 16) { target.clear(); std::memset(blokTarget, 0, sizeof blokTarget); }
        target.push_back({fbp, zbp, fbw * 64, 512, versi, ++urutTarget});
        const uint32_t byte = fbw * 64 * 448 * (psm == CT16 || psm == CT16S ? 2 : 4);
        for (uint32_t b = fbp * 32; b < fbp * 32 + byte / 256 && b < 16384; ++b)
        {
            blokTarget[b] = uint8_t(target.size());
            if (pemilik[b]) { --pemilik[b]->sisa; pemilik[b].reset(); }
        }
        return int(target.size()) - 1;
    }

    // ---- tekstur ----
    std::unordered_map<uint64_t, uint8_t> adaTekstur;                 // yang sudah dikirim ke perender
    std::mutex kunciLupa; std::vector<uint64_t> lupa;
    uint64_t texKunciLama[3] = {~0ull, ~0ull, ~0ull}; uint64_t texHasil = 0;
    uint64_t cariTekstur(uint64_t t0, uint64_t t1)
    {
        const uint32_t tbp = t0 & 0x3FFF, tbw = std::max<uint32_t>(t0 >> 14 & 63, 1), psm = t0 >> 20 & 63;
        const uint32_t w = 1u << std::min<uint32_t>(t0 >> 26 & 15, 10), h = 1u << std::min<uint32_t>(t0 >> 30 & 15, 10);
        if (blokTarget[tbp] && (psm == CT32 || psm == CT24 || psm == CT16 || psm == CT16S))
            if (const int i = tbp & 31 ? -1 : targetDi(tbp / 32); i >= 0)
                return 1ull << 63 | uint64_t(i) | uint64_t(w) << 8 | uint64_t(h) << 24;
        const bool palet = psm == T8 || psm == T4 || psm == T8H || psm == T4HL || psm == T4HH;
        const uint64_t ciri = (t0 & 0x3FFFFFFFFull) | (t1 >> 2 & 7) << 60;
        const uint64_t ciri2 = palet ? sidikClut(t0) ^ (t0 >> 51 << 40) ^ texa : psm == CT32 ? 0 : texa;
        if (texKunciLama[0] == ciri && texKunciLama[1] == ciri2 && texKunciLama[2] == versi) return texHasil;
        texKunciLama[0] = ciri; texKunciLama[1] = ciri2; texKunciLama[2] = versi;

        const auto &u = pemilik[tbp];
        const bool pas = u && u->dbp == tbp && u->bw == tbw && u->psm == psm && !u->x && !u->y && u->sisa == u->nblok && u->w == w && u->h == h;
        uint64_t k = uint64_t(psm) | uint64_t(w) << 8 | uint64_t(h) << 20;
        if (pas) k = aduk(k, u->isi);
        else
            for (uint16_t r : rel(psm, tbw, w, h)) k = aduk(k, isiBlok[(tbp + r) & 16383]);
        k = aduk(k, ciri2) & ~(1ull << 63);
        if (!k) k = 1;
        texHasil = k;
        if (adaTekstur.emplace(k, 1).second)
        {
            ++g.hitung.teksturBaru;
            GpFrame &f = *frame;
            GpTekstur t{k, uint16_t(w), uint16_t(h), uint8_t(t1 >> 2 & 7), uint32_t(f.piksel.size())};
            f.piksel.resize(f.piksel.size() + size_t(w) * h * 4);
            uint32_t *o = reinterpret_cast<uint32_t *>(f.piksel.data() + t.awal);
            f.tekstur.push_back(t);
            if (palet) siapkanWarna(t0, aduk(ciri2, psm));
            const uint32_t ta0 = texa & 255, ta1 = texa >> 32 & 255; const bool aem = texa >> 15 & 1;
            if (pas)
            {
                const uint8_t *d = u->data.data();
                const size_t n = size_t(w) * h;
                if (psm == T8 || psm == T8H) for (size_t i = 0; i < n; ++i) o[i] = warna[d[i]];
                else if (palet) for (size_t i = 0; i < n; i += 2) { o[i] = warna[d[i / 2] & 15]; o[i + 1] = warna[d[i / 2] >> 4]; }
                else if (psm == CT32) std::memcpy(o, d, n * 4);
                else if (psm == CT24) for (size_t i = 0; i < n; ++i) { uint32_t v = 0; std::memcpy(&v, d + i * 3, 3); o[i] = texaTerap(psm, v, ta0, ta1, aem); }
                else for (size_t i = 0; i < n; ++i) { uint16_t v; std::memcpy(&v, d + i * 2, 2); o[i] = texaTerap(psm, v, ta0, ta1, aem); }
            }
            else
            {
                perluDaerah(psm, tbp, tbw, 0, 0, w, h);
                Bentuk b; bentuk(psm, b);
                tiapBlok(psm, tbp, tbw, 0, 0, w, h, [&](uint32_t n, uint32_t bx, uint32_t by, bool) {
                    const uint8_t *v = vram.data() + n * 256u;
                    for (uint32_t j = 0; j < b.bh && by + j < h; ++j)
                    {
                        uint32_t *q = o + size_t(by + j) * w + bx;
                        const uint32_t m = std::min<uint32_t>(b.bw, w - bx);
                        if (psm == T8) for (uint32_t i = 0; i < m; ++i) q[i] = warna[v[kKolom.k8[j * 16 + i]]];
                        else if (psm == T4) for (uint32_t i = 0; i < m; ++i) { const uint32_t a = kKolom.k4[j * 32 + i]; q[i] = warna[a & 1 ? v[a / 2] >> 4 : v[a / 2] & 15]; }
                        else if (palet) for (uint32_t i = 0; i < m; ++i) { const uint8_t c = v[kKolom.k32[j * 8 + i] * 4 + 3]; q[i] = warna[psm == T8H ? c : psm == T4HL ? c & 15 : c >> 4]; }
                        else if (psm == CT32 || psm == CT24) for (uint32_t i = 0; i < m; ++i) { uint32_t c; std::memcpy(&c, v + kKolom.k32[j * 8 + i] * 4, 4); q[i] = texaTerap(psm, c, ta0, ta1, aem); }
                        else for (uint32_t i = 0; i < m; ++i) { uint16_t c; std::memcpy(&c, v + kKolom.k16[j * 16 + i] * 2, 2); q[i] = texaTerap(psm, c, ta0, ta1, aem); }
                    }
                });
            }
            // Gambar selayar yang tepi kiri-kanannya satu warna polos (layar logo): boleh disambung ke samping di layar lebar.
            if (w >= 128 && h >= 128)
            {
                bool sama = true;
                for (uint32_t y = 0; y < h / 4 && sama; ++y) sama = o[size_t(y) * w] == o[0] && o[size_t(y) * w + w - 1] == o[0];
                if (sama) tepiPolos.insert(k);
            }
        }
        return k;
    }
    std::unordered_set<uint64_t> tepiPolos;

    // ---- gambar ----
    std::unique_ptr<GpFrame> frame;
    std::mutex kunciBebas; std::vector<std::unique_ptr<GpFrame>> bebas;
    uint32_t antre[3]; int nAntre = 0;                                // indeks titik
    GpVertex titikLama[3];
    GpGambar st{}; bool stGanda = false; GpKunciPipa pipa2{};         // AFAIL: dua tahap bila perlu
    float ofx = 0, ofy = 0; float skalaZ = 1.0f / 65535.0f; uint32_t zMaks = 65535;
    bool lewati = false;
    int nLapor = 0;
    void tak(const char *s, uint64_t v)
    {
        ++g.hitung.takDidukung;
        if (nLapor++ < 60) std::fprintf(stderr, "[gs] belum didukung: %s %llx\n", s, (unsigned long long)v);
    }
    void susunKeadaan()
    {
        kotor = false;
        const Konteks &c = ctx[prim >> 9 & 1];
        batasS = batasT = 1e9f;
        GpGambar d{};
        const uint32_t fbp = c.frame & 0x1FF, fbw = c.frame >> 16 & 63, fpsm = c.frame >> 24 & 63, fbmsk = c.frame >> 32;
        const uint32_t zbp = c.zbuf & 0x1FF, zpsm = (c.zbuf >> 24 & 15) | 48; const bool zmsk = c.zbuf >> 32 & 1;
        lewati = fbw == 0;
        if (lewati) return;
        d.target = uint8_t(cariTarget(fbp, fbw, zbp, fpsm));
        ofx = float(c.xyoffset & 0xFFFF) / 16.0f; ofy = float(c.xyoffset >> 32 & 0xFFFF) / 16.0f;
        zMaks = zpsm == Z32 ? 0xFFFFFFFFu : zpsm == Z24 ? 0xFFFFFFu : 0xFFFFu;
        skalaZ = float(1.0 / double(zMaks));
        d.x0 = uint16_t(c.scissor & 0x7FF); d.x1 = uint16_t((c.scissor >> 16 & 0x7FF) + 1);
        d.y0 = uint16_t(c.scissor >> 32 & 0x7FF); d.y1 = uint16_t((c.scissor >> 48 & 0x7FF) + 1);
        GpKunciPipa &p = d.pipa;
        p.tme = prim >> 4 & 1; p.kabut = prim >> 5 & 1;
        const bool abe = prim >> 6 & 1;
        if (abe)
        {
            const uint32_t a = c.alpha & 3, b = c.alpha >> 2 & 3, cc = c.alpha >> 4 & 3, dd = c.alpha >> 6 & 3;
            if (a == b && dd == 0) p.campur = CAMPUR_MATI;
            else if (a == 0 && b == 1 && cc == 0 && dd == 1) p.campur = CAMPUR_BIASA;
            else if (a == 0 && b == 2 && cc == 0 && dd == 1) p.campur = CAMPUR_TAMBAH;
            else if (a == 0 && (b == 1 || b == 2) && cc == 2 && dd == 1)
            {
                d.tetap = uint8_t(std::min<uint32_t>(c.alpha >> 32 & 255, 128));
                p.campur = b == 2 ? CAMPUR_TAMBAH_TETAP : d.tetap == 128 ? CAMPUR_MATI : CAMPUR_TETAP;
            }
            else { tak("mode alfa", c.alpha); p.campur = CAMPUR_BIASA; }
        }
        if (fbmsk == 0xFFFFFFFFu) { lewati = true; return; }
        p.alfaTulis = (fbmsk & 0xFFFFFFu) == 0xFFFFFFu ? TULIS_ALFA : (fbmsk >> 24) == 0xFFu ? TULIS_WARNA : TULIS_SEMUA;
        if (p.alfaTulis == TULIS_SEMUA && fbmsk) tak("fbmsk", fbmsk);
        if (fpsm == CT16 || fpsm == CT16S) p.khusus |= KH_ALFA16;
        if (c.fba & 1) p.khusus |= KH_FBA;
        const uint32_t test = uint32_t(c.test);
        if (test & 0x4000) p.khusus |= test & 0x8000 ? KH_DATE1 : KH_DATE0;
        const uint32_t zt = test >> 17 & 3; const bool zte = test >> 16 & 1;
        p.zUji = !zte ? uint8_t(Z_SELALU) : zt == 0 ? 255 : uint8_t(zt);
        p.zTulis = !zmsk;
        if (p.zUji == 255) { lewati = true; return; }
        stGanda = false;
        const uint32_t atst = test >> 1 & 7, aref = test >> 4 & 255, afail = test >> 12 & 3;
        if ((test & 1) && atst != 1)
        {
            if (atst == 0)                                            // NEVER: hanya efek AFAIL
            {
                if (afail == 0) { lewati = true; return; }
                if (afail == 2) { p.campur = CAMPUR_TAMBAH; tak("ZB_ONLY", test); }
                else p.zTulis = 0;
            }
            else
            {
                p.atst = uint8_t(atst); p.aref = uint8_t(aref);
                if (afail == 1 || afail == 3) { stGanda = true; pipa2 = p; pipa2.zTulis = 0; static const uint8_t balik[8] = {1, 0, 5, 6, 7, 2, 3, 4}; pipa2.atst = balik[atst]; }
                else if (afail == 2) tak("AFAIL ZB_ONLY", test);
            }
        }
        if (p.tme)
        {
            p.tfx = c.tex0 >> 35 & 3; p.tcc = c.tex0 >> 34 & 1;
            const uint32_t wu = c.clamp & 3, wv = c.clamp >> 2 & 3, mmag = c.tex1 >> 5 & 1, mmin = c.tex1 >> 6 & 7;
            if (wu > 2 || wv > 2) tak("mode region", c.clamp);
            if (wu == 2 || wv == 2)
            {
                p.khusus |= KH_KLEM;
                if ((wu == 2 && (c.clamp >> 4 & 1023)) || (wv == 2 && (c.clamp >> 24 & 1023))) tak("klem min", c.clamp);
                p.klemU = wu == 2 ? c.clamp >> 14 & 1023 : 2047; p.klemV = wv == 2 ? c.clamp >> 34 & 1023 : 2047;
                p.texLW = uint8_t(std::min<uint32_t>(c.tex0 >> 26 & 15, 10)); p.texLH = uint8_t(std::min<uint32_t>(c.tex0 >> 30 & 15, 10));
            }
            d.sampler = uint8_t((wu == 1 || wu == 2) | (wv == 1 || wv == 2) << 1 | (mmag || mmin == 1 || (mmin & 4)) << 2 | (mmin >= 2 && (c.tex1 >> 2 & 7) ? 8 : 0));
            d.tekstur = cariTekstur(c.tex0, c.tex1);
            d.lebarLog = uint8_t(std::min<uint32_t>(c.tex0 >> 26 & 15, 10)); d.tinggiLog = uint8_t(std::min<uint32_t>(c.tex0 >> 30 & 15, 10));
            if (d.tekstur >> 63 && p.tcc) p.khusus |= KH_DARI_TARGET;
            if (d.tekstur >> 63 && (p.khusus & KH_KLEM) && (prim & 0x107) == 0x106)
            {
                // Efek kabur mengubah batas ini tiap frame. Petaknya dipotong tepat di batas (lihat case 6), jadi shader
                // tidak perlu membatasi apa pun dan tidak perlu pipeline baru per nilai.
                if (wu == 2) batasS = (float(p.klemU) + 0.5f) / float(1u << p.texLW);
                if (wv == 2) batasT = (float(p.klemV) + 0.5f) / float(1u << p.texLH);
                p.khusus &= ~KH_KLEM; p.klemU = p.klemV = 0; p.texLW = p.texLH = 0;
            }
            { const uint32_t ps = c.tex0 >> 20 & 63; d.foto = ps == CT32 || ps == CT24 || ps == CT16 || ps == CT16S; }
            skalaU = 1.0f / (16.0f * float(1u << std::min<uint32_t>(c.tex0 >> 26 & 15, 10)));
            skalaV = 1.0f / (16.0f * float(1u << std::min<uint32_t>(c.tex0 >> 30 & 15, 10)));
        }
        if (p.kabut) d.fogcol = uint32_t(fogcol) & 0xFFFFFFu;
        if (stGanda) { const uint8_t zt2 = pipa2.zTulis, at2 = pipa2.atst; pipa2 = p; pipa2.zTulis = zt2; pipa2.atst = at2; }
        p.garis = (prim & 7) == 1 || (prim & 7) == 2;
        d.jalur = jalur;
        st = d;
    }
    uint8_t jalur = 0;
    float skalaU = 1, skalaV = 1, batasS = 1e9f, batasT = 1e9f;
    bool samaDraw(const GpGambar &a, const GpGambar &b)
    {
        return a.pipa == b.pipa && a.target == b.target && a.jalur == b.jalur && a.sampler == b.sampler && a.x0 == b.x0 && a.y0 == b.y0 && a.x1 == b.x1 && a.y1 == b.y1 && a.fogcol == b.fogcol && a.tekstur == b.tekstur && a.tetap == b.tetap;
    }
    bool barulah = true;                                              // keadaan berubah sejak gambar terakhir
    void tambahIndeks(const uint32_t *i, int n)
    {
        GpFrame &f = *frame;
        if (barulah)
        {
            barulah = false;
            if (f.gambar.empty() || stGanda || !samaDraw(f.gambar.back(), st))
            {
                st.awal = uint32_t(f.indeks.size()); st.jumlah = 0;
                f.gambar.push_back(st);
            }
        }
        f.indeks.insert(f.indeks.end(), i, i + n);
        f.gambar.back().jumlah += n;
        g.hitung.segitiga += n / 3;
        if (stGanda) { GpGambar d = st; d.pipa = pipa2; d.awal = f.gambar.back().awal; d.jumlah = f.gambar.back().jumlah; f.gambar.push_back(d); barulah = true; }
    }
    inline void tendang(uint32_t xi, uint32_t yi, uint32_t zi, uint32_t fi, bool gambar)
    {
        if (kotor) { susunKeadaan(); barulah = true; }
        if (lewati) return;
        GpFrame &f = *frame;
        const uint32_t n = uint32_t(f.titik.size());
        f.titik.emplace_back();
        GpVertex &v = f.titik.back();
        v.x = float(xi) * 0.0625f - ofx; v.y = float(yi) * 0.0625f - ofy;
        v.z = float(std::min(zi, zMaks)) * skalaZ;
        if (prim & 0x100) { v.s = float(cu) * skalaU; v.t = float(cv) * skalaV; v.q = 1.0f; }
        else { v.s = cs; v.t = ct; v.q = cq; }
        v.rgba[0] = uint8_t(cr); v.rgba[1] = uint8_t(cg); v.rgba[2] = uint8_t(cb); v.rgba[3] = uint8_t(ca);
        v.kabut = fi;
        const uint32_t jenis = prim & 7;
        antre[nAntre++] = n;
        const bool halus = prim & 8;
        switch (jenis)
        {
        case 3: case 4: case 5:
            if (nAntre < 3) return;
            if (gambar)
            {
                if (halus) { if (antre[0] != ~0u) tambahIndeks(antre, 3); }
                else
                {
                    // Warna datar memakai titik terakhir.
                    const uint32_t m = uint32_t(f.titik.size());
                    GpVertex a = f.titik[antre[0]], b = f.titik[antre[1]];
                    std::memcpy(a.rgba, f.titik[n].rgba, 4); std::memcpy(b.rgba, f.titik[n].rgba, 4);
                    f.titik.push_back(a); f.titik.push_back(b);
                    const uint32_t i[3] = {m, m + 1, n};
                    tambahIndeks(i, 3);
                }
            }
            if (jenis == 3) nAntre = 0;
            else if (jenis == 4) { antre[0] = antre[1]; antre[1] = antre[2]; nAntre = 2; }
            else { antre[1] = antre[2]; nAntre = 2; }
            return;
        case 6:
            if (nAntre < 2) return;
            if (gambar)
            {
                const GpVertex b = f.titik[n]; GpVertex a = f.titik[antre[0]];
                if (!(prim & 0x100)) { a.s /= a.q; a.t /= a.q; }
                GpVertex q[4] = {b, b, b, b};
                const float bs = prim & 0x100 ? b.s : b.s / b.q, bt = prim & 0x100 ? b.t : b.t / b.q;
                const float xs[2] = {a.x, b.x}, ys[2] = {a.y, b.y}, ss[2] = {a.s, bs}, ts[2] = {a.t, bt};
                for (int i = 0; i < 4; ++i) { q[i].x = xs[i & 1]; q[i].y = ys[i >> 1]; q[i].s = ss[i & 1]; q[i].t = ts[i >> 1]; q[i].q = 1.0f; }
                if (ss[0] > batasS || ss[1] > batasS || ts[0] > batasT || ts[1] > batasT)
                {
                    // Potong di batas REGION_CLAMP: bagian di luarnya memakai koordinat tepi yang tetap.
                    struct Sisi { float p0, p1, u0, u1; } sx[2], sy[2];
                    auto potong = [](float p0, float p1, float u0, float u1, float batas, Sisi *o) {
                        if (u0 <= batas && u1 <= batas) { o[0] = {p0, p1, u0, u1}; return 1; }
                        if (u0 >= batas && u1 >= batas) { o[0] = {p0, p1, batas, batas}; return 1; }
                        const float pt = p0 + (p1 - p0) * (batas - u0) / (u1 - u0);
                        o[0] = {p0, pt, std::min(u0, batas), batas}; o[1] = {pt, p1, batas, std::min(u1, batas)};
                        return 2;
                    };
                    const int nx = potong(xs[0], xs[1], ss[0], ss[1], batasS, sx), ny = potong(ys[0], ys[1], ts[0], ts[1], batasT, sy);
                    for (int iy = 0; iy < ny; ++iy) for (int ix = 0; ix < nx; ++ix)
                    {
                        for (int i = 0; i < 4; ++i) { q[i].x = i & 1 ? sx[ix].p1 : sx[ix].p0; q[i].s = i & 1 ? sx[ix].u1 : sx[ix].u0; q[i].y = i >> 1 ? sy[iy].p1 : sy[iy].p0; q[i].t = i >> 1 ? sy[iy].u1 : sy[iy].u0; }
                        const uint32_t m = uint32_t(f.titik.size());
                        f.titik.insert(f.titik.end(), q, q + 4);
                        const uint32_t i[6] = {m, m + 1, m + 2, m + 2, m + 1, m + 3};
                        tambahIndeks(i, 6);
                    }
                    nAntre = 0;
                    return;
                }
                const uint32_t m = uint32_t(f.titik.size());
                f.titik.insert(f.titik.end(), q, q + 4);
                const uint32_t i[6] = {m, m + 1, m + 2, m + 2, m + 1, m + 3};
                tambahIndeks(i, 6);
            }
            nAntre = 0;
            return;
        case 1: case 2:
            if (nAntre < 2) return;
            if (gambar)
            {
                // Garis: segi empat setebal satu piksel GS supaya ikut skala.
                GpVertex a = f.titik[antre[0]], b = f.titik[n];
                if (!halus) std::memcpy(a.rgba, b.rgba, 4);
                const bool datar = std::abs(b.x - a.x) >= std::abs(b.y - a.y);
                GpVertex q[4] = {a, b, a, b};
                for (int i = 0; i < 4; ++i) (datar ? q[i].y : q[i].x) += i < 2 ? 0.0f : 1.0f;
                const uint32_t m = uint32_t(f.titik.size());
                f.titik.insert(f.titik.end(), q, q + 4);
                const uint32_t i[6] = {m, m + 1, m + 2, m + 2, m + 1, m + 3};
                tambahIndeks(i, 6);
            }
            if (jenis == 1) nAntre = 0; else { antre[0] = antre[1]; nAntre = 1; }
            return;
        default:
            if (gambar && jenis == 0)
            {
                GpVertex q[4]; for (int i = 0; i < 4; ++i) { q[i] = f.titik[n]; q[i].x += float(i & 1); q[i].y += float(i >> 1); }
                const uint32_t m = uint32_t(f.titik.size());
                f.titik.insert(f.titik.end(), q, q + 4);
                const uint32_t i[6] = {m, m + 1, m + 2, m + 2, m + 1, m + 3};
                tambahIndeks(i, 6);
            }
            nAntre = 0;
        }
    }
    // Pola utama VU1 (untai segitiga, warna halus; ST, RGBAQ, XYZF2 per titik): satu putaran vektor untuk seluruh paket.
    // Segitiga yang seluruhnya di satu sisi luar daerah gunting tidak dikirim ke GPU.
    bool untai(const uint8_t *q, uint32_t n)
    {
        if (kotor) { susunKeadaan(); barulah = true; }
        if ((prim & 0x10F) != 0xCu || stGanda) return false;
        const uint8_t *akhir = q + size_t(n - 1) * 48;
        std::memcpy(&cs, akhir, 4); std::memcpy(&ct, akhir + 4, 4); std::memcpy(&cq, akhir + 8, 4); if (cq == 0) cq = 1;
        cr = akhir[16]; cg = akhir[20]; cb = akhir[24]; ca = akhir[28];
        if (lewati) return true;
        GpFrame &f = *frame;
        const uint32_t dasar = uint32_t(f.titik.size());
        f.titik.resize(dasar + n);
        GpVertex *v = f.titik.data() + dasar;
        const size_t idx0 = f.indeks.size();
        f.indeks.resize(idx0 + size_t(n) * 3);
        uint32_t *o = f.indeks.data() + idx0;
        const __m128 skala = _mm_setr_ps(0.0625f, 0.0625f, skalaZ, 0), geser = _mm_setr_ps(ofx, ofy, 0, 0);
        const __m128i zBatas = _mm_setr_epi32(0xFFFF, 0xFFFF, int(std::min(zMaks, 0xFFFFFFu)), 0);
        const float batasX0 = float(st.x0) - 1, batasX1 = float(st.x1) + 1, batasY0 = float(st.y0) - 1, batasY1 = float(st.y1) + 1;
        uint32_t a = nAntre > 0 ? antre[0] : ~0u, b = nAntre > 1 ? antre[1] : ~0u, ka = 0, kb = 0;   // dua titik sebelumnya dan kode luarnya
        if (nAntre == 1) { b = a; a = ~0u; }
        for (uint32_t i = 0; i < n; ++i, q += 48, ++v)
        {
            const __m128i w = _mm_loadu_si128(reinterpret_cast<const __m128i *>(q + 16));
            uint32_t p[4]; std::memcpy(p, q + 32, 16);
            const uint32_t z = std::min(p[2] >> 4 & 0xFFFFFFu, zMaks);
            __m128i xyz = _mm_and_si128(_mm_loadu_si128(reinterpret_cast<const __m128i *>(q + 32)), zBatas);
            xyz = _mm_insert_epi32(xyz, int(z), 2);
            const __m128 t = _mm_sub_ps(_mm_mul_ps(_mm_cvtepi32_ps(xyz), skala), geser);
            _mm_storeu_ps(&v->x, t);                                   // x, y, z (kolom ke-4 tertimpa s di bawah)
            uint64_t stv; std::memcpy(&stv, q, 8); std::memcpy(&v->s, &stv, 8);
            float qv; std::memcpy(&qv, q + 8, 4); v->q = qv == 0 ? 1.0f : qv;
            const __m128i c8 = _mm_and_si128(w, _mm_set1_epi32(255));
            const __m128i c16 = _mm_packs_epi32(c8, c8);
            const int rgba = _mm_cvtsi128_si32(_mm_packus_epi16(c16, c16));
            std::memcpy(v->rgba, &rgba, 4);
            v->kabut = p[3] >> 4 & 255;
            const uint32_t k = uint32_t(v->x < batasX0) | uint32_t(v->x > batasX1) << 1 | uint32_t(v->y < batasY0) << 2 | uint32_t(v->y > batasY1) << 3;
            const uint32_t c = dasar + i;
            o[0] = a; o[1] = b; o[2] = c;
            o += (a != ~0u && !(p[3] & 0x8000u) && !(ka & kb & k)) ? 3 : 0;
            a = b; b = c; ka = kb; kb = k;
        }
        if (n + nAntre >= 2) { antre[0] = a; antre[1] = b; nAntre = 2; } else { antre[0] = b; nAntre = 1; }
        const uint32_t m = uint32_t(o - (f.indeks.data() + idx0));
        f.indeks.resize(idx0 + m);
        if (!m) return true;
        if (barulah)
        {
            barulah = false;
            if (f.gambar.empty() || !samaDraw(f.gambar.back(), st)) { st.awal = uint32_t(idx0); st.jumlah = 0; f.gambar.push_back(st); }
        }
        f.gambar.back().jumlah += m;
        g.hitung.segitiga += m / 3;
        return true;
    }
    void setPrim(uint32_t v)
    {
        primReg = v;
        const uint32_t baru = prmodecont ? v : (v & 7) | (prmode & ~7u);
        if (baru != prim) { prim = baru; kotor = true; }
        nAntre = 0;
    }
    template <class T> inline void ubah(T &r, uint64_t v) { if (r != T(v)) { r = T(v); kotor = true; } }

    // Balikan isi target ke memori CPU (foto layar untuk latar menu jeda/hasil).
    std::vector<uint8_t> balik; size_t balikPos = 0;
    std::vector<uint8_t> fotoRgba; uint64_t fotoVersi = 0; int fotoTarget = -1;
    void lokalKeHost()
    {
        const uint32_t bp = bitblt & 0x3FFF, bw = std::max<uint32_t>(bitblt >> 16 & 63, 1), psm = bitblt >> 24 & 63;
        const uint32_t x0 = trxpos & 0x7FF, y0 = trxpos >> 16 & 0x7FF, w = trxreg & 0xFFF, h = trxreg >> 32 & 0xFFF;
        balik.clear(); balikPos = 0;
        int t = -1;
        if (blokTarget[bp]) for (size_t i = 0; i < target.size(); ++i) if (bp >= target[i].fbp * 32 && (t < 0 || target[i].fbp > target[t].fbp || (target[i].fbp == target[t].fbp && target[i].urut > target[t].urut))) t = int(i);
        Bentuk b;
        if (!bentuk(psm, b)) return;
        if (t >= 0)
        {
            // Baris foto: bp + x,y relatif terhadap awal target dengan lebar bw.
            if (fotoTarget != t || fotoVersi != frame->nomor || !frame->gambar.empty())
            {
                auto f = std::move(frame);
                if (g_lebarX != 1.0f) rapikan2D(*f, g_lebarX);
                isiTarget(*f);
                f->baca = t;
                const uint64_t no = f->nomor;
                frame = frameBaru();
                frame->nomor = no + 1;
                if (!kait.bacaTarget || !kait.bacaTarget(kait.u, std::move(f), t, fotoRgba)) fotoRgba.clear();
                fotoTarget = t; fotoVersi = frame->nomor;
                kotor = true;
            }
            const uint32_t tw = target[t].w, ofs = (bp - target[t].fbp * 32) / 32;   // halaman
            const uint32_t hb = std::max<uint32_t>(tw / b.hw, 1);
            const uint32_t bx = ofs % hb * b.hw, by = ofs / hb * b.hh;
            (void)bw;
            const uint32_t bait = b.bit / 8;                              // 16, 24, atau 32 bit
            balik.assign(size_t(w) * h * bait, 0);
            for (uint32_t y = 0; y < h; ++y)
            {
                const size_t i = (size_t(by + y0 + y) * tw + bx + x0) * 4;
                if (i >= fotoRgba.size()) break;
                const uint8_t *m = fotoRgba.data() + i; uint8_t *k = balik.data() + size_t(y) * w * bait;
                const uint32_t n = uint32_t(std::min<size_t>(w, (fotoRgba.size() - i) / 4));
                if (bait == 4) std::memcpy(k, m, size_t(n) * 4);
                else if (bait == 3) for (uint32_t x = 0; x < n; ++x, m += 4, k += 3) { k[0] = m[0]; k[1] = m[1]; k[2] = m[2]; }
                else if (bait == 2) for (uint32_t x = 0; x < n; ++x, m += 4) { const uint16_t v = uint16_t(m[0] >> 3 | (m[1] >> 3) << 5 | (m[2] >> 3) << 10 | (m[3] >> 7) << 15); std::memcpy(k + size_t(x) * 2, &v, 2); }
            }
            return;
        }
        perluDaerah(psm, bp, bw, x0, y0, w, h);
        uint32_t sisa = 0; int bit = 0;
        for (uint32_t y = 0; y < h; ++y)
            for (uint32_t x = 0; x < w; ++x)
            {
                const uint32_t v = bacaPiksel(psm, bp, bw, x0 + x, y0 + y);
                if (b.bit == 4) { sisa |= v << bit; bit += 4; if (bit == 8) { balik.push_back(uint8_t(sisa)); sisa = 0; bit = 0; } }
                else for (int k = 0; k < b.bit / 8; ++k) balik.push_back(uint8_t(v >> (k * 8)));
            }
    }
    void lokalKeLokal()
    {
        const uint32_t sbp = bitblt & 0x3FFF, sbw = std::max<uint32_t>(bitblt >> 16 & 63, 1), spsm = bitblt >> 24 & 63;
        const uint32_t x0 = trxpos & 0x7FF, y0 = trxpos >> 16 & 0x7FF;
        if (blokTarget[sbp]) tak("salin lokal dari target", sbp);
        trxdir = 0; mulaiTransfer();
        if (!kini) return;
        perluDaerah(spsm, sbp, sbw, x0, y0, kini->w, kini->h);
        std::vector<uint8_t> d;
        uint32_t sisa = 0; int bit = 0; Bentuk b; bentuk(spsm, b);
        for (uint32_t y = 0; y < kini->h; ++y)
            for (uint32_t x = 0; x < kini->w; ++x)
            {
                const uint32_t v = bacaPiksel(spsm, sbp, sbw, x0 + x, y0 + y);
                if (b.bit == 4) { sisa |= v << bit; bit += 4; if (bit == 8) { d.push_back(uint8_t(sisa)); sisa = 0; bit = 0; } }
                else for (int k = 0; k < b.bit / 8; ++k) d.push_back(uint8_t(v >> (k * 8)));
            }
        dataGambar(d.data(), uint32_t(d.size()));
    }
    void isiTarget(GpFrame &f) { f.target.clear(); for (auto &t : target) f.target.push_back({t.fbp, t.zbp, uint16_t(t.w), uint16_t(t.h)}); }
    std::unique_ptr<GpFrame> frameBaru()
    {
        nAntre = 0; barulah = true;
        std::lock_guard<std::mutex> l(kunciBebas);
        if (bebas.empty()) return std::make_unique<GpFrame>();
        auto f = std::move(bebas.back());
        bebas.pop_back();
        return f;
    }

    // Layar lebar: gambar 512x448 diregangkan ke 16:9 saat ditayangkan. Dunia 3D sudah dipersempit oleh proyeksi game,
    // jadi di sini hanya gambar 2D (HUD, menu, teks) yang dipersempit agar bentuknya tetap asli. Bagian yang saling
    // bersentuhan dianggap satu kelompok dan dipersempit terhadap tengahnya sendiri: papan skor tetap di pinggir.
    struct Kotak { float x0, y0, x1, y1; uint32_t awal, jumlah, induk, gambar; };
    std::vector<Kotak> kotak; std::vector<uint8_t> digeser;
    uint32_t akar(uint32_t i) { while (kotak[i].induk != i) i = kotak[i].induk = kotak[kotak[i].induk].induk; return i; }
    // Layar logo pembuka: beberapa gambar saja, latarnya selayar dan bertepi polos. Logonya dipertahankan 4:3 di tengah
    // (tidak dibesarkan, tidak digeser), latarnya disambung sampai tepi layar.
    bool layarLogo(GpFrame &f, float skala)
    {
        if (f.gambar.size() > 8) return false;
        auto penuh = [&](uint32_t i, float &s0, float &s1, float &t0, float &t1) {
            float a = 1e9f, b = 1e9f, c = -1e9f, e = -1e9f; s0 = t0 = 1e9f; s1 = t1 = -1e9f;
            for (uint32_t j = i; j < i + 6; ++j)
            {
                const GpVertex &v = f.titik[f.indeks[j]];
                if (v.q != 1.0f) return false;
                a = std::min(a, v.x); c = std::max(c, v.x); b = std::min(b, v.y); e = std::max(e, v.y);
                s0 = std::min(s0, v.s); s1 = std::max(s1, v.s); t0 = std::min(t0, v.t); t1 = std::max(t1, v.t);
            }
            return a <= 1 && c >= 511 && b <= 1 && e >= 447;
        };
        bool ada = false;
        for (const auto &d : f.gambar)
        {
            if (d.jalur) return false;
            if (!d.pipa.tme || d.foto || d.tekstur >> 63 || d.jumlah < 6) continue;
            float s0, s1, t0, t1;
            if (penuh(d.awal, s0, s1, t0, t1)) { if (s1 - s0 > 0.2f && !tepiPolos.count(d.tekstur)) return false; ada = true; }
        }
        if (!ada) return false;
        const size_t ng = f.gambar.size();
        for (size_t g = 0; g < ng; ++g)
        {
            GpGambar &d = f.gambar[g];
            if (!d.pipa.tme || d.foto || d.tekstur >> 63 || !d.jumlah) continue;
            const uint32_t awal = uint32_t(f.indeks.size());
            for (uint32_t i = 0; i + 6 <= d.jumlah; i += 6)
            {
                float s0, s1, t0, t1;
                if (!penuh(d.awal + i, s0, s1, t0, t1)) continue;
                const float ds = (s1 - s0) / 256, kiri = 256 - 256 * skala, kanan = 256 + 256 * skala;
                for (int sisi = 0; sisi < 2; ++sisi)
                {
                    const uint32_t v0 = uint32_t(f.titik.size());
                    for (int p = 0; p < 4; ++p)
                    {
                        GpVertex v = f.titik[f.indeks[d.awal + i]];
                        v.x = sisi ? (p & 1 ? 512.0f : kanan - 1) : (p & 1 ? kiri + 1 : -1.0f); v.y = p & 2 ? 448.0f : -1.0f;
                        v.s = sisi ? s1 - ds : s0 + ds; v.t = t0 + (t1 - t0) / 32;
                        f.titik.push_back(v);
                    }
                    for (uint32_t p : {0u, 1u, 2u, 2u, 1u, 3u}) f.indeks.push_back(v0 + p);
                }
            }
            for (uint32_t i = 0; i < d.jumlah; ++i) { const uint32_t n = f.indeks[d.awal + i]; f.indeks.push_back(n); if (n < digeser.size() && !digeser[n]) { digeser[n] = 1; f.titik[n].x = 256 + (f.titik[n].x - 256) * skala; } }
            d.awal = awal; d.jumlah = uint32_t(f.indeks.size()) - awal;
        }
        return true;
    }
    void rapikan2D(GpFrame &f, float skala)
    {
        kotak.clear();
#if defined(PS2X_SIM)
        if (g_catat2D)   // daftar gambar satu frame, untuk menyetel layar lebar
        {
            for (auto &d : f.gambar)
            {
                float a = 1e9f, b = 1e9f, c = -1e9f, e = -1e9f, s0 = 1e9f, s1 = -1e9f, t0 = 1e9f, t1 = -1e9f; bool q1 = true;
                for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i) { const GpVertex &v = f.titik[f.indeks[i]]; a = std::min(a, v.x); c = std::max(c, v.x); b = std::min(b, v.y); e = std::max(e, v.y); s0 = std::min(s0, v.s); s1 = std::max(s1, v.s); t0 = std::min(t0, v.t); t1 = std::max(t1, v.t); q1 &= v.q == 1.0f; }
                const uint8_t *w = f.titik[f.indeks[d.awal]].rgba;
                std::fprintf(g_catat2D, "%4d tgt%d jalur%d tme%d foto%d q1=%d tri=%u x=%.1f..%.1f y=%.1f..%.1f s=%.3f..%.3f t=%.3f..%.3f gunting=%d,%d,%d,%d rgba=%d,%d,%d,%d tek=%016llx\n", int(&d - f.gambar.data()), d.target, d.jalur, d.pipa.tme, d.foto, q1, d.jumlah / 3, a, c, b, e, s0, s1, t0, t1, d.x0, d.y0, d.x1, d.y1, w[0], w[1], w[2], w[3], (unsigned long long)d.tekstur);
            }
            std::fclose(g_catat2D); g_catat2D = nullptr;
        }
#endif
        digeser.assign(f.titik.size(), 0);
        const bool logo = layarLogo(f, skala);
        // Layar menu: gambar latar dibuat memenuhi 16:9. Lebarnya tetap, tingginya dibesarkan sebanding dengan jangkar di
        // atas (kepala pemain di gambar latar tidak terpotong). Hiasan latar yang melewati tepi layar ikut latar.
        bool adaLatar = false;
        hiasan.clear(); latar.assign(f.gambar.size(), 0);
        for (size_t g = 0; g < f.gambar.size() && !logo; ++g)
        {
            const GpGambar &d = f.gambar[g];
            if (d.jalur || !d.pipa.tme || d.foto || d.tekstur >> 63 || !d.jumlah || d.jumlah > 12) continue;
            float a = 1e9f, b = 1e9f, c = -1e9f, e = -1e9f, s0 = 1e9f, s1 = -1e9f; bool dua = true;
            for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i)
            {
                const GpVertex &v = f.titik[f.indeks[i]];
                dua &= v.q == 1.0f;
                a = std::min(a, v.x); c = std::max(c, v.x); b = std::min(b, v.y); e = std::max(e, v.y); s0 = std::min(s0, v.s); s1 = std::max(s1, v.s);
            }
            if (!dua) continue;
            if (a <= 1 && c >= 511 && b <= 1 && e >= 447) { if (s1 - s0 > 0.2f) { latar[g] = 1; adaLatar = true; } }
            else if ((a < -2 || c > 514) && c - a >= 100 && e - b >= 100) hiasan.insert(d.tekstur);
        }
        if (adaLatar)
            for (size_t g = 0; g < f.gambar.size(); ++g)
            {
                const GpGambar &d = f.gambar[g];
                if (!latar[g] && !(d.jumlah <= 12 && !d.jalur && d.pipa.tme && hiasan.count(d.tekstur))) continue;
                latar[g] = 1;
                for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i)
                    if (const uint32_t t = f.indeks[i]; !digeser[t]) { digeser[t] = 1; f.titik[t].y /= skala; }
            }
        for (auto &d : f.gambar)
        {
            if (logo || d.jalur || d.tekstur >> 63 || !d.jumlah || (adaLatar && latar[&d - f.gambar.data()])) continue;
            const size_t mula = kotak.size();
            float a = 1e9f, b = 1e9f, c = -1e9f, e = -1e9f;
            bool dua = true;
            for (uint32_t i = d.awal; i < d.awal + d.jumlah && dua; i += 3)
            {
                Kotak k{1e9f, 1e9f, -1e9f, -1e9f, i, 3, 0, uint32_t(&d - f.gambar.data())};
                for (int j = 0; j < 3; ++j)
                {
                    const GpVertex &v = f.titik[f.indeks[i + j]];
                    if (d.pipa.tme ? v.q != 1.0f : v.z != f.titik[f.indeks[d.awal]].z) { dua = false; break; }
                    k.x0 = std::min(k.x0, v.x); k.y0 = std::min(k.y0, v.y); k.x1 = std::max(k.x1, v.x); k.y1 = std::max(k.y1, v.y);
                }
                // dua segitiga satu segi empat langsung digabung
                if (kotak.size() > mula && (i - d.awal) % 6 == 3 && f.indeks[i] == f.indeks[i - 1])
                {
                    Kotak &l = kotak.back();
                    l.x0 = std::min(l.x0, k.x0); l.y0 = std::min(l.y0, k.y0); l.x1 = std::max(l.x1, k.x1); l.y1 = std::max(l.y1, k.y1); l.jumlah += 3;
                }
                else kotak.push_back(k);
                a = std::min(a, k.x0); b = std::min(b, k.y0); c = std::max(c, k.x1); e = std::max(e, k.y1);
            }
            if (!dua) { kotak.resize(mula); continue; }
            if (a <= 1 && c >= 511 && (!d.pipa.tme || d.foto))
            {
                // Tirai, pembersih layar, pita selebar layar, dan foto layar tetap penuh.
                float luas = 0;
                for (size_t i = mula; i < kotak.size(); ++i) luas += (kotak[i].x1 - kotak[i].x0) * (kotak[i].y1 - kotak[i].y0);
                if (luas >= 0.9f * (c - a) * (e - b) && luas <= 1.1f * (c - a) * (e - b)) { kotak.resize(mula); continue; }
            }
            // Foto layar untuk pergantian adegan bisa digambar berlapis dalam satu gambar: tiap lapisnya tetap penuh.
            if (!d.pipa.tme || d.foto)
                for (size_t i = mula; i < kotak.size();)
                    if (kotak[i].x0 <= 1 && kotak[i].x1 >= 511) { kotak[i] = kotak.back(); kotak.pop_back(); } else ++i;
        }
        if (kotak.empty()) return;
#if defined(PS2X_SIM)
        if (static const bool lap = std::getenv("LAPOR2D"); lap)   // gambar hampir selayar yang ikut dipersempit
        {
            std::unordered_map<uint32_t, std::array<float, 5>> m;
            for (auto &k : kotak) { auto &v = m.try_emplace(k.gambar, std::array<float, 5>{1e9f, 1e9f, -1e9f, -1e9f, 0}).first->second; v = {std::min(v[0], k.x0), std::min(v[1], k.y0), std::max(v[2], k.x1), std::max(v[3], k.y1), v[4] + 1}; }
            for (auto &[g, v] : m) if ((v[2] - v[0]) * (v[3] - v[1]) > 14000) { const GpGambar &d = f.gambar[g]; std::fprintf(stderr, "[2D] gambar %u/%zu x=%.1f..%.1f y=%.1f..%.1f n=%g tme=%d foto=%d campur=%d latar=%d tek=%llx\n", g, f.gambar.size(), v[0], v[2], v[1], v[3], v[4], d.pipa.tme, d.foto, d.pipa.campur, adaLatar, (unsigned long long)d.tekstur); }
        }
#endif
        // Satukan yang bersentuhan: disapu menurut sisi atas supaya tidak membandingkan semua pasangan.
        std::sort(kotak.begin(), kotak.end(), [](const Kotak &p, const Kotak &q) { return p.y0 < q.y0; });
        const uint32_t n = uint32_t(kotak.size());
        for (uint32_t i = 0; i < n; ++i) kotak[i].induk = i;
        for (uint32_t i = 0; i < n; ++i)
            for (uint32_t j = i + 1; j < n && kotak[j].y0 <= kotak[i].y1 + 2; ++j)
                if (kotak[j].x0 <= kotak[i].x1 + 12 && kotak[i].x0 <= kotak[j].x1 + 12)
                {
                    const uint32_t p = akar(i), q = akar(j);
                    if (p != q) kotak[std::max(p, q)].induk = std::min(p, q);
                }
        std::vector<std::pair<float, float>> &l = lebar2; l.assign(n, {1e9f, -1e9f});
        bool penuh = adaLatar;   // isi menu tetap satu susunan di tengah
        for (uint32_t i = 0; i < n; ++i) { auto &w = l[akar(i)]; w.first = std::min(w.first, kotak[i].x0); w.second = std::max(w.second, kotak[i].x1); penuh |= w.first <= 16 && w.second >= 496; }
        std::vector<uint32_t> &gs = guntingan; gs.assign((f.gambar.size() + 31) / 32, 0);   // tiap gambar digunting ulang satu kali
        for (uint32_t i = 0; i < n; ++i)
        {
            const auto &w = l[akar(i)];
            const float tengah = penuh ? 256.0f : (w.first + w.second) * 0.5f;
            // Daerah gunting ikut dipersempit; gunting selebar layar tetap penuh.
            const uint32_t ng = kotak[i].gambar;
            if (!(gs[ng / 32] >> (ng % 32) & 1))
            {
                gs[ng / 32] |= 1u << (ng % 32);
                GpGambar &d = f.gambar[ng];
                if (d.x0 > 0 || d.x1 < 512)
                {
                    d.x0 = uint16_t(std::max(0.0f, std::floor(tengah + (float(d.x0) - tengah) * skala)));
                    d.x1 = uint16_t(std::max(0.0f, std::ceil(tengah + (float(d.x1) - tengah) * skala)));
                }
            }
            // Pita judul, pita bantuan, dan garis menu berwarna polos: sisi yang menempel tepi layar tetap menempel.
            bool pita = penuh && (kotak[i].x0 <= 1 || kotak[i].x1 >= 511);
            if (pita && f.gambar[ng].pipa.tme)
            {
                float s0 = 1e9f, s1 = -1e9f;
                for (uint32_t j = kotak[i].awal; j < kotak[i].awal + kotak[i].jumlah; ++j) { const float x = f.titik[f.indeks[j]].s; s0 = std::min(s0, x); s1 = std::max(s1, x); }
                pita = s1 - s0 < 0.05f;
            }
            for (uint32_t j = kotak[i].awal; j < kotak[i].awal + kotak[i].jumlah; ++j)
            {
                const uint32_t t = f.indeks[j];
                if (digeser[t]) continue;
                digeser[t] = 1;
                if (pita && (f.titik[t].x <= 1 || f.titik[t].x >= 511)) continue;
                f.titik[t].x = tengah + (f.titik[t].x - tengah) * skala;
            }
        }
    }
    std::unordered_set<uint64_t> hiasan; std::vector<uint8_t> latar;
    std::vector<std::pair<float, float>> lebar2; std::vector<uint32_t> guntingan;

    void tulisReg(uint32_t r, uint64_t v)
    {
        switch (r)
        {
        case 0x00: setPrim(uint32_t(v & 0x7FF)); break;
        case 0x01: cr = v & 255; cg = v >> 8 & 255; cb = v >> 16 & 255; ca = v >> 24 & 255; cq = fl(uint32_t(v >> 32)); if (cq == 0) cq = 1; break;
        case 0x02: cs = fl(uint32_t(v)); ct = fl(uint32_t(v >> 32)); break;
        case 0x03: cu = v & 0x3FFF; cv = v >> 16 & 0x3FFF; break;
        case 0x04: tendang(v & 0xFFFF, v >> 16 & 0xFFFF, v >> 32 & 0xFFFFFF, v >> 56, true); break;
        case 0x0C: tendang(v & 0xFFFF, v >> 16 & 0xFFFF, v >> 32 & 0xFFFFFF, v >> 56, false); break;
        case 0x05: tendang(v & 0xFFFF, v >> 16 & 0xFFFF, uint32_t(v >> 32), cf, true); break;
        case 0x0D: tendang(v & 0xFFFF, v >> 16 & 0xFFFF, uint32_t(v >> 32), cf, false); break;
        case 0x06: case 0x07: ubah(ctx[r - 6].tex0, v); muatClut(v); break;
        case 0x16: case 0x17: { auto &t = ctx[r - 0x16].tex0; const uint64_t m = 63ull << 20 | ~0ull << 37; ubah(t, (t & ~m) | (v & m)); muatClut(t); break; }
        case 0x08: case 0x09: ubah(ctx[r - 8].clamp, v); break;
        case 0x0A: cf = v >> 56; break;
        case 0x14: case 0x15: ubah(ctx[r - 0x14].tex1, v); break;
        case 0x18: case 0x19: ubah(ctx[r - 0x18].xyoffset, v); break;
        case 0x1A: prmodecont = v & 1; { const uint32_t b = prmodecont ? primReg : (primReg & 7) | (prmode & ~7u); ubah(prim, b); } break;
        case 0x1B: prmode = v & 0x7F8; if (!prmodecont) ubah(prim, (primReg & 7) | prmode); break;
        case 0x1C: texclut = v; break;
        case 0x3B: ubah(texa, v & 0xFF000080FFull); break;
        case 0x3D: ubah(fogcol, v & 0xFFFFFF); break;
        case 0x40: case 0x41: ubah(ctx[r - 0x40].scissor, v); break;
        case 0x42: case 0x43: ubah(ctx[r - 0x42].alpha, v); break;
        case 0x47: case 0x48: ubah(ctx[r - 0x47].test, v); break;
        case 0x4A: case 0x4B: ubah(ctx[r - 0x4A].fba, v); break;
        case 0x4C: case 0x4D: ubah(ctx[r - 0x4C].frame, v); break;
        case 0x4E: case 0x4F: ubah(ctx[r - 0x4E].zbuf, v); break;
        case 0x50: bitblt = v; break;
        case 0x51: trxpos = v; break;
        case 0x52: trxreg = v; break;
        case 0x53: trxdir = v & 3; mulaiTransfer(); kotor = true; break;
        case 0x54: dataGambar(reinterpret_cast<const uint8_t *>(&v), 8); break;
        case 0x60: case 0x61: case 0x62: if (kait.sinyal) kait.sinyal(kait.u, r, v); break;
        default: break;
        }
    }
    inline void tulisPaket(uint32_t d, const uint8_t *q)
    {
        switch (d)
        {
        case 0x01: cr = q[0]; cg = q[4]; cb = q[8]; ca = q[12]; break;
        case 0x02: std::memcpy(&cs, q, 4); std::memcpy(&ct, q + 4, 4); std::memcpy(&cq, q + 8, 4); if (cq == 0) cq = 1; break;
        case 0x03: { uint32_t a[2]; std::memcpy(a, q, 8); cu = a[0] & 0x3FFF; cv = a[1] & 0x3FFF; break; }
        case 0x04: case 0x0C: { uint32_t a[4]; std::memcpy(a, q, 16); tendang(a[0] & 0xFFFF, a[1] & 0xFFFF, a[2] >> 4 & 0xFFFFFF, a[3] >> 4 & 255, d == 4 && !(a[3] & 0x8000)); break; }
        case 0x05: case 0x0D: { uint32_t a[4]; std::memcpy(a, q, 16); tendang(a[0] & 0xFFFF, a[1] & 0xFFFF, a[2], cf, d == 5 && !(a[3] & 0x8000)); break; }
        case 0x0A: cf = u64(q + 8) >> 36 & 255; break;
        case 0x0E: tulisReg(q[8], u64(q)); break;
        case 0x0F: break;
        default: tulisReg(d, u64(q)); break;
        }
    }
    void paket(const uint8_t *d, uint32_t n)
    {
        uint32_t o = 0;
        while (o + 16 <= n)
        {
            const uint64_t lo = u64(d + o), hi = u64(d + o + 8);
            o += 16;
            const uint32_t nloop = lo & 0x7FFF, flg = lo >> 58 & 3;
            uint32_t nreg = lo >> 60;
            if (!nreg) nreg = 16;
            cq = 1.0f;
            if ((lo >> 46 & 1) && flg == 0) setPrim(lo >> 47 & 0x7FF);
            if (flg == 0)
            {
                const uint32_t maks = (n - o) / (16 * nreg);
                const uint32_t ul = std::min(nloop, maks);
                const uint8_t *q = d + o;
                if (nreg == 3 && (hi & 0xFFF) == 0x412)               // ST, RGBAQ, XYZF2: pola utama VU1
                {
                    if (ul && untai(q, ul)) q += size_t(ul) * 48;
                    else for (uint32_t i = 0; i < ul; ++i, q += 48) { tulisPaket(2, q); tulisPaket(1, q + 16); tulisPaket(4, q + 32); }
                }
                else
                {
                    for (uint32_t i = 0; i < ul; ++i)
                        for (uint32_t r = 0; r < nreg; ++r, q += 16) tulisPaket(hi >> (r * 4) & 15, q);
                    for (uint32_t r = 0; ul < nloop && q + 16 <= d + n; ++r, q += 16) tulisPaket(hi >> (r * 4) & 15, q);
                }
                o = ul < nloop ? n : uint32_t(q - d);
            }
            else if (flg == 1)
            {
                uint32_t k = nloop * nreg;
                for (uint32_t i = 0; i < k && o + 8 <= n; ++i, o += 8) tulisReg(hi >> (i % nreg * 4) & 15, u64(d + o));
                if (k & 1) o += 8;
            }
            else
            {
                const uint32_t b = std::min<uint64_t>(uint64_t(nloop) * 16, n - o);
                dataGambar(d + o, b);
                o += b;
            }
        }
    }
};

GsRekam::GsRekam(const GsKait &k) : p(std::make_unique<Isi>(*this, k)) {}
GsRekam::~GsRekam() = default;
FILE *g_gsPita;                                                       // rekaman masukan GS untuk diputar ulang (simulator)
std::vector<uint8_t> *g_gsPitaMem;                                    // idem, ke memori (alat ukur); hanya disentuh utas perekam
std::atomic<int> g_gsPitaMinta{0};                                    // jumlah frame yang diminta
void (*g_gsPitaJadi)(std::vector<uint8_t> *);
static void pitaTulis(uint32_t jenis, const void *d, uint32_t n)
{
    const uint32_t k[2] = {jenis, n};
    if (g_gsPita) { std::fwrite(k, 4, 2, g_gsPita); std::fwrite(d, 1, n, g_gsPita); }
    if (g_gsPitaMem) { auto &v = *g_gsPitaMem; const size_t o = v.size(); v.resize(o + 8 + n); std::memcpy(&v[o], k, 8); std::memcpy(&v[o + 8], d, n); }
}
static inline void pita(uint32_t jenis, const void *d, uint32_t n) { if (__builtin_expect(g_gsPita || g_gsPitaMem, 0)) pitaTulis(jenis, d, n); }
void GsRekam::paket(const uint8_t *d, uint32_t n, bool vu1) { pita(vu1, d, n); if (p->jalur != uint8_t(vu1)) { p->jalur = vu1; p->kotor = true; } p->paket(d, n); }
FILE *g_gsCatat;
void GsRekam::register_(uint8_t r, uint64_t v) { { const uint64_t k[2] = {r, v}; pita(2, k, 16); (void)k; } p->tulisReg(r, v); }
void GsRekam::salinVram(uint8_t *ke) { for (uint32_t i = 0; i < 16384; ++i) p->perluBlok(i); std::memcpy(ke, p->vram.data(), p->vram.size()); }
void GsRekam::isiVram(const uint8_t *d) { std::memcpy(p->vram.data(), d, p->vram.size()); for (uint32_t i = 0; i < 16384; ++i) p->isiBlok[i] = sidik(d + i * 256, 256, i); ++p->versi; }
uint32_t GsRekam::bacaBalik(uint8_t *o, uint32_t m)
{
    const uint32_t n = uint32_t(std::min<size_t>(m, p->balik.size() - p->balikPos));
    std::memcpy(o, p->balik.data() + p->balikPos, n);
    p->balikPos += n;
    return n;
}
std::unique_ptr<GpFrame> GsRekam::selesai(uint64_t dispfb, uint64_t display)
{
    auto f = selesaiFrame(dispfb, display);
    if (g_gsPitaMem) { if (--sisaPita <= 0) { auto *v = g_gsPitaMem; g_gsPitaMem = nullptr; if (g_gsPitaJadi) g_gsPitaJadi(v); else delete v; } }
    else if (const int n = g_gsPitaMinta.exchange(0)) pitaTunda = n;
    return f;
}
// Rekaman dimulai sesudah frame sebelumnya diserahkan, karena isi VRAM harus dibaca balik dari GPU.
void GsRekam::pitaMulai()
{
    if (!pitaTunda) return;
    auto *v = new std::vector<uint8_t>; v->reserve(12u << 20); v->resize(p->vram.size());
    salinVram(v->data()); sisaPita = pitaTunda; pitaTunda = 0; g_gsPitaMem = v;
}
std::unique_ptr<GpFrame> GsRekam::selesaiFrame(uint64_t dispfb, uint64_t display)
{
    { const uint64_t k[2] = {dispfb, display}; pita(3, k, 16); (void)k; }
    {
        std::lock_guard<std::mutex> l(p->kunciLupa);
        for (uint64_t k : p->lupa) p->adaTekstur.erase(k);
        if (!p->lupa.empty()) { p->lupa.clear(); p->texKunciLama[0] = ~0ull; p->kotor = true; }
    }
    hitung.gambar += p->frame->gambar.size();
#if defined(PS2X_SIM)
    if (g_gsCatat)
    {
        std::fprintf(g_gsCatat, "FRAME %llu\n", (unsigned long long)p->frame->nomor);
        for (const auto &d : p->frame->gambar)
        {
            float a[4] = {1e9f, 1e9f, -1e9f, -1e9f}, z0 = 2, z1 = -1, q0 = 1e30f, q1 = -1e30f; const auto &f = *p->frame;
            for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i) { const auto &v = f.titik[f.indeks[i]]; a[0] = std::min(a[0], v.x); a[1] = std::min(a[1], v.y); a[2] = std::max(a[2], v.x); a[3] = std::max(a[3], v.y); z0 = std::min(z0, v.z); z1 = std::max(z1, v.z); q0 = std::min(q0, v.q); q1 = std::max(q1, v.q); }
            std::fprintf(g_gsCatat, "j%d t%d tex=%llx zu%d zt%d c%d n=%u x %.0f..%.0f y %.0f..%.0f z %.4f..%.4f q %.5g..%.5g psm=%llx\n", d.jalur, d.target, (unsigned long long)d.tekstur, d.pipa.zUji, d.pipa.zTulis, d.pipa.campur, d.jumlah / 3, a[0], a[2], a[1], a[3], z0, z1, q0, q1, (unsigned long long)d.tekstur & 63);
        }
    }
#endif
    const uint32_t fbp = dispfb & 0x1FF;
    auto f = std::move(p->frame);
    if (g_lebarX != 1.0f) p->rapikan2D(*f, g_lebarX);
    p->isiTarget(*f);
    f->tampil = p->targetDi(fbp);
    const uint32_t magh = (display >> 23 & 15) + 1;
    f->tampilW = uint16_t(std::min<uint32_t>(((display >> 32 & 0xFFF) + 1) / magh, 1024));
    f->tampilH = uint16_t(std::min<uint32_t>(((display >> 44 & 0x7FF) + 1) / ((display >> 27 & 3) + 1), 512));
    const uint64_t no = f->nomor;
    p->frame = p->frameBaru();
    p->frame->nomor = no + 1;
    p->kotor = true;
    return f;
}
void GsRekam::kembalikan(std::unique_ptr<GpFrame> f)
{
    f->kosongkan();
    std::lock_guard<std::mutex> l(p->kunciBebas);
    if (p->bebas.size() < 4) p->bebas.push_back(std::move(f));
}
void GsRekam::lupakanTekstur(const std::vector<uint64_t> &k)
{
    std::lock_guard<std::mutex> l(p->kunciLupa);
    p->lupa.insert(p->lupa.end(), k.begin(), k.end());
}
