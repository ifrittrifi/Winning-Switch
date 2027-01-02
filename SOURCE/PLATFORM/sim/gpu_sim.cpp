#include <atomic>
#include <thread>
#include "ukur.h"
// GPU simulasi: lavapipe tanpa jendela, digambar sinkron tiap vsync, hasilnya bisa dipotret.
#include "ps2_runtime.h"
#include "gpu_vk.h"
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <dlfcn.h>
#include <string>
#include "gs/jalur_gs.h"
extern uint64_t g_sidikGif;
extern std::atomic<int> g_gsPitaMinta; extern void (*g_gsPitaJadi)(std::vector<uint8_t> *);
extern GsRekam *g_gsRekam; extern bool g_gsKeduanya;
void gsSinyal(void *, uint32_t, uint64_t);
#define F(n) static PFN_##n n
F(vkCreateCommandPool); F(vkAllocateCommandBuffers); F(vkBeginCommandBuffer); F(vkEndCommandBuffer); F(vkQueueSubmit); F(vkCreateFence); F(vkWaitForFences); F(vkResetFences);
F(vkResetCommandBuffer); F(vkCreateImage); F(vkGetImageMemoryRequirements); F(vkAllocateMemory); F(vkBindImageMemory); F(vkMapMemory); F(vkGetImageSubresourceLayout); F(vkCmdPipelineBarrier); F(vkGetDeviceQueue);
static VkInstance inst; static VkPhysicalDevice fis; static VkDevice dev; static VkQueue q; static VkCommandBuffer cb; static VkFence fen; static VkImage layar; static uint8_t *peta; static VkDeviceSize pitch;
static const VkExtent2D U{1280, 720};
static uint64_t frameKe; static double detikGpu;
static void mulaiCmd() { VkCommandBufferBeginInfo b{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO}; vkResetCommandBuffer(cb, 0); vkBeginCommandBuffer(cb, &b); }
static void kirimCmd() { vkEndCommandBuffer(cb); VkSubmitInfo s{VK_STRUCTURE_TYPE_SUBMIT_INFO}; s.commandBufferCount = 1; s.pCommandBuffers = &cb; vkResetFences(dev, 1, &fen); vkQueueSubmit(q, 1, &s, fen); vkWaitForFences(dev, 1, &fen, VK_TRUE, ~0ull); }
static bool gambar(const GpFrame *f, int baca)
{
    const auto t0 = std::chrono::steady_clock::now();
    mulaiCmd();
    VkImageMemoryBarrier m{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER}; m.newLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL; m.dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT; m.image = layar; m.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
    vkCmdPipelineBarrier(cb, VK_PIPELINE_STAGE_ALL_COMMANDS_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, 0, nullptr, 0, nullptr, 1, &m);
    std::vector<uint64_t> buang;
    static const bool ukur = [] { const char *z = std::getenv("UKUR"); if (!z) return false; ukurMulai(z, "sim"); g_gsPitaJadi = [](std::vector<uint8_t> *v) { ukurSerah("pita_sim.bin", std::move(*v)); delete v; }; std::thread(ukurPutar).detach(); std::atexit(ukurTutup); return true; }();
    bool kabur = false; uint32_t seg = 0;
    if (ukur && baca < 0)
    {
        for (const auto &d : f->gambar) { kabur |= d.pipa.alfaTulis == TULIS_ALFA; seg += d.jumlah / 3; }
        const uint64_t vs = 7000 + frameKe; const UkurMinta m = ukurMinta(vs, kabur); g_gpuUkur = {true, m.potret, m.tahap, vs};
        static bool pita; if (kabur && !pita) { pita = true; g_gsPitaMinta = 3; }
        UkurFrame u; u.vsync = vs; u.selang = kabur ? 22.0f : 16.7f; u.ee = 9; u.vu = 5; u.gambar = uint32_t(f->gambar.size()); u.segitiga = seg; u.kabur = kabur; ukurCatat(u);
    }
    bool ok = gpuRekam(cb, unsigned(frameKe++), f, baca >= 0 ? VK_NULL_HANDLE : layar, U, buang);
    g_gpuUkur.nyala = false;
    if (ok && baca >= 0) ok = gpuRekamBaca(cb, baca);
    kirimCmd();
    if (!buang.empty()) g_gsRekam->lupakanTekstur(buang);
    detikGpu += std::chrono::duration<double>(std::chrono::steady_clock::now() - t0).count();
    return ok;
}
static bool bacaTarget(void *, std::unique_ptr<GpFrame> f, int t, std::vector<uint8_t> &o) { const bool ok = gambar(f.get(), t); g_gsRekam->kembalikan(std::move(f)); return ok && gpuAmbilBaca(o); }
static bool g_kosong;
void gpuUjiKabur(const GpFrame &f);
static bool belumTerlihat(const GpFrame &f)   // sama dengan kirimFrame di host_switch.cpp
{
    static bool terlihat = std::getenv("PUTAR") != nullptr; static int n;
    if (!terlihat && frameHitam(f) && n < 900) { ++n; return f.tekstur.empty(); }
    if (!terlihat) { terlihat = true; std::fprintf(stderr, "[mulai] gambar pertama sesudah %d frame hitam\n", n); }
    return false;
}
bool gpuSimMulai(int skala, bool keduanya)
{
    if (std::getenv("LEBAR")) { extern float g_lebarX; g_lebarX = 0.75f; }
    g_kosong = std::getenv("GPU_KOSONG") != nullptr;                 // hanya perekam, untuk mengukur beban CPU
    if (g_kosong) { g_gsKeduanya = std::getenv("GPU_KEDUA") != nullptr; static GsRekam rekam({gsSinyal, nullptr, nullptr}); g_gsRekam = &rekam; return true; }
    void *h = dlopen("/opt/lavapipe/libvulkan_lvp.so", RTLD_NOW | RTLD_LOCAL);
    if (!h) { std::fprintf(stderr, "%s\n", dlerror()); return false; }
    auto neg = reinterpret_cast<VkResult (*)(uint32_t *)>(dlsym(h, "vk_icdNegotiateLoaderICDInterfaceVersion")); uint32_t v = 5; if (neg) neg(&v);
    auto gipa = reinterpret_cast<PFN_vkGetInstanceProcAddr>(dlsym(h, "vk_icdGetInstanceProcAddr"));
    VkApplicationInfo ai{VK_STRUCTURE_TYPE_APPLICATION_INFO}; ai.apiVersion = VK_API_VERSION_1_1;
    VkInstanceCreateInfo ic{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO}; ic.pApplicationInfo = &ai;
    if (reinterpret_cast<PFN_vkCreateInstance>(gipa(nullptr, "vkCreateInstance"))(&ic, nullptr, &inst)) return false;
    uint32_t n = 1; reinterpret_cast<PFN_vkEnumeratePhysicalDevices>(gipa(inst, "vkEnumeratePhysicalDevices"))(inst, &n, &fis);
    const float pr = 1; VkDeviceQueueCreateInfo qi{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO}; qi.queueCount = 1; qi.pQueuePriorities = &pr;
    VkDeviceCreateInfo di{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO}; di.queueCreateInfoCount = 1; di.pQueueCreateInfos = &qi;
    if (reinterpret_cast<PFN_vkCreateDevice>(gipa(inst, "vkCreateDevice"))(fis, &di, nullptr, &dev)) return false;
    auto gdpa = reinterpret_cast<PFN_vkGetDeviceProcAddr>(gipa(inst, "vkGetDeviceProcAddr"));
#define G(n) n = reinterpret_cast<PFN_##n>(gdpa(dev, #n))
    G(vkCreateCommandPool); G(vkAllocateCommandBuffers); G(vkBeginCommandBuffer); G(vkEndCommandBuffer); G(vkQueueSubmit); G(vkCreateFence); G(vkWaitForFences); G(vkResetFences);
    G(vkResetCommandBuffer); G(vkCreateImage); G(vkGetImageMemoryRequirements); G(vkAllocateMemory); G(vkBindImageMemory); G(vkMapMemory); G(vkGetImageSubresourceLayout); G(vkCmdPipelineBarrier); G(vkGetDeviceQueue);
    vkGetDeviceQueue(dev, 0, 0, &q);
    VkCommandPool kp; VkCommandPoolCreateInfo ci{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO}; ci.flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT; vkCreateCommandPool(dev, &ci, nullptr, &kp);
    VkCommandBufferAllocateInfo ca{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, nullptr, kp, VK_COMMAND_BUFFER_LEVEL_PRIMARY, 1}; vkAllocateCommandBuffers(dev, &ca, &cb);
    VkFenceCreateInfo fi{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO}; vkCreateFence(dev, &fi, nullptr, &fen);
    VkImageCreateInfo g{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO}; g.imageType = VK_IMAGE_TYPE_2D; g.format = VK_FORMAT_R8G8B8A8_UNORM; g.extent = {U.width, U.height, 1}; g.mipLevels = g.arrayLayers = 1; g.samples = VK_SAMPLE_COUNT_1_BIT; g.tiling = VK_IMAGE_TILING_LINEAR; g.usage = VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    vkCreateImage(dev, &g, nullptr, &layar); VkMemoryRequirements r; vkGetImageMemoryRequirements(dev, layar, &r);
    VkMemoryAllocateInfo ma{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, nullptr, r.size, 0}; VkDeviceMemory mem; vkAllocateMemory(dev, &ma, nullptr, &mem); vkBindImageMemory(dev, layar, mem, 0);
    void *p; vkMapMemory(dev, mem, 0, VK_WHOLE_SIZE, 0, &p); peta = static_cast<uint8_t *>(p);
    VkImageSubresource sr{VK_IMAGE_ASPECT_COLOR_BIT, 0, 0}; VkSubresourceLayout sl; vkGetImageSubresourceLayout(dev, layar, &sr, &sl); peta += sl.offset; pitch = sl.rowPitch;
    GpuOpsi o; o.skala = skala; o.hasilGambar = ukurGambar; o.hasilWaktu = ukurGpu; if (std::getenv("LEBAR")) { extern float g_lebarX; g_lebarX = 0.75f; o.rasio169 = true; } o.cache = "/tmp/pipa_sim.bin";
    if (!gpuMulai({inst, fis, dev, 0, gipa, gdpa}, o)) return false;
    gpuSiapkanPipa();
    g_gsKeduanya = keduanya;
    static GsRekam rekam({gsSinyal, bacaTarget, nullptr});
    g_gsRekam = &rekam;
    return true;
}
bool g_gpuLewati = false;
void gpuSimVsync(uint64_t dispfb, uint64_t display)
{
    if (!g_gsRekam) return;
    static int j = -1;
    if (j < 0) { j = std::getenv("JALUR") ? 1 : 0; if (j) { extern PS2Memory *g_memSim; jalurMulai(*g_memSim, [](std::unique_ptr<GpFrame> f) { if (g_kosong) gpuUjiKabur(*f);
    if (!belumTerlihat(*f) && !g_kosong) gambar(f.get(), -1); g_gsRekam->kembalikan(std::move(f)); }); extern PS2Runtime *g_rtSim; if (std::getenv("IOP_PISAH")) g_rtSim->iopParalelMulai(); } }
    if (j) { jalurVsync(dispfb, display); return; }
    auto f = g_gsRekam->selesai(dispfb, display);
    if (g_kosong) gpuUjiKabur(*f);
    if (!belumTerlihat(*f) && !g_kosong) gambar(f.get(), -1);
    g_gsRekam->kembalikan(std::move(f));
    g_gsRekam->pitaMulai();
}
// Putar rekaman GS (pitags) di lavapipe dan potret frame terakhir; argv: berkas, keluaran, frame ke-
int gpuSimPutar(const char *b, const char *keluar, int maks)
{
    if (!gpuSimMulai(2, false)) return 1;
    FILE *f = std::fopen(b, "rb"); if (!f) return 2;
    std::vector<uint8_t> v(4u << 20); if (std::fread(v.data(), 1, v.size(), f) != v.size()) return 3;
    auto &g = *g_gsRekam; g.isiVram(v.data());
    uint32_t k[2]; int n = 0;
    while (std::fread(k, 4, 2, f) == 2)
    {
        v.resize(k[1]); if (std::fread(v.data(), 1, k[1], f) != k[1]) break;
        uint64_t a[2]; if (k[0] >= 2) std::memcpy(a, v.data(), 16);
        if (k[0] < 2) g.paket(v.data(), k[1], k[0]); else if (k[0] == 2) g.register_(uint8_t(a[0]), a[1]);
        else { auto fr = g.selesai(a[0], a[1]); gambar(fr.get(), -1); g.kembalikan(std::move(fr)); g.pitaMulai(); if (++n >= maks) break; }
    }
    extern void gpuSimPotret(const char *); gpuSimPotret(keluar); extern void gpuSimStatus(); gpuSimStatus(); return 0;
}
void gpuSimPotret(const char *b)
{
    FILE *f = std::fopen(b, "wb"); std::fprintf(f, "P6\n%u %u\n255\n", U.width, U.height);
    for (uint32_t y = 0; y < U.height; ++y) for (uint32_t x = 0; x < U.width; ++x) std::fwrite(peta + y * pitch + x * 4, 1, 3, f);
    std::fclose(f);
}
void gpuSimStatus()
{
    if (std::getenv("SIDIK_GIF")) std::printf("gif=%016llx ", (unsigned long long)g_sidikGif);
    const auto &h = g_gsRekam->hitung;
    std::printf("jalur kerja=%.2fs tunggu=%.2fs n=%llu\n", g_jalurHitung.kerjaNs / 1e9, g_jalurHitung.tungguNs / 1e9, (unsigned long long)g_jalurHitung.pekerjaan);
    std::printf("unggah=%llu byte=%lluM texBaru=%llu gambar=%llu segitiga=%llu lewatVram=%llu takDidukung=%llu | pipaBaru=%u tekstur=%u mem=%uMB pass=%u detikGpu=%.1f frame=%llu\n",
        (unsigned long long)h.unggah, (unsigned long long)h.byteUnggah >> 20, (unsigned long long)h.teksturBaru, (unsigned long long)h.gambar, (unsigned long long)h.segitiga, (unsigned long long)h.lewatVram, (unsigned long long)h.takDidukung,
        g_gpuHitung.pipaBaru, g_gpuHitung.tekstur, g_gpuHitung.memoriMB, g_gpuHitung.pass, detikGpu, (unsigned long long)frameKe);
}
