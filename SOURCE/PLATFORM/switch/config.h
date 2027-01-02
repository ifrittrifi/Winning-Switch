// config.ini di folder NRO, dibuat otomatis bila belum ada.
#pragma once
struct Setelan { int resolusi = 2; bool lebar = true, fps = true, profil = false, ukur = true; };
Setelan muatSetelan(const char *berkas);
