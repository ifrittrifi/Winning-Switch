// Pembuatan utas dengan penempatan inti (Switch: inti 0..2; PC: bebas).
#pragma once
#include <functional>
enum { UTAS_EE, UTAS_GS, UTAS_TAMPIL, UTAS_SUARA, UTAS_LATAR, UTAS_IOP, UTAS_REKAM, UTAS_LATAR2, UTAS_UKUR };
void utasBuat(const char *nama, int peran, std::function<void()> f);
