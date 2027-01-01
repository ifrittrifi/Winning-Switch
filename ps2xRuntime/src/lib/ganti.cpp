// Pengganti fungsi khusus World Soccer Winning Eleven 10 (SLPM-66374). Alamatnya ada di tools/ganti.txt.
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstdio>
#include <cstring>
#define KEMBALI(v) do { setReturnS32(ctx, (v)); ctx->pc = getRegU32(ctx, 31); } while (0)

// Game hanya mencari "dev9" dan "hdd" (hard disk PS2). LOADFILE milik BIOS tidak ada, jadi dijawab langsung: tidak terpasang.
void ganti_sceSifSearchModuleByName(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    std::fprintf(stderr, "[iop] cari modul '%s': tidak ada\n", reinterpret_cast<const char *>(rdram + (getRegU32(ctx, 4) & 0x1FFFFFFu)));
    KEMBALI(-202);
}

extern float g_lebarX; float g_lebarX = 1.0f;   // 0,75 = layar 16:9 (lihat alat/tambal.py dan gs_rekam.cpp)
