// Cheat: menulis langsung ke RAM PS2 tiap vsync. Semua mati secara bawaan; alamat dijelaskan di catatan/cheat.md.
#pragma once
#include <cstdint>
struct Cheat
{
    int wenPoint = 0;            // 0 = mati, 1..9999999
    int uangMasterLeague = 0;    // 0 = mati, 1..999999
    bool gantiTanpaBatas = false;
    double regenStamina = 0;     // persen dari stamina maksimum per detik, 0 = mati
    bool bukaSemua = false;
};
extern Cheat g_cheat;
bool cheatSetel(const char *kunci, const char *nilai);   // true bila kunci dikenal
const char *cheatBawaan();                               // isi bagian [cheat] untuk config.ini baru
void cheatVsync(uint8_t *rdram);
