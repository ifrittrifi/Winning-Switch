// Batas antara kode libnx/Vulkan (g++) dan runtime PS2 (clang).
#pragma once
#include <cstdint>
struct SetelanPad { uint32_t tombol; float lx, ly, rx, ry; bool ada; };
bool gameSiap(const char *folder, const char *iso, char *pesan, int n);   // buka disc, salin berkas kecil, muat ELF
void gameJalan();                                                         // tidak kembali selama game hidup
uint32_t gamePc();
uint64_t gameVsync();
void padTulis(int i, const SetelanPad &p);
void suaraAmbil(int16_t *lr, unsigned frame);                             // dipanggil utas suara, 48 kHz stereo
unsigned long long suaraPutus();
