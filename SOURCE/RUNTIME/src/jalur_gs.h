// Jalur VIF1 -> VU1 -> GS di utas sendiri. EE hanya menyerahkan salinan rantai DMA; semua keadaan VIF1/VU1/GIF
// dimiliki utas ini selama aktif. Panggil jalurTunggu() sebelum EE menyentuh memori VU1 atau FIFO secara langsung.
#pragma once
#include <cstdint>
#include <functional>
#include <memory>
#include <vector>
class PS2Memory;
struct GpFrame;
void jalurMulai(PS2Memory &mem, std::function<void(std::unique_ptr<GpFrame>)> terima);
void jalurBerhenti();
bool jalurAktif();                                  // true hanya bila dipanggil dari luar utas jalur
std::vector<uint8_t> jalurPenyangga();              // vektor bekas agar tidak mengalokasi terus
void jalurVif1(std::vector<uint8_t> &&d);
void jalurGif(std::vector<uint8_t> &&d);
void jalurVsync(uint64_t dispfb, uint64_t display);
void jalurTunggu();
struct JalurHitung { uint64_t kerjaNs, tungguNs, pekerjaan; }; extern JalurHitung g_jalurHitung;
