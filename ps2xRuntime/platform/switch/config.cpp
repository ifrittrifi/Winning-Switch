#include "config.h"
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
        while (std::fgets(b, sizeof b, f))
        {
            if (char *p = std::strchr(b, '#')) *p = 0;
            if (std::sscanf(b, " %63[a-z_] = %63s", k, v) != 2) continue;
            if (!std::strcmp(k, "resolution")) s.resolusi = std::clamp(std::atoi(v), 0, 4);
            else if (!std::strcmp(k, "widescreen")) s.lebar = ya(v);
            else if (!std::strcmp(k, "fps_counter")) s.fps = ya(v);
            else if (!std::strcmp(k, "profil")) s.profil = ya(v);
        }
        std::fclose(f);
    }
    else if ((f = std::fopen(berkas, "w")))
    {
        std::fputs("[video]\n"
                   "# 1 = asli PS2 (512x448), 2 = 2x (bawaan), 3 = 3x, 4 = 4x, 0 = ikut layar (2 handheld, 3 dock)\nresolution = 2\n"
                   "# true = 16:9 tanpa melar (lapangan terlihat lebih lebar), false = 4:3 asli\nwidescreen = true\n"
                   "# penghitung di kiri atas: 60 = kecepatan penuh\nfps_counter = true\n"
                   "\n[lain]\n# hanya untuk mencari bagian yang berat; membuat game lebih lambat\nprofil = false\n", f);
        std::fclose(f);
    }
    std::fprintf(stderr, "[config] resolution=%d widescreen=%d fps_counter=%d profil=%d\n", s.resolusi, s.lebar, s.fps, s.profil);
    return s;
}
