// Pembaca disc ISO9660: satu berkas ISO melayani semua pembacaan CD lewat satu pegangan yang tetap terbuka.
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
bool citraBuka(const std::string &berkas);          // false bila bukan disc game ini
bool citraAda();
bool citraCari(const std::string &nama, uint32_t &lbn, uint32_t &ukuran);   // huruf kecil, pemisah '/', tanpa ";1"
bool citraBaca(uint64_t awal, void *tujuan, size_t n);
bool citraSalinKecil(const std::string &folder, uint32_t maks);              // salin berkas kecil (ELF, modul) ke folder
