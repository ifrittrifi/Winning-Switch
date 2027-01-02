// Batas antara kode libnx/Vulkan (g++) dan runtime PS2 (clang).
#pragma once
#include <cstdint>
struct SetelanPad { uint32_t tombol; float lx, ly, rx, ry; bool ada; };
bool gameSiap(const char *disc, const char *mc, const char *iso, char *pesan, int n);   // buka ISO, salin berkas kecil ke disc, muat ELF
void gameJalan();                                                         // tidak kembali selama game hidup
uint32_t gamePc();
uint64_t gameVsync();
void padTulis(int i, const SetelanPad &p);
void suaraAmbil(int16_t *lr, unsigned frame);                             // dipanggil utas suara, 48 kHz stereo
unsigned long long suaraPutus();
unsigned long long suaraDiulur();                                         // ms suara yang diulur karena game di bawah 60 fps
