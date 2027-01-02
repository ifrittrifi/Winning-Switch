#include "config.h"
#include "cheat.h"
#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
static bool ya(const char *v) { return !std::strcmp(v, "1") || !std::strcmp(v, "true"); }
Setelan muatSetelan(const char *berkas)
{
    Setelan s;
    if (std::FILE *f = std::fopen(berkas, "r"))
    {
        char b[256], k[64], v[64];
        bool adaCheat = false;
        while (std::fgets(b, sizeof b, f))
        {
            if (char *p = std::strchr(b, '#')) *p = 0;
            if (std::sscanf(b, " %63[a-z_] = %63s", k, v) != 2) continue;
            if (cheatSetel(k, v)) adaCheat = true;
            else if (!std::strcmp(k, "resolution")) s.resolusi = std::clamp(std::atoi(v), 0, 4);
            else if (!std::strcmp(k, "widescreen")) s.lebar = ya(v);
            else if (!std::strcmp(k, "fps_counter")) s.fps = ya(v);
            else if (!std::strcmp(k, "profil")) s.profil = ya(v);
            else if (!std::strcmp(k, "alat_ukur")) s.ukur = ya(v);
        }
        std::fclose(f);
        if (!adaCheat && (f = std::fopen(berkas, "a"))) { std::fputs(cheatBawaan(), f); std::fclose(f); }   // config.ini versi lama
    }
    else if ((f = std::fopen(berkas, "w")))
    {
        std::fputs("[video]\n"
                   "# 1 = asli PS2 (512x448), 2 = 2x (bawaan), 3 = 3x, 4 = 4x, 0 = ikut layar (2 handheld, 3 dock)\nresolution = 2\n"
                   "# true = 16:9 tanpa melar (lapangan terlihat lebih lebar), false = 4:3 asli\nwidescreen = true\n"
                   "# penghitung di kiri atas: 60 = kecepatan penuh\nfps_counter = true\n"
                   "\n[lain]\n# hanya untuk mencari bagian yang berat; membuat game lebih lambat\nprofil = false\n"
                   "# laporan performa, profil, dan rekaman layar ke Winning-Switch-laporan.zip\nalat_ukur = true\n", f);
        std::fputs(cheatBawaan(), f);
        std::fclose(f);
    }
    std::fprintf(stderr, "[config] resolution=%d widescreen=%d fps_counter=%d profil=%d alat_ukur=%d\n", s.resolusi, s.lebar, s.fps, s.profil, s.ukur);
    std::fprintf(stderr, "[cheat] wen=%d uang=%d ganti=%d stamina=%g buka=%d\n", g_cheat.wenPoint, g_cheat.uangMasterLeague, g_cheat.gantiTanpaBatas, g_cheat.regenStamina, g_cheat.bukaSemua);
    return s;
}
