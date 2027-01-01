#pragma once
#include <cstddef>
#include <cstdint>
#include "ps2_runtime.h"
struct EntriFungsi { uint32_t alamat; PS2Runtime::RecompiledFunction fungsi; };
struct ModulKode { const char *nama; uint32_t id, awal, akhir; const EntriFungsi *entri; size_t jumlah; };
extern const ModulKode *const g_modul[];
extern const unsigned g_jumlahModul;
extern uint8_t g_aktif[];
void overlayMulai();                              // pasang modul utama
void overlayPeriksa(const uint8_t *rdram);        // dipanggil tiap FlushCache: cocokkan header MWo3
const char *overlayNama(uint32_t pc);
