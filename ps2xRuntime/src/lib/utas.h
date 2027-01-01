// Pembuatan utas dengan penempatan inti (Switch: inti 0..2; PC: bebas).
#pragma once
#include <functional>
enum { UTAS_EE, UTAS_GS, UTAS_TAMPIL, UTAS_SUARA, UTAS_LATAR, UTAS_IOP };
void utasBuat(const char *nama, int peran, std::function<void()> f);
