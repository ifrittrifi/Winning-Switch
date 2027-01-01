#pragma once
#include <stdexcept>
#define PS2_RESTRICT __restrict
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_syscalls.h"
#include "ps2_stubs.h"
#include "deklarasi.h"
// Anggaran siklus EE: dikurangi inline, scheduler hanya dipanggil saat habis.
extern __attribute__((visibility("hidden"))) int32_t g_anggaranEe;
// Titik lanjut jarang dipakai: nilainya disamarkan agar pohon perbandingannya tidak ikut dijalankan pada panggilan biasa.
static inline __attribute__((always_inline)) uint32_t ps2Lanjut(uint32_t pc) { __asm__("" : "+r"(pc)); return pc; }
bool ps2AnggaranHabis(PS2Runtime *runtime) noexcept;
#define PS2_CEK(n) (__builtin_expect((g_anggaranEe -= (n)) < 0, 0) && ps2AnggaranHabis(runtime))
#define PS2_TABEL(t) ps2AmbilFungsi(runtime, (t))
static inline PS2Runtime::RecompiledFunction ps2AmbilFungsi(PS2Runtime *runtime, uint32_t t)
{
    const uint32_t s = (t - 0x00100000u) >> 2;
    if (__builtin_expect(s < ((0x00E00000u - 0x00100000u) >> 2) && !(t & 3u), 1))
        if (auto f = g_ps2RecompiledFunctionTable[s]; __builtin_expect(f != nullptr, 1)) return f;
    return runtime->lookupFunction(t);
}
#define PS2_PANGGIL(t, f, ft) do { const uint32_t _t = (t); ctx->pc = _t; if (PS2_CEK(8)) return; \
    f(rdram, ctx, runtime); if (__builtin_expect(ctx->pc != (ft), 0)) return; } while (0)
#define PS2_LOMPAT(t, f) do { const uint32_t _t = (t); ctx->pc = _t; if (PS2_CEK(8)) return; \
    f(rdram, ctx, runtime); return; } while (0)
#define PS2_PANGGIL_PILIH(t, ft, ...) do { ctx->pc = (t); if (PS2_CEK(8)) return; \
    __VA_ARGS__ if (__builtin_expect(ctx->pc != (ft), 0)) return; } while (0);
#define PS2_LOMPAT_PILIH(t, ...) do { ctx->pc = (t); if (PS2_CEK(8)) return; __VA_ARGS__ return; } while (0);
