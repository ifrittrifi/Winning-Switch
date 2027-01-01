#include "cheat.h"
#include "overlay.h"
#include <algorithm>
#include <cstdlib>
#include <cstring>

Cheat g_cheat;
bool overlayAda(const char *nama);
namespace
{
uint8_t *R;
bool sah(uint32_t a, uint32_t n) { return a >= 0x100000u && a + n <= 0x2000000u; }
uint32_t rd(uint32_t a) { uint32_t v; std::memcpy(&v, R + a, 4); return v; }
void wr(uint32_t a, uint32_t v) { std::memcpy(R + a, &v, 4); }
bool ya(const char *v) { return !std::strcmp(v, "true") || !std::strcmp(v, "1"); }

constexpr uint32_t OPSI = 0x510610;                      // -> data opsi: +0 bit barang terbuka, +0x40 WEN Point
constexpr uint32_t MODE_LIGA = 0x3C98F8, DATA_LIGA = 0x3C7F9C;
constexpr uint32_t PEMAIN = 0x572380, UKURAN_PEMAIN = 0x348, UKURAN_TIM = 0x6900;
constexpr uint32_t COM = 0x56E214, SELANG_COM = 11 * 0x240;   // 0 = tim dikendalikan manusia
constexpr uint32_t ANTRE = 0x5718F6, SELESAI = 0x5718F8, TAMPIL = 0x5718FA, TAHAP = 0x5717D1, CATATAN = 0x5714E2;

void opsi()
{
    const uint32_t o = rd(OPSI);
    if (!sah(o, 0x5C)) return;
    if (g_cheat.wenPoint) wr(o + 0x40, uint32_t(g_cheat.wenPoint));
    if (g_cheat.bukaSemua)
    {
        // 207 barang WEN Shop dan hadiah (0..206)
        for (int i = 0; i < 6; ++i) wr(o + i * 4, 0xFFFFFFFFu);
        wr(o + 24, rd(o + 24) | 0x7FFFu);
    }
}
void masterLeague()
{
    if (!g_cheat.uangMasterLeague || rd(MODE_LIGA) != 2 || !overlayAda("masterleague")) return;
    const uint32_t l = rd(DATA_LIGA);
    if (!sah(l, 0x60000)) return;
    const uint32_t klub = R[l + 0x428B5];
    if (klub >= 0x50) return;
    const uint32_t a = l + 0x4418C + klub * 0x4D4;
    if (R[a + 2] == 1 && rd(a + 0x34) <= 999999u) wr(a + 0x34, uint32_t(g_cheat.uangMasterLeague));
}
void pergantian(uint32_t t)
{
    static int tenang[2];
    if (R[ANTRE + t] || !R[SELESAI + t] || R[SELESAI + t] != R[TAMPIL + t] || R[TAHAP]) { tenang[t] = 0; return; }
    if (++tenang[t] < 60) return;                        // pergantian sudah selesai ditayangkan
    tenang[t] = 0;
    R[SELESAI + t] = R[TAMPIL + t] = 0;
    for (uint32_t i = 0; i < 7; ++i) { wr(CATATAN + t * 0x8B + i * 8, 0xFFFFFFFFu); wr(CATATAN + t * 0x8B + i * 8 + 4, 0); }
    for (uint32_t i = 0; i < 32; ++i) R[PEMAIN + t * UKURAN_TIM + i * UKURAN_PEMAIN + 0xD7] = 0;   // boleh masuk lagi
}
void stamina(uint32_t t)
{
    for (uint32_t i = 0; i < 32; ++i)
    {
        const uint32_t p = PEMAIN + t * UKURAN_TIM + i * UKURAN_PEMAIN;
        const int32_t maks = int32_t(rd(p + 0x18)), kini = int32_t(rd(p + 0xD8));   // 16.16
        if (maks <= 0 || maks > (400 << 16) || kini < 0 || kini >= maks) continue;
        wr(p + 0xD8, uint32_t(std::min<int64_t>(maks, kini + std::max<int64_t>(1, int64_t(maks * g_cheat.regenStamina / 6000.0)))));
    }
}
void pertandingan()
{
    if ((!g_cheat.gantiTanpaBatas && g_cheat.regenStamina <= 0) || !overlayAda("game")) return;
    static uint32_t lama;                                // penghitung frame pertandingan: berhenti saat jeda
    const uint32_t kini = rd(0x5717C4);
    const bool berjalan = kini != lama;
    lama = kini;
    for (uint32_t t = 0; t < 2; ++t)
    {
        if (R[COM + t * SELANG_COM] != 0) continue;      // lawan COM tidak ikut diuntungkan
        if (g_cheat.gantiTanpaBatas) pergantian(t);
        if (g_cheat.regenStamina > 0 && berjalan) stamina(t);
    }
}
}

bool cheatSetel(const char *k, const char *v)
{
    if (!std::strcmp(k, "wen_point")) g_cheat.wenPoint = int(std::clamp(std::atof(v), 0.0, 9999999.0));
    else if (!std::strcmp(k, "master_league_money")) g_cheat.uangMasterLeague = int(std::clamp(std::atof(v), 0.0, 999999.0));
    else if (!std::strcmp(k, "unlimited_substitution")) g_cheat.gantiTanpaBatas = ya(v);
    else if (!std::strcmp(k, "regen_stamina")) g_cheat.regenStamina = std::clamp(std::atof(v), 0.0, 100.0);
    else if (!std::strcmp(k, "unlock_everything")) g_cheat.bukaSemua = ya(v);
    else return false;
    return true;
}
const char *cheatBawaan()
{
    return "\n[cheat]\n"
           "# WEN Point selalu sebesar nominal ini, 1 - 9999999; false = mati\nwen_point = false\n"
           "# uang klub Anda di Master League selalu sebesar nominal ini, 1 - 999999; false = mati\nmaster_league_money = false\n"
           "# true = jatah ganti pemain kembali penuh sesudah pergantian selesai, dan pemain yang sudah keluar boleh masuk lagi\nunlimited_substitution = false\n"
           "# stamina yang diisi tiap 1 detik, dalam persen dari stamina maksimum pemain: 1 - 100 (10 = 10%); false = mati\nregen_stamina = false\n"
           "# true = semua isi WEN Shop dan hadiah terbuka. Menjadi permanen bila data opsi disimpan\nunlock_everything = false\n";
}
void cheatVsync(uint8_t *rdram)
{
    R = rdram;
    if (g_cheat.wenPoint || g_cheat.bukaSemua) opsi();
    masterLeague();
    pertandingan();
}
