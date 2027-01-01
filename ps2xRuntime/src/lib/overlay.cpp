#include "overlay.h"
#include <cstdio>
#include <cstring>
#include <set>
// Tabel hanya untuk pointer fungsi, titik lanjut sesudah menunggu, dan alamat yang dihuni bergantian.
extern const uint32_t g_ps2RecompiledFunctionTableBase = 0x00100000u;
extern const uint32_t g_ps2RecompiledFunctionTableEnd = 0x00E00000u;
extern const uint32_t g_ps2RecompiledFunctionTableSlotCount = (0x00E00000u - 0x00100000u) >> 2;
PS2Runtime::RecompiledFunction g_ps2RecompiledFunctionTable[(0x00E00000u - 0x00100000u) >> 2] = {};
uint8_t g_aktif[64] = {};

static void pasang(unsigned i)
{
    const ModulKode &m = *g_modul[i];
    // lepas semua overlay yang wilayahnya tertimpa
    for (unsigned k = 1; k < g_jumlahModul; ++k)
        if (g_aktif[k] && g_modul[k]->awal < m.akhir && m.awal < g_modul[k]->akhir)
        {
            for (size_t e = 0; e < g_modul[k]->jumlah; ++e)
                g_ps2RecompiledFunctionTable[(g_modul[k]->entri[e].alamat - 0x00100000u) >> 2] = nullptr;
            g_aktif[k] = 0;
        }
    for (size_t e = 0; e < m.jumlah; ++e)
        g_ps2RecompiledFunctionTable[(m.entri[e].alamat - 0x00100000u) >> 2] = m.entri[e].fungsi;
    g_aktif[i] = 1;
    std::fprintf(stderr, "[overlay] pasang %s 0x%x-0x%x (%zu entri)\n", m.nama, m.awal, m.akhir, m.jumlah);
}
void overlayMulai() { std::memset(g_aktif, 0, sizeof(g_aktif)); pasang(0); }
void overlayPeriksa(const uint8_t *rdram)
{
    for (unsigned i = 1; i < g_jumlahModul; ++i)
    {
        if (g_aktif[i]) continue;
        const ModulKode &m = *g_modul[i];
        uint32_t h[2];
        std::memcpy(h, rdram + m.awal, 8);
        if (h[0] == 0x336F574Du && h[1] == m.id) pasang(i);
    }
}
const char *overlayNama(uint32_t pc)
{
    for (unsigned i = 0; i < g_jumlahModul; ++i)
        if (g_aktif[i] && pc >= g_modul[i]->awal && pc < g_modul[i]->akhir) return g_modul[i]->nama;
    return "?";
}
bool overlayAda(const char *nama)
{
    for (unsigned i = 1; i < g_jumlahModul; ++i) if (g_aktif[i] && !std::strcmp(g_modul[i]->nama, nama)) return true;
    return false;
}
