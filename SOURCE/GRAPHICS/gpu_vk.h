// Perender Vulkan untuk GpFrame. Device dibuat dari luar (MesaBO2 di Switch, lavapipe di simulator).
#pragma once
#include <functional>
#include <vector>
#include <vulkan/vulkan.h>
#include "gs_rekam.h"

#define GPU_SLOT 3
struct GpuAlat
{
    VkInstance instance; VkPhysicalDevice fisik; VkDevice device; uint32_t keluarga;
    PFN_vkGetInstanceProcAddr gipa; PFN_vkGetDeviceProcAddr gdpa;
};
struct GpuOpsi
{
    int skala = 2;                         // kelipatan resolusi asli (512x448)
    bool mipmap = true;
    int anisotropi = 0;
    bool rasio169 = false;                 // true: regangkan ke seluruh layar
    const char *cache = nullptr;           // berkas cache pipeline
    std::function<void(const char *)> catat;
    // alat ukur: jenis 0 = layar 320x180, 1 = peta 2048x896 berisi 32 petak 256x224, satu petak per pass
    std::function<void(int jenis, uint64_t vsync, const uint8_t *rgba, uint32_t w, uint32_t h)> hasilGambar;
    std::function<void(uint64_t vsync, const float *ms, const int *target, uint32_t n, float total)> hasilWaktu;
    std::function<void(const char *)> jagaMulai; std::function<void()> jagaSelesai;
};
bool gpuMulai(const GpuAlat &a, const GpuOpsi &o);
void gpuSiapkanPipa();                     // kompilasi semua keadaan yang dikenal (boleh dari thread lain)
// Rekam satu frame. layar: gambar tujuan (TRANSFER_DST_OPTIMAL); VK_NULL_HANDLE = tidak ditampilkan.
// f boleh null (tampilkan ulang). Tekstur yang dibuang dilaporkan lewat `dibuang`.
bool gpuRekam(VkCommandBuffer cmd, unsigned slot, const GpFrame *f, VkImage layar, VkExtent2D ukuran, std::vector<uint64_t> &dibuang);
// Rekam penyalinan target (diperkecil ke ukuran asli) ke buffer; panggil hasilnya sesudah fence selesai.
bool gpuRekamBaca(VkCommandBuffer cmd, int target);
bool gpuAmbilBaca(std::vector<uint8_t> &rgba);
void gpuSimpanCache();
struct GpuHitung { uint32_t gambar, pipaBaru, tekstur, memoriMB, pass; }; extern GpuHitung g_gpuHitung;
struct GpuUkur { bool nyala = false, potret = false, tahap = false; uint64_t vsync = 0; }; extern GpuUkur g_gpuUkur;   // diisi sebelum gpuRekam
