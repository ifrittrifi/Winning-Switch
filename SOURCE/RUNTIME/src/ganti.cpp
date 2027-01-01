// Pengganti fungsi khusus World Soccer Winning Eleven 10 (SLPM-66374). Alamatnya ada di tools/ganti.txt.
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#define KEMBALI(v) do { setReturnS32(ctx, (v)); ctx->pc = getRegU32(ctx, 31); } while (0)

// Game hanya mencari "dev9" dan "hdd" (hard disk PS2). LOADFILE milik BIOS tidak ada, jadi dijawab langsung: tidak terpasang.
void ganti_sceSifSearchModuleByName(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    std::fprintf(stderr, "[iop] cari modul '%s': tidak ada\n", reinterpret_cast<const char *>(rdram + (getRegU32(ctx, 4) & 0x1FFFFFFu)));
    KEMBALI(-202);
}

extern float g_lebarX; float g_lebarX = 1.0f;   // 0,75 = layar 16:9 (lihat TOOLS/recomp/tambal.py dan gs_rekam.cpp)

// ---------- Pencarian daftar sumber daya (sub_00144870) ----------
// Aslinya menelusuri dua daftar berantai simpul demi simpul, dan separuh pencarian tidak menemukan apa-apa, jadi selalu
// sampai ujung. Di sini isi daftar diindeks; indeks dibuat ulang bila modul pemiliknya menulis apa pun (g_daftarUbah).
// Simpul yang ketemu tetap dipindah ke depan seperti aslinya, karena urutan itu menentukan mana yang dibuang lebih dulu.
uint32_t g_daftarUbah = 1;
namespace
{
constexpr uint32_t kDaftar = 0x4EA810u, kIsiIndeks = 1024;
struct Indeks { uint32_t versi = 0; bool sah = false; uint32_t kunci[kIsiIndeks]; uint32_t simpul[kIsiIndeks]; uint8_t ke[kIsiIndeks]; } g_indeks[2];
inline uint32_t b32(const uint8_t *r, uint32_t a) { uint32_t v; std::memcpy(&v, r + a, 4); return v; }
inline void t32(uint8_t *r, uint32_t a, uint32_t v) { std::memcpy(r + a, &v, 4); }
inline bool wajar(uint32_t a) { return a < 0x1FFFF00u && !(a & 3u); }
inline uint32_t acak(uint32_t k) { return (k * 0x9E3779B1u) >> 22; }
void susunIndeks(const uint8_t *r, uint32_t mana)
{
    Indeks &x = g_indeks[mana];
    std::memset(x.simpul, 0, sizeof x.simpul);
    x.versi = g_daftarUbah; x.sah = false;
    uint32_t n = 0;
    for (uint32_t i = 0; i < 2; ++i)
        for (uint32_t s = b32(r, kDaftar + 32 * mana + 68 * i + 32); s; s = b32(r, s + 12))
        {
            if (!wajar(s) || ++n > kIsiIndeks / 2) return;
            const uint32_t k = b32(r, s + 28);
            uint32_t h = acak(k);
            while (x.simpul[h] && x.kunci[h] != k) h = (h + 1) % kIsiIndeks;
            if (!x.simpul[h]) { x.kunci[h] = k; x.simpul[h] = s; x.ke[h] = uint8_t(i); }   // yang pertama yang menang, seperti aslinya
        }
    x.sah = true;
}
}
bool ps2CariDaftar(uint8_t *rdram, R5900Context *ctx) noexcept
{
    const uint32_t mana = GPR_U32(ctx, 4), k = GPR_U32(ctx, 5);
    if (mana > 1u) return false;
    Indeks &x = g_indeks[mana];
    if (x.versi != g_daftarUbah) susunIndeks(rdram, mana);
    if (!x.sah) return false;
    uint32_t s = 0, h = acak(k);
    if (GPR_S64(ctx, 5) == int64_t(int32_t(k)))
        for (; x.simpul[h]; h = (h + 1) % kIsiIndeks) if (x.kunci[h] == k) { s = x.simpul[h]; break; }
    if (s && b32(rdram, s + 28) != k) { ++g_daftarUbah; return false; }
#if defined(PS2X_SIM)
    static const bool banding = std::getenv("CARI_BANDING") != nullptr;
    static uint64_t n, salah, susun; static uint32_t versi; ++n; susun += versi != g_daftarUbah; versi = g_daftarUbah;
    if (banding)
    {
        uint32_t c = 0;
        for (uint32_t i = 0; i < 2 && !c; ++i) for (uint32_t q = b32(rdram, kDaftar + 32 * mana + 68 * i + 32); q; q = b32(rdram, q + 12)) if (b32(rdram, q + 28) == k) { c = q; break; }
        if (c != s && ++salah <= 20) std::fprintf(stderr, "[cari] BEDA %u kunci=%x indeks=%x asli=%x\n", mana, k, s, c);
        if (n % 1000000 == 0) std::fprintf(stderr, "[cari] n=%llu beda=%llu susun=%llu\n", (unsigned long long)n, (unsigned long long)salah, (unsigned long long)susun);
    }
#endif
    if (s)
    {
        const uint32_t kepala = kDaftar + 32 * mana + 68 * x.ke[h] + 32;
        if (b32(rdram, kepala) != s)
        {
            const uint32_t a = b32(rdram, s + 8), b = b32(rdram, s + 12);
            if ((a && !wajar(a)) || (b && !wajar(b))) return false;
            if (a) t32(rdram, a + 12, b); else if (b) t32(rdram, kepala, b);
            if (b) t32(rdram, b + 8, a);
            const uint32_t d = b32(rdram, kepala);
            t32(rdram, kepala, s); t32(rdram, s + 8, 0); t32(rdram, s + 12, d);
            if (d) t32(rdram, d + 8, s);
        }
    }
    SET_GPR_S32(ctx, 2, int32_t(s));
    ctx->pc = GPR_U32(ctx, 31);
    return true;
}
