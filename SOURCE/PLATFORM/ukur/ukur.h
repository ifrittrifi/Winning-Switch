// Alat ukur: laporan performa per frame, profil kode, perekam layar, dan rekaman GS. Semuanya masuk ke satu berkas zip.
// Tidak bergantung pada libnx, jadi simulator memakai kode yang sama.
#pragma once
#include <cstdint>
#include <string>
#include <vector>
struct UkurFrame
{
    uint64_t vsync = 0;
    float selang = 0;                                                   // ms sejak frame sebelumnya tampil
    float ee = 0, vu = 0, rekam = 0, iop = 0, tampil = 0;               // ms CPU nyata tiap utas
    float eeTungguGs = 0, eeTungguIop = 0, tungguLayar = 0, susunGpu = 0; // ms menunggu / menyusun perintah
    uint32_t gambar = 0, segitiga = 0, pass = 0, teksturBaru = 0, pipaBaru = 0;
    bool kabur = false;
};
struct UkurMinta { bool potret = false, tahap = false; };
void ukurMulai(const char *zip, const char *versi);
void ukurPutar();                                                       // isi utas penulis, prioritas terendah
bool ukurNyala();
bool ukurLambat();                                                      // rata-rata 20 frame terakhir di atas 18 ms
UkurMinta ukurMinta(uint64_t vsync, bool kabur);                        // dipanggil sebelum frame disusun
void ukurCatat(const UkurFrame &f);
void ukurGpu(uint64_t vsync, const float *ms, const int *target, uint32_t n, float total);
void ukurGambar(int jenis, uint64_t vsync, const uint8_t *rgba, uint32_t w, uint32_t h);   // 0 = layar, 1 = tahap
void ukurSerah(const std::string &nama, std::vector<uint8_t> &&isi);
void ukurTutup();                                                       // tulis sisa; aman dipanggil sekali saat keluar
