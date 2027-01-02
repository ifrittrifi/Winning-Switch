#include "gpu_vk.h"
#include "shaders/shaders.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <array>
#include <map>
#include <mutex>
#include <string>
#include <unordered_map>

#define FUNGSI(X) \
    X(vkCreateImage) X(vkDestroyImage) X(vkGetImageMemoryRequirements) X(vkAllocateMemory) X(vkFreeMemory) X(vkBindImageMemory) \
    X(vkCreateImageView) X(vkDestroyImageView) X(vkCreateBuffer) X(vkDestroyBuffer) X(vkGetBufferMemoryRequirements) \
    X(vkBindBufferMemory) X(vkMapMemory) X(vkCreateRenderPass) X(vkCreateFramebuffer) X(vkDestroyFramebuffer) X(vkCreateShaderModule) \
    X(vkCreateDescriptorSetLayout) X(vkCreatePipelineLayout) X(vkCreateGraphicsPipelines) X(vkCreateDescriptorPool) \
    X(vkAllocateDescriptorSets) X(vkFreeDescriptorSets) X(vkUpdateDescriptorSets) X(vkCreateSampler) X(vkCmdPipelineBarrier) \
    X(vkCmdCopyBufferToImage) X(vkCmdCopyImageToBuffer) X(vkCmdBeginRenderPass) X(vkCmdEndRenderPass) X(vkCmdBindPipeline) X(vkCmdBindDescriptorSets) \
    X(vkCmdBindVertexBuffers) X(vkCmdBindIndexBuffer) X(vkCmdSetViewport) X(vkCmdSetScissor) X(vkCmdDrawIndexed) \
    X(vkCmdBlitImage) X(vkCmdCopyImage) X(vkCmdSetBlendConstants) X(vkCmdClearColorImage) X(vkCmdClearAttachments) X(vkCmdPushConstants) \
    X(vkCreatePipelineCache) X(vkGetPipelineCacheData) X(vkCreateQueryPool) X(vkCmdResetQueryPool) X(vkCmdWriteTimestamp) X(vkGetQueryPoolResults)

GpuHitung g_gpuHitung;
GpuUkur g_gpuUkur;
namespace
{
#define D(n) PFN_##n n##_;
FUNGSI(D)
#undef D
GpuAlat alat;
GpuOpsi opsi;
VkPhysicalDeviceMemoryProperties sifat;
void catat(const char *f, long a = 0, long b = 0) { char t[200]; std::snprintf(t, sizeof t, f, a, b); if (opsi.catat) opsi.catat(t); else std::fprintf(stderr, "%s\n", t); }
#define OK(x) do { const VkResult r_ = (x); if (r_ != VK_SUCCESS) { catat("[gpu] gagal %ld di baris %ld", long(r_), __LINE__); return false; } } while (0)

uint32_t jenisMem(uint32_t bit, VkMemoryPropertyFlags mau)
{
    for (uint32_t i = 0; i < sifat.memoryTypeCount; ++i)
        if ((bit >> i & 1) && (sifat.memoryTypes[i].propertyFlags & mau) == mau) return i;
    for (uint32_t i = 0; i < sifat.memoryTypeCount; ++i) if (bit >> i & 1) return i;
    return 0;
}
// ---- pengalokasi memori tekstur: potongan 16 MB dengan daftar celah ----
constexpr VkDeviceSize POTONG = 16u << 20;
struct Potongan { VkDeviceMemory mem; uint32_t jenis; std::map<VkDeviceSize, VkDeviceSize> celah; };
std::vector<Potongan> potongan;
struct Tempat { int p = -1; VkDeviceSize awal = 0, n = 0; VkDeviceMemory khusus = VK_NULL_HANDLE; };
bool pesan(const VkMemoryRequirements &r, Tempat &t)
{
    const uint32_t j = jenisMem(r.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    if (r.size > POTONG / 2)
    {
        VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, nullptr, r.size, j};
        t.n = r.size;
        OK(vkAllocateMemory_(alat.device, &ai, nullptr, &t.khusus));
        return true;
    }
    for (int k = 0;; ++k)
    {
        if (k == int(potongan.size()))
        {
            Potongan p{}; p.jenis = j;
            VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, nullptr, POTONG, j};
            OK(vkAllocateMemory_(alat.device, &ai, nullptr, &p.mem));
            p.celah[0] = POTONG;
            potongan.push_back(std::move(p));
            g_gpuHitung.memoriMB += 16;
        }
        auto &p = potongan[k];
        if (p.jenis != j) continue;
        for (auto it = p.celah.begin(); it != p.celah.end(); ++it)
        {
            const VkDeviceSize a = (it->first + r.alignment - 1) / r.alignment * r.alignment, akhir = it->first + it->second;
            if (a + r.size > akhir) continue;
            const VkDeviceSize mula = it->first;
            p.celah.erase(it);
            if (a > mula) p.celah[mula] = a - mula;
            if (a + r.size < akhir) p.celah[a + r.size] = akhir - a - r.size;
            t.p = k; t.awal = a; t.n = r.size;
            return true;
        }
    }
}
void lepas(Tempat &t)
{
    if (t.khusus) { vkFreeMemory_(alat.device, t.khusus, nullptr); t.khusus = VK_NULL_HANDLE; return; }
    if (t.p < 0) return;
    auto &c = potongan[t.p].celah;
    auto it = c.emplace(t.awal, t.n).first;
    auto n = std::next(it);
    if (n != c.end() && it->first + it->second == n->first) { it->second += n->second; c.erase(n); }
    if (it != c.begin()) { auto l = std::prev(it); if (l->first + l->second == it->first) { l->second += it->second; c.erase(it); } }
    t.p = -1;
}
struct Gambar { VkImage g = VK_NULL_HANDLE; VkImageView v = VK_NULL_HANDLE; Tempat t; uint32_t w = 0, h = 0, mip = 1; };
bool buatGambar(Gambar &o, uint32_t w, uint32_t h, uint32_t mip, VkFormat f, VkImageUsageFlags guna, VkImageAspectFlags aspek)
{
    VkImageCreateInfo ci{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    ci.imageType = VK_IMAGE_TYPE_2D; ci.format = f; ci.extent = {w, h, 1}; ci.mipLevels = mip; ci.arrayLayers = 1;
    ci.samples = VK_SAMPLE_COUNT_1_BIT; ci.tiling = VK_IMAGE_TILING_OPTIMAL; ci.usage = guna;
    OK(vkCreateImage_(alat.device, &ci, nullptr, &o.g));
    VkMemoryRequirements r;
    vkGetImageMemoryRequirements_(alat.device, o.g, &r);
    if (!pesan(r, o.t)) return false;
    OK(vkBindImageMemory_(alat.device, o.g, o.t.khusus ? o.t.khusus : potongan[o.t.p].mem, o.t.awal));
    VkImageViewCreateInfo vi{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
    vi.image = o.g; vi.viewType = VK_IMAGE_VIEW_TYPE_2D; vi.format = f; vi.subresourceRange = {aspek, 0, mip, 0, 1};
    OK(vkCreateImageView_(alat.device, &vi, nullptr, &o.v));
    o.w = w; o.h = h; o.mip = mip;
    return true;
}
void hapusGambar(Gambar &g)
{
    if (g.v) vkDestroyImageView_(alat.device, g.v, nullptr);
    if (g.g) vkDestroyImage_(alat.device, g.g, nullptr);
    lepas(g.t);
    g = Gambar{};
}
struct Penyangga { VkBuffer b = VK_NULL_HANDLE; VkDeviceMemory m = VK_NULL_HANDLE; uint8_t *p = nullptr; VkDeviceSize n = 0; };
bool tumbuh(Penyangga &b, VkDeviceSize perlu, VkBufferUsageFlags guna, bool cache = false)
{
    if (b.n >= perlu) return true;
    if (b.b) { vkDestroyBuffer_(alat.device, b.b, nullptr); vkFreeMemory_(alat.device, b.m, nullptr); b = Penyangga{}; }
    VkDeviceSize n = 1 << 20;
    while (n < perlu) n *= 2;
    VkBufferCreateInfo bi{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
    bi.size = n; bi.usage = guna;
    OK(vkCreateBuffer_(alat.device, &bi, nullptr, &b.b));
    VkMemoryRequirements r;
    vkGetBufferMemoryRequirements_(alat.device, b.b, &r);
    VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, nullptr, r.size,
        jenisMem(r.memoryTypeBits, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT | (cache ? VK_MEMORY_PROPERTY_HOST_CACHED_BIT : 0))};
    OK(vkAllocateMemory_(alat.device, &ai, nullptr, &b.m));
    OK(vkBindBufferMemory_(alat.device, b.b, b.m, 0));
    void *p;
    OK(vkMapMemory_(alat.device, b.m, 0, VK_WHOLE_SIZE, 0, &p));
    b.p = static_cast<uint8_t *>(p); b.n = n;
    return true;
}

// ---- sumber daya ----
VkRenderPass pass, passBersih; VkDescriptorSetLayout tataSet; VkPipelineLayout tata; VkShaderModule modV, modF, modT; VkPipelineCache cachePipa;
VkSampler sampler[16];
struct Hash { size_t operator()(const GpKunciPipa &k) const { uint64_t a = 0, b = 0; std::memcpy(&a, &k, 8); std::memcpy(&b, reinterpret_cast<const char *>(&k) + 8, 8); a ^= (b + (uint64_t(k.texLW) << 8 | k.texLH)) * 0x9E3779B97F4A7C15ull; a *= 0xFF51AFD7ED558CCDull; return size_t(a ^ a >> 32); } };
std::unordered_map<GpKunciPipa, VkPipeline, Hash> pipa; std::mutex kunciPipa; bool adaBaru;
struct Tekstur { Gambar g; uint64_t dipakai = 0; VkDescriptorSet set[16] = {}; VkDescriptorPool kolam[16] = {}; };
std::unordered_map<uint64_t, Tekstur> tekstur;
Gambar putih; VkDescriptorSet setPutih;
// Tekstur yang tidak dipakai lagi disimpan utuh (gambar, view, descriptor) dan dipakai ulang untuk ukuran yang sama. Menghancurkannya
// sekaligus tiap 64 frame membuat sendatan 20-75 ms di Switch (laporan 03d0e1e).
std::map<uint64_t, std::vector<Tekstur>> cadangan; uint32_t jumlahCadangan;
uint64_t kunciUkuran(uint32_t w, uint32_t h, uint32_t mip) { return uint64_t(w) << 32 | uint64_t(h) << 8 | mip; }
std::vector<VkDescriptorPool> kolam;
struct TargetG { uint32_t fbp, w, h; Gambar warna, dalam; VkFramebuffer fb; VkDescriptorSet set[16]; bool dibaca; Gambar salin; VkDescriptorSet setSalin[16]; bool salinSiap; uint64_t ditulis = 0, versi = 0, versiSalin = ~0ull; VkRect2D isiSalin{}; };
std::vector<TargetG> target;
std::vector<std::pair<uint64_t, Gambar>> sampah;
struct Slot { Penyangga titik, indeks, unggah; } slot[GPU_SLOT];
uint64_t detak = 1; bool siap, putihSiap; int tampilLama = -1; uint32_t tampilW = 512, tampilH = 448;
Penyangga bacaBuf; Gambar bacaKecil; uint32_t bacaW, bacaH;

bool setBaru(VkDescriptorSet &s, VkDescriptorPool *dari, VkImageView v, VkSampler sm)
{
    for (size_t i = kolam.size();; )
    {
        if (i-- == 0)
        {
            VkDescriptorPoolSize ps{VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 512};
            VkDescriptorPoolCreateInfo ci{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
            ci.flags = VK_DESCRIPTOR_POOL_CREATE_FREE_DESCRIPTOR_SET_BIT; ci.maxSets = 512; ci.poolSizeCount = 1; ci.pPoolSizes = &ps;
            VkDescriptorPool p;
            OK(vkCreateDescriptorPool_(alat.device, &ci, nullptr, &p));
            kolam.push_back(p);
            i = kolam.size() - 1;
        }
        VkDescriptorSetAllocateInfo ai{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO, nullptr, kolam[i], 1, &tataSet};
        if (vkAllocateDescriptorSets_(alat.device, &ai, &s) != VK_SUCCESS) continue;
        if (dari) *dari = kolam[i];
        VkDescriptorImageInfo ii{sm, v, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
        VkWriteDescriptorSet w{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
        w.dstSet = s; w.descriptorCount = 1; w.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER; w.pImageInfo = &ii;
        vkUpdateDescriptorSets_(alat.device, 1, &w, 0, nullptr);
        return true;
    }
}
void halang(VkCommandBuffer c, VkImage g, VkImageLayout a, VkImageLayout b, VkPipelineStageFlags ps, VkAccessFlags pa, VkPipelineStageFlags qs, VkAccessFlags qa,
            VkImageAspectFlags aspek = VK_IMAGE_ASPECT_COLOR_BIT, uint32_t mip = 0, uint32_t nmip = VK_REMAINING_MIP_LEVELS)
{
    VkImageMemoryBarrier m{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
    m.srcAccessMask = pa; m.dstAccessMask = qa; m.oldLayout = a; m.newLayout = b;
    m.srcQueueFamilyIndex = m.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    m.image = g; m.subresourceRange = {aspek, mip, nmip, 0, 1};
    vkCmdPipelineBarrier_(c, ps, qs, 0, 0, nullptr, 0, nullptr, 1, &m);
}
constexpr VkImageLayout L_COLOR = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, L_BACA = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
                        L_SRC = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, L_DST = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
constexpr VkPipelineStageFlags S_COLOR = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, S_FRAG = VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, S_TRF = VK_PIPELINE_STAGE_TRANSFER_BIT;

using KunciTempel = std::array<uint32_t, 12>;   // konstanta shaders/tempel.frag: keadaan 10 lapisan, jumlahnya, batas topeng
VkPipeline buatPipa(const GpKunciPipa &k, const KunciTempel *tempel = nullptr)
{
    VkPipelineShaderStageCreateInfo st[2]{};
    const int32_t sc[12] = {k.tme, k.tfx, k.tcc, k.kabut, k.atst ? k.atst : 1, k.aref, k.campur, k.khusus, k.klemU, k.klemV, 1 << k.texLW, 1 << k.texLH};
    VkSpecializationMapEntry me[12];
    for (uint32_t i = 0; i < 12; ++i) me[i] = {i, i * 4, 4};
    VkSpecializationInfo si{12, me, sizeof sc, sc};
    for (int i = 0; i < 2; ++i)
    {
        st[i].sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
        st[i].stage = i ? VK_SHADER_STAGE_FRAGMENT_BIT : VK_SHADER_STAGE_VERTEX_BIT;
        st[i].module = i ? modF : modV; st[i].pName = "main";
    }
    st[1].pSpecializationInfo = &si;
    const VkSpecializationInfo st2{12, me, sizeof(KunciTempel), tempel};
    if (tempel) { st[1].module = modT; st[1].pSpecializationInfo = &st2; }
    const VkVertexInputBindingDescription bd{0, sizeof(GpVertex), VK_VERTEX_INPUT_RATE_VERTEX};
    const VkVertexInputAttributeDescription at[4] = {{0, 0, VK_FORMAT_R32G32B32_SFLOAT, 0}, {1, 0, VK_FORMAT_R32G32B32_SFLOAT, 12}, {2, 0, VK_FORMAT_R8G8B8A8_UNORM, 24}, {3, 0, VK_FORMAT_R32_UINT, 28}};
    VkPipelineVertexInputStateCreateInfo vi{VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
    vi.vertexBindingDescriptionCount = 1; vi.pVertexBindingDescriptions = &bd; vi.vertexAttributeDescriptionCount = 4; vi.pVertexAttributeDescriptions = at;
    VkPipelineInputAssemblyStateCreateInfo ia{VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO}; ia.topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    VkPipelineViewportStateCreateInfo vp{VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO}; vp.viewportCount = vp.scissorCount = 1;
    VkPipelineRasterizationStateCreateInfo rs{VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO}; rs.polygonMode = VK_POLYGON_MODE_FILL; rs.cullMode = VK_CULL_MODE_NONE; rs.lineWidth = 1;
    VkPipelineMultisampleStateCreateInfo ms{VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO}; ms.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;
    VkPipelineDepthStencilStateCreateInfo ds{VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO};
    ds.depthTestEnable = k.zTulis || k.zUji > Z_SELALU; ds.depthWriteEnable = k.zTulis;
    ds.depthCompareOp = k.zUji == Z_GEQUAL ? VK_COMPARE_OP_GREATER_OR_EQUAL : k.zUji == Z_GREATER ? VK_COMPARE_OP_GREATER : VK_COMPARE_OP_ALWAYS;
    VkPipelineColorBlendAttachmentState ba{}; ba.colorWriteMask = k.alfaTulis == TULIS_ALFA ? 8 : k.alfaTulis == TULIS_WARNA ? 7 : 15;
    ba.blendEnable = k.campur != CAMPUR_MATI;
    const bool tetap = k.campur == CAMPUR_TETAP || k.campur == CAMPUR_TAMBAH_TETAP;
    ba.srcColorBlendFactor = tetap ? VK_BLEND_FACTOR_CONSTANT_ALPHA : k.campur == CAMPUR_TAMBAH ? VK_BLEND_FACTOR_ONE : VK_BLEND_FACTOR_SRC_ALPHA;
    ba.dstColorBlendFactor = k.campur == CAMPUR_TETAP ? VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_ALPHA : k.campur == CAMPUR_TAMBAH || tetap ? VK_BLEND_FACTOR_ONE : VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    ba.srcAlphaBlendFactor = VK_BLEND_FACTOR_ONE; ba.dstAlphaBlendFactor = VK_BLEND_FACTOR_ZERO;
    VkPipelineColorBlendStateCreateInfo cb{VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO}; cb.attachmentCount = 1; cb.pAttachments = &ba;
    const VkDynamicState dy[3] = {VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR, VK_DYNAMIC_STATE_BLEND_CONSTANTS};
    VkPipelineDynamicStateCreateInfo di{VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO}; di.dynamicStateCount = 3; di.pDynamicStates = dy;
    VkGraphicsPipelineCreateInfo pi{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
    pi.stageCount = 2; pi.pStages = st; pi.pVertexInputState = &vi; pi.pInputAssemblyState = &ia; pi.pViewportState = &vp; pi.pRasterizationState = &rs;
    pi.pMultisampleState = &ms; pi.pDepthStencilState = &ds; pi.pColorBlendState = &cb; pi.pDynamicState = &di; pi.layout = tata; pi.renderPass = pass;
    VkPipeline p = VK_NULL_HANDLE;
    if (opsi.jagaMulai) { char t[40]; uint32_t a[3]; std::memcpy(a, &k, 12); std::snprintf(t, sizeof t, "%08x%08x%08x", a[0], a[1], a[2]); opsi.jagaMulai(t); }
    const VkResult r = vkCreateGraphicsPipelines_(alat.device, cachePipa, 1, &pi, nullptr, &p);
    if (opsi.jagaSelesai) opsi.jagaSelesai();
    if (r != VK_SUCCESS) catat("[gpu] pipeline gagal %ld", r);
    ++g_gpuHitung.pipaBaru;
    return p;
}
VkPipeline cariPipa(const GpKunciPipa &k)
{
    std::lock_guard<std::mutex> l(kunciPipa);
    auto it = pipa.find(k);
    if (it != pipa.end()) return it->second;
    adaBaru = true;
#if defined(PS2X_SIM)
    if (std::getenv("CATAT_PIPA")) std::fprintf(stderr, "PIPA {%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d},\n", k.campur, k.zUji, k.zTulis, k.tme, k.tfx, k.tcc, k.kabut, k.atst, k.aref, k.khusus, k.alfaTulis == TULIS_SEMUA ? 0 : k.alfaTulis, k.klemU, k.klemV, k.texLW, k.texLH);
#endif
    return pipa[k] = buatPipa(k);
}
VkPipeline cariPipaTempel(const KunciTempel &k)
{
    static std::map<KunciTempel, VkPipeline> p; static std::mutex m;
    std::lock_guard<std::mutex> l(m);
    auto &x = p[k];
    if (!x)
    {
        GpKunciPipa q{}; q.campur = CAMPUR_MATI; q.zUji = Z_SELALU; q.alfaTulis = TULIS_WARNA; x = buatPipa(q, &k);
#if defined(PS2X_SIM)
        if (std::getenv("CATAT_PIPA")) { std::fprintf(stderr, "TEMPEL {{"); for (uint32_t v : k) std::fprintf(stderr, "0x%x,", v); std::fprintf(stderr, "}},\n"); }
#endif
        adaBaru = true;
    }
    return x;
}
// Gambar yang berupa satu persegi utuh (tersusun dari petak bersebelahan) dengan koordinat tekstur lurus dari 0.
struct Persegi { float x0, y0, x1, y1, su, sv; };
bool bacaPersegi(const GpFrame &f, const GpGambar &d, Persegi &o)
{
    if (!d.jumlah || d.jumlah % 6) return false;
    o = {1e9f, 1e9f, -1e9f, -1e9f, 0, 0}; float luas = 0, u1 = 0, v1 = 0;
    const GpVertex &w = f.titik[f.indeks[d.awal]];
    for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i)
    {
        const GpVertex &v = f.titik[f.indeks[i]];
        if (v.q != 1.0f || std::memcmp(v.rgba, w.rgba, 4)) return false;
        o.x0 = std::min(o.x0, v.x); o.y0 = std::min(o.y0, v.y); o.x1 = std::max(o.x1, v.x); o.y1 = std::max(o.y1, v.y); u1 = std::max(u1, v.s); v1 = std::max(v1, v.t);
    }
    if (o.x1 - o.x0 < 64 || o.y1 - o.y0 < 64) return false;
    for (uint32_t i = d.awal; i < d.awal + d.jumlah; i += 6) { const GpVertex &a = f.titik[f.indeks[i]], &b = f.titik[f.indeks[i + 5]]; luas += std::abs((b.x - a.x) * (b.y - a.y)); }
    if (std::abs(luas - (o.x1 - o.x0) * (o.y1 - o.y0)) > 1.0f) return false;
    o.su = u1 / (o.x1 - o.x0); o.sv = v1 / (o.y1 - o.y0);
    for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i) { const GpVertex &v = f.titik[f.indeks[i]]; if (std::abs((v.x - o.x0) * o.su - v.s) > 1e-3f || std::abs((v.y - o.y0) * o.sv - v.t) > 1e-3f) return false; }
    return true;
}
// Efek kabur (lihat shaders/tempel.frag): gambar awal..akhir menyusun blur di target lain, lalu (kadang) satu gambar topeng, lalu gambar
// 'tempel' mengembalikannya ke target asal. Semuanya diganti satu gambar yang hanya membaca salinan target asal.
struct Kabur { size_t awal, akhir, tempel; KunciTempel kunci; struct { float ukuran[4], lain[4], geser[10][2]; } k; };
char sebabKabur[160];   // mengapa rangkaian terakhir tidak digabung (masuk log bila tempelnya dilewati)
void cariKabur(const GpFrame &f, std::vector<Kabur> &o)
{
    o.clear();
    static const bool mati = std::getenv("TANPA_GABUNG");
    for (size_t i = 0; i + 1 < f.gambar.size() && !mati; ++i)
    {
        const GpGambar &a = f.gambar[i];
        auto cocok = [&](const GpGambar &d, bool pertama) {
            const GpKunciPipa &q = d.pipa;
            return d.tekstur >> 63 && d.tekstur == a.tekstur && (d.tekstur & 0xFF) != d.target && d.target == a.target && (d.sampler & 7) == 7 && d.sampler == a.sampler && d.x0 == a.x0 && d.y0 == a.y0 && d.x1 == a.x1 && d.y1 == a.y1 &&
                   q.tme && q.tfx == 0 && q.tcc && !q.kabut && !q.garis && !q.zTulis && q.zUji <= Z_SELALU && q.alfaTulis == TULIS_SEMUA && (q.khusus & KH_DARI_TARGET) && !(q.khusus & KH_KLEM) &&
                   (pertama ? q.campur == CAMPUR_MATI && q.atst <= 1 && !(q.khusus & (KH_DATE0 | KH_DATE1)) : q.campur == CAMPUR_TETAP || q.campur == CAMPUR_MATI);
        };
        if (!cocok(a, true)) continue;
        const uint32_t asal = uint32_t(a.tekstur & 0xFF);
        Kabur k{}; Persegi p0{}; uint32_t n = 0; size_t j = i;
        for (; j < f.gambar.size() && n < 10; ++j)
        {
            const GpGambar &d = f.gambar[j]; Persegi p;
            if (!cocok(d, j == i) || !bacaPersegi(f, d, p)) break;
            if (j == i) p0 = p;
            else if (std::abs(p.su - p0.su) > 1e-6f || std::abs(p.sv - p0.sv) > 1e-6f || std::abs(p.x1 - p.x0 - p0.x1 + p0.x0) > 0.01f || std::abs(p.y1 - p.y0 - p0.y1 + p0.y0) > 0.01f) break;
            const uint8_t *c = f.titik[f.indeks[d.awal]].rgba; const GpKunciPipa &q = d.pipa;
            if (c[0] != c[1] || c[0] != c[2] || c[3] != 128) break;
            k.k.geser[n][0] = p.x0; k.k.geser[n][1] = p.y0;
            k.kunci[n] = uint32_t(std::min<uint32_t>(q.campur == CAMPUR_MATI ? 128u : d.tetap, 255)) | uint32_t(c[0]) << 8 | uint32_t(q.atst <= 1 ? 1 : q.atst) << 16 | uint32_t(q.atst <= 1 ? 0 : q.aref) << 19 |
                         (q.khusus & KH_DATE1 ? 2u : q.khusus & KH_DATE0 ? 1u : 0u) << 27 | (q.khusus & KH_FBA ? 1u << 30 : 0u) | (q.khusus & KH_ALFA16 ? 1u << 31 : 0u);
            ++n;
        }
        auto sebab = [&](const char *t, int a1 = 0, int a2 = 0) { std::snprintf(sebabKabur, sizeof sebabKabur, "%s %d %d (gambar %zu, lapisan %u, lanjut %zu dari %zu, target %d)", t, a1, a2, i, n, j, f.gambar.size(), int(a.target)); };
        if (!n) { sebab("persegi"); continue; }
        if (j >= f.gambar.size()) { sebab("habis"); continue; }
        k.awal = i; k.akhir = j - 1; k.kunci[10] = n;
        // topeng: salinan target ke dirinya sendiri yang hanya menyalakan bit alfa
        if (const GpGambar &m = f.gambar[j]; m.target == asal && m.pipa.alfaTulis == TULIS_ALFA && m.tekstur >> 63 && (m.tekstur & 0xFF) == asal)
        {
            const GpKunciPipa &q = m.pipa; Persegi p;
            if (q.atst != 2 || !(q.khusus & KH_FBA) || q.khusus & (KH_DATE0 | KH_DATE1 | KH_KLEM) || q.zUji > Z_SELALU || q.zTulis || !q.tcc || q.tfx != 1 || !bacaPersegi(f, m, p) || p.x0 > 0 || p.y0 > 0 ||
                std::abs(p.su * float(1u << m.lebarLog) - 1) > 1e-3f || std::abs(p.sv * float(1u << m.tinggiLog) - 1) > 1e-3f) { sebab("topeng", q.atst, q.khusus); continue; }
            k.kunci[11] = q.aref; ++j;
        }
        if (j >= f.gambar.size()) continue;
        const GpGambar &t = f.gambar[j]; const GpKunciPipa &w = t.pipa;
        if (t.target != asal || !(t.tekstur >> 63) || (t.tekstur & 0xFF) != a.target || !(w.khusus & KH_DATE1) || w.campur != CAMPUR_MATI || w.atst > 1 || w.tfx || w.zTulis || w.zUji > Z_SELALU || w.alfaTulis == TULIS_ALFA || w.kabut || w.khusus & KH_KLEM) { sebab("tempel", w.khusus, t.target); continue; }
        // hasil blur dan alfa asal tidak boleh dipakai gambar lain sesudahnya
        int lain = f.tampil == int(a.target) ? 9999 : 0;
        for (size_t x = j + 1; x < f.gambar.size() && !lain; ++x) { const GpGambar &d = f.gambar[x]; if ((d.tekstur >> 63 && (d.tekstur & 0xFF) == a.target) || (d.target == asal && d.pipa.khusus & (KH_DATE0 | KH_DATE1))) lain = int(x); }
        if (lain) { sebab("dipakai lagi", lain, lain < 9999 ? f.gambar[size_t(lain)].pipa.khusus : 0); continue; }
        k.tempel = j;
        k.k.ukuran[0] = p0.su; k.k.ukuran[1] = p0.sv; k.k.ukuran[2] = p0.x1 - p0.x0; k.k.ukuran[3] = p0.y1 - p0.y0;
        k.k.lain[2] = float(1u << t.lebarLog); k.k.lain[3] = float(1u << t.tinggiLog);
        o.push_back(k);
        i = j;
    }
}
// Penjaga: pada frame-frame pertama yang kabur, layar sebelum dan sesudah ditempel dikecilkan dan dibaca balik. Bila latar yang tadinya
// terang menjadi hitam, efeknya dimatikan (latar tetap tajam) dan dicatat di log.
constexpr uint32_t kJw = 16, kJh = 16, kJagaMaks = 40;
struct Jaga { Penyangga buf; bool ada = false; } jaga[GPU_SLOT]; Gambar jagaG; uint32_t jagaCek, jagaBuruk; bool kaburMati;
void jagaBaca(unsigned slot)
{
    Jaga &g = jaga[slot];
    if (!g.ada) return;
    g.ada = false;
    const uint8_t *a = static_cast<const uint8_t *>(static_cast<const void *>(g.buf.p)), *b = a + kJw * kJh * 4;
    uint32_t terang = 0, hitam = 0; uint64_t la = 0, lb = 0;
    for (uint32_t i = 0; i < kJw * kJh; ++i)
    {
        const uint32_t x = a[i * 4] + a[i * 4 + 1] + a[i * 4 + 2], y = b[i * 4] + b[i * 4 + 1] + b[i * 4 + 2];
        la += x; lb += y;
        if (x > 60) { ++terang; hitam += y < 12; }
    }
    ++jagaCek; const bool buruk = terang >= 32 && hitam * 4 > terang; jagaBuruk += buruk;
    if (jagaCek <= 2 || buruk || jagaCek == kJagaMaks) std::fprintf(stderr, "[kabur] cek %u: terang sebelum=%.1f sesudah=%.1f petak terang=%u menjadi hitam=%u -> %s\n", jagaCek, double(la) / (3 * kJw * kJh), double(lb) / (3 * kJw * kJh), terang, hitam, buruk ? "SALAH" : "benar");
    if (jagaBuruk >= 2 && !kaburMati) { kaburMati = true; std::fprintf(stderr, "[kabur] tempel gagal di GPU ini: efek latar kabur dimatikan\n"); }
}
void jagaPotret(VkCommandBuffer cmd, unsigned slot, const Gambar &g, VkImageLayout tata0, int baris)
{
    Jaga &j = jaga[slot];
    const VkImageUsageFlags guna = VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    if ((!jagaG.g && !buatGambar(jagaG, kJw, kJh, 1, VK_FORMAT_R8G8B8A8_UNORM, guna | VK_IMAGE_USAGE_SAMPLED_BIT, VK_IMAGE_ASPECT_COLOR_BIT)) || !tumbuh(j.buf, kJw * kJh * 8, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true)) return;
    const VkPipelineStageFlags semua = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT; const VkAccessFlags ma = VK_ACCESS_MEMORY_READ_BIT | VK_ACCESS_MEMORY_WRITE_BIT;
    halang(cmd, g.g, tata0, L_SRC, semua, ma, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    halang(cmd, jagaG.g, VK_IMAGE_LAYOUT_UNDEFINED, L_DST, S_TRF, VK_ACCESS_TRANSFER_READ_BIT, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT);
    VkImageBlit b{}; b.srcSubresource = b.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    b.srcOffsets[1] = {int32_t(std::min(g.w, 512u * uint32_t(opsi.skala))), int32_t(std::min(g.h, 448u * uint32_t(opsi.skala))), 1}; b.dstOffsets[1] = {int32_t(kJw), int32_t(kJh), 1};
    vkCmdBlitImage_(cmd, g.g, L_SRC, jagaG.g, L_DST, 1, &b, VK_FILTER_LINEAR);
    halang(cmd, jagaG.g, L_DST, L_SRC, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    VkBufferImageCopy c{}; c.bufferOffset = VkDeviceSize(baris) * kJw * kJh * 4; c.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1}; c.imageExtent = {kJw, kJh, 1};
    vkCmdCopyImageToBuffer_(cmd, jagaG.g, L_SRC, j.buf.b, 1, &c);
    halang(cmd, g.g, L_SRC, tata0, S_TRF, 0, semua, ma);
    if (baris) j.ada = true;
}
bool pastikanTarget(const GpTarget &t, size_t i, VkCommandBuffer cmd)
{
    if (i < target.size() && target[i].fbp == t.fbp && target[i].w == t.w) return true;
    while (target.size() > i) { auto &x = target.back(); sampah.push_back({detak, x.warna}); sampah.push_back({detak, x.dalam}); if (x.salin.g) sampah.push_back({detak, x.salin}); target.pop_back(); }
    TargetG n{}; n.fbp = t.fbp; n.w = t.w; n.h = t.h;
    const uint32_t S = uint32_t(opsi.skala);
    if (!buatGambar(n.warna, n.w * S, n.h * S, 1, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT, VK_IMAGE_ASPECT_COLOR_BIT)) return false;
    if (!buatGambar(n.dalam, n.w * S, n.h * S, 1, VK_FORMAT_D32_SFLOAT, VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT, VK_IMAGE_ASPECT_DEPTH_BIT)) return false;
    const VkImageView v[2] = {n.warna.v, n.dalam.v};
    VkFramebufferCreateInfo fi{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
    fi.renderPass = pass; fi.attachmentCount = 2; fi.pAttachments = v; fi.width = n.w * S; fi.height = n.h * S; fi.layers = 1;
    OK(vkCreateFramebuffer_(alat.device, &fi, nullptr, &n.fb));
    // Isi awal lewat render pass yang membersihkan: memori kedalaman tidak boleh menjadi tujuan transfer, sebab NVK lalu mematikan
    // ZCULL (penolakan piksel tertutup oleh perangkat keras).
    VkClearValue cv[2]{};
    VkRenderPassBeginInfo bi{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
    bi.renderPass = passBersih; bi.framebuffer = n.fb; bi.renderArea.extent = {n.w * S, n.h * S}; bi.clearValueCount = 2; bi.pClearValues = cv;
    vkCmdBeginRenderPass_(cmd, &bi, VK_SUBPASS_CONTENTS_INLINE);
    vkCmdEndRenderPass_(cmd);
    target.push_back(n);
    return true;
}
void keBaca(VkCommandBuffer cmd, TargetG &t)
{
    if (t.dibaca) return;
    t.dibaca = true;
    halang(cmd, t.warna.g, L_COLOR, L_BACA, S_COLOR, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, S_FRAG | S_TRF, VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_TRANSFER_READ_BIT);
}
void keTulis(VkCommandBuffer cmd, TargetG &t)
{
    if (!t.dibaca) return;
    t.dibaca = false;
    halang(cmd, t.warna.g, L_BACA, L_COLOR, S_FRAG | S_TRF, 0, S_COLOR, VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
}
// ---- alat ukur: waktu GPU per pass, potret layar kecil, dan isi target sesudah setiap pass ----
constexpr uint32_t kTik = 64, kPw = 320, kPh = 180, kTw = 2048, kTh = 896;
struct SlotUkur { bool ada = false, potret = false, tahap = false; uint64_t vsync = 0, detak = 0; uint32_t n = 0; int target[kTik]; Penyangga potretBuf, tahapBuf; };
SlotUkur su[GPU_SLOT], *sk_; VkQueryPool tikPool; float tikMs; Gambar potretG, tahapG; uint32_t petak;
void tikTulis(VkCommandBuffer cmd, unsigned slot, int t)
{
    if (!sk_ || !tikPool || sk_->n >= kTik) return;
    sk_->target[sk_->n] = t;
    vkCmdWriteTimestamp_(cmd, sk_->n ? VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT : VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, tikPool, slot * kTik + sk_->n); ++sk_->n;
}
void ukurMulaiFrame(VkCommandBuffer cmd, unsigned slot)
{
    SlotUkur &u = su[slot]; sk_ = nullptr;
    if (u.ada)   // pagar slot ini sudah lewat: hasil frame lamanya siap dibaca
    {
        u.ada = false;
        if (u.n > 1 && opsi.hasilWaktu)
        {
            uint64_t v[kTik]; float ms[kTik];
            if (vkGetQueryPoolResults_(alat.device, tikPool, slot * kTik, u.n, sizeof v, v, 8, VK_QUERY_RESULT_64_BIT) == VK_SUCCESS)
            {
                for (uint32_t i = 1; i < u.n; ++i) ms[i - 1] = float(double(v[i] - v[i - 1]) * tikMs);
                opsi.hasilWaktu(u.vsync, ms, u.target + 1, u.n - 1, float(double(v[u.n - 1] - v[0]) * tikMs));
            }
        }
        if (opsi.hasilGambar && u.potret) opsi.hasilGambar(0, u.vsync, u.potretBuf.p, kPw, kPh);
        if (opsi.hasilGambar && u.tahap) opsi.hasilGambar(1, u.vsync, u.tahapBuf.p, kTw, kTh);
    }
    if (!g_gpuUkur.nyala) return;
    if (!tikPool && !tikMs)
    {
        tikMs = -1;
        PFN_vkGetPhysicalDeviceProperties gp = reinterpret_cast<PFN_vkGetPhysicalDeviceProperties>(alat.gipa(alat.instance, "vkGetPhysicalDeviceProperties"));
        VkPhysicalDeviceProperties pp{}; if (gp) gp(alat.fisik, &pp);
        VkQueryPoolCreateInfo qi{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO}; qi.queryType = VK_QUERY_TYPE_TIMESTAMP; qi.queryCount = kTik * GPU_SLOT;
#if defined(__SWITCH__)
        // NVK melaporkan 1 ns per tik seperti GPU desktop, padahal jam GPU Tegra X1 614,4 MHz. Tanpa ini semua waktu GPU di laporan 1,63 kali
        // terlalu kecil (03d0e1e: 14,6 ms tertulis, jeda antarframe 24 ms padahal hanya GPU yang menahan).
        if (pp.limits.timestampPeriod == 1.0f) pp.limits.timestampPeriod = 1000.0f / 614.4f;
#endif
        if (pp.limits.timestampPeriod > 0 && vkCreateQueryPool_(alat.device, &qi, nullptr, &tikPool) == VK_SUCCESS) tikMs = pp.limits.timestampPeriod / 1e6f;
        else tikPool = VK_NULL_HANDLE;
    }
    u.ada = true; u.n = 0; u.vsync = g_gpuUkur.vsync; u.detak = detak; u.potret = g_gpuUkur.potret; u.tahap = g_gpuUkur.tahap; sk_ = &u; petak = 0;
    if (tikPool) vkCmdResetQueryPool_(cmd, tikPool, slot * kTik, kTik);
    tikTulis(cmd, slot, -1);
    const VkImageUsageFlags guna = VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_SAMPLED_BIT;
    if (u.potret && ((!potretG.g && !buatGambar(potretG, kPw, kPh, 1, VK_FORMAT_R8G8B8A8_UNORM, guna, VK_IMAGE_ASPECT_COLOR_BIT)) || !tumbuh(u.potretBuf, kPw * kPh * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true))) u.potret = false;
    if (u.tahap && ((!tahapG.g && !buatGambar(tahapG, kTw, kTh, 1, VK_FORMAT_R8G8B8A8_UNORM, guna, VK_IMAGE_ASPECT_COLOR_BIT)) || !tumbuh(u.tahapBuf, kTw * kTh * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true))) u.tahap = false;
    if (u.tahap)
    {
        halang(cmd, tahapG.g, VK_IMAGE_LAYOUT_UNDEFINED, L_DST, S_TRF, 0, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT);
        const VkClearColorValue c{{0.25f, 0, 0.25f, 0}}; const VkImageSubresourceRange r{VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
        vkCmdClearColorImage_(cmd, tahapG.g, L_DST, &c, 1, &r);
    }
}
void potretTahap(VkCommandBuffer cmd, const TargetG &t, const Gambar &g, VkImageLayout tata0);
// Dipanggil tepat sesudah render pass target ini berakhir (tata letaknya masih L_COLOR).
void ukurPass(VkCommandBuffer cmd, unsigned slot, int i, const TargetG &t)
{
    if (!sk_) return;
    tikTulis(cmd, slot, i);
    potretTahap(cmd, t, t.warna, L_COLOR);
}
void potretTahap(VkCommandBuffer cmd, const TargetG &t, const Gambar &g, VkImageLayout tata0)
{
    if (!sk_ || !sk_->tahap || petak >= 32) return;
    const VkPipelineStageFlags semua = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT; const VkAccessFlags ma = VK_ACCESS_MEMORY_READ_BIT | VK_ACCESS_MEMORY_WRITE_BIT;
    halang(cmd, g.g, tata0, L_SRC, semua, ma, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    VkImageBlit b{}; b.srcSubresource = b.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    b.srcOffsets[1] = {int32_t(std::min(t.w, 512u) * uint32_t(opsi.skala)), int32_t(std::min(t.h, 448u) * uint32_t(opsi.skala)), 1};
    const int32_t x = int32_t(petak % 8) * 256, y = int32_t(petak / 8) * 224;
    b.dstOffsets[0] = {x, y, 0}; b.dstOffsets[1] = {x + 256, y + 224, 1};
    vkCmdBlitImage_(cmd, g.g, L_SRC, tahapG.g, L_DST, 1, &b, VK_FILTER_LINEAR);
    halang(cmd, g.g, L_SRC, tata0, S_TRF, 0, semua, ma);
    ++petak;
}
void keBuf(VkCommandBuffer cmd, const Gambar &g, const Penyangga &b)
{
    halang(cmd, g.g, L_DST, L_SRC, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    VkBufferImageCopy c{}; c.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1}; c.imageExtent = {g.w, g.h, 1};
    vkCmdCopyImageToBuffer_(cmd, g.g, L_SRC, b.b, 1, &c);
    VkMemoryBarrier mb{VK_STRUCTURE_TYPE_MEMORY_BARRIER, nullptr, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_HOST_READ_BIT};
    vkCmdPipelineBarrier_(cmd, S_TRF, VK_PIPELINE_STAGE_HOST_BIT, 0, 1, &mb, 0, nullptr, 0, nullptr);
}
// Salinan sebagian target, untuk gambar yang membaca target yang sedang ditulisnya (DATE, tekstur = target sendiri).
bool salinTarget(VkCommandBuffer cmd, TargetG &t, const VkRect2D &r)
{
    if (!t.salin.g && !buatGambar(t.salin, t.warna.w, t.warna.h, 1, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT, VK_IMAGE_ASPECT_COLOR_BIT)) return false;
    halang(cmd, t.warna.g, t.dibaca ? L_BACA : L_COLOR, L_SRC, S_COLOR | S_FRAG | S_TRF, VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    halang(cmd, t.salin.g, t.salinSiap ? L_BACA : VK_IMAGE_LAYOUT_UNDEFINED, L_DST, S_FRAG | S_TRF, 0, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT);
    VkImageCopy c{}; c.srcSubresource = c.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    c.srcOffset = c.dstOffset = {r.offset.x, r.offset.y, 0}; c.extent = {r.extent.width, r.extent.height, 1};
    vkCmdCopyImage_(cmd, t.warna.g, L_SRC, t.salin.g, L_DST, 1, &c);
    halang(cmd, t.salin.g, L_DST, L_BACA, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT, S_FRAG, VK_ACCESS_SHADER_READ_BIT);
    t.versiSalin = t.versi; t.isiSalin = r;
    halang(cmd, t.warna.g, L_SRC, L_COLOR, S_TRF, 0, S_COLOR, VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
    t.dibaca = false; t.salinSiap = true;
    return true;
}
bool unggah(VkCommandBuffer cmd, Slot &s, const GpFrame &f)
{
    const size_t n = f.piksel.size();
    if (!tumbuh(s.unggah, n + 64, VK_BUFFER_USAGE_TRANSFER_SRC_BIT)) return false;
    if (n) std::memcpy(s.unggah.p, f.piksel.data(), n);
    std::vector<VkImageMemoryBarrier> a, b;
    std::vector<Tekstur *> baru;
    for (const auto &t : f.tekstur)
    {
        auto &x = tekstur[t.kunci];
        if (x.g.g) { baru.push_back(nullptr); continue; }
        uint32_t mip = 1;
        if (opsi.mipmap && t.mip) while (mip < uint32_t(t.mip) + 1 && (std::min(t.w, t.h) >> mip) >= 1) ++mip;
        if (const auto c = cadangan.find(kunciUkuran(t.w, t.h, mip)); c != cadangan.end() && !c->second.empty()) { x = c->second.back(); c->second.pop_back(); --jumlahCadangan; }
        else if (!buatGambar(x.g, t.w, t.h, mip, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT, VK_IMAGE_ASPECT_COLOR_BIT)) return false;
        x.dipakai = detak;
        baru.push_back(&x);
        VkImageMemoryBarrier m{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
        m.dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT; m.oldLayout = VK_IMAGE_LAYOUT_UNDEFINED; m.newLayout = L_DST;
        m.srcQueueFamilyIndex = m.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED; m.image = x.g.g; m.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, VK_REMAINING_MIP_LEVELS, 0, 1};
        a.push_back(m);
    }
    if (a.empty()) return true;
    vkCmdPipelineBarrier_(cmd, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, S_TRF, 0, 0, nullptr, 0, nullptr, uint32_t(a.size()), a.data());
    for (size_t i = 0; i < f.tekstur.size(); ++i)
    {
        if (!baru[i]) continue;
        const auto &t = f.tekstur[i];
        VkBufferImageCopy c{};
        c.bufferOffset = t.awal; c.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1}; c.imageExtent = {t.w, t.h, 1};
        vkCmdCopyBufferToImage_(cmd, s.unggah.b, baru[i]->g.g, L_DST, 1, &c);
        const uint32_t mip = baru[i]->g.mip;
        VkImageMemoryBarrier m = a[0];
        m.image = baru[i]->g.g; m.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT; m.dstAccessMask = VK_ACCESS_SHADER_READ_BIT; m.newLayout = L_BACA;
        if (mip > 1)
        {
            for (uint32_t k = 1; k < mip; ++k)
            {
                halang(cmd, m.image, L_DST, L_SRC, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT, S_TRF, VK_ACCESS_TRANSFER_READ_BIT, VK_IMAGE_ASPECT_COLOR_BIT, k - 1, 1);
                VkImageBlit bl{};
                bl.srcSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, k - 1, 0, 1}; bl.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, k, 0, 1};
                bl.srcOffsets[1] = {int32_t(t.w >> (k - 1)), int32_t(t.h >> (k - 1)), 1}; bl.dstOffsets[1] = {int32_t(t.w >> k), int32_t(t.h >> k), 1};
                vkCmdBlitImage_(cmd, m.image, L_SRC, m.image, L_DST, 1, &bl, VK_FILTER_LINEAR);
            }
            m.oldLayout = L_SRC; m.subresourceRange.baseMipLevel = 0; m.subresourceRange.levelCount = mip - 1; b.push_back(m);
            m.oldLayout = L_DST; m.subresourceRange.baseMipLevel = mip - 1; m.subresourceRange.levelCount = 1; b.push_back(m);
        }
        else { m.oldLayout = L_DST; b.push_back(m); }
    }
    vkCmdPipelineBarrier_(cmd, S_TRF, S_FRAG, 0, 0, nullptr, 0, nullptr, uint32_t(b.size()), b.data());
    return true;
}
}

bool gpuMulai(const GpuAlat &a, const GpuOpsi &o)
{
    alat = a; opsi = o;
#define D(n) n##_ = reinterpret_cast<PFN_##n>(a.gdpa(a.device, #n)); if (!n##_) { catat("[gpu] fungsi tidak ada: " #n); return false; }
    FUNGSI(D)
#undef D
    reinterpret_cast<PFN_vkGetPhysicalDeviceMemoryProperties>(a.gipa(a.instance, "vkGetPhysicalDeviceMemoryProperties"))(a.fisik, &sifat);
    VkPhysicalDeviceProperties pr;
    reinterpret_cast<PFN_vkGetPhysicalDeviceProperties>(a.gipa(a.instance, "vkGetPhysicalDeviceProperties"))(a.fisik, &pr);
    VkAttachmentDescription at[2]{};
    at[0].format = VK_FORMAT_R8G8B8A8_UNORM; at[1].format = VK_FORMAT_D32_SFLOAT;
    for (auto &x : at) { x.samples = VK_SAMPLE_COUNT_1_BIT; x.loadOp = VK_ATTACHMENT_LOAD_OP_LOAD; x.storeOp = VK_ATTACHMENT_STORE_OP_STORE; x.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE; x.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE; }
    at[0].initialLayout = at[0].finalLayout = L_COLOR;
    at[1].initialLayout = at[1].finalLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    const VkAttachmentReference rc{0, L_COLOR}, rd{1, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};
    VkSubpassDescription sp{}; sp.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS; sp.colorAttachmentCount = 1; sp.pColorAttachments = &rc; sp.pDepthStencilAttachment = &rd;
    const VkPipelineStageFlags pl = S_COLOR | VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    const VkAccessFlags pa = VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    const VkSubpassDependency dp[2] = {{VK_SUBPASS_EXTERNAL, 0, pl, pl, pa, pa, 0}, {0, VK_SUBPASS_EXTERNAL, pl, pl, pa, pa, 0}};
    VkRenderPassCreateInfo rp{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO}; rp.attachmentCount = 2; rp.pAttachments = at; rp.subpassCount = 1; rp.pSubpasses = &sp; rp.dependencyCount = 2; rp.pDependencies = dp;
    OK(vkCreateRenderPass_(a.device, &rp, nullptr, &pass));
    for (auto &x : at) { x.loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR; x.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED; }
    OK(vkCreateRenderPass_(a.device, &rp, nullptr, &passBersih));
    VkDescriptorSetLayoutBinding lb{0, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, nullptr};
    VkDescriptorSetLayoutCreateInfo dl{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO}; dl.bindingCount = 1; dl.pBindings = &lb;
    OK(vkCreateDescriptorSetLayout_(a.device, &dl, nullptr, &tataSet));
    const VkPushConstantRange pc{VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 144};
    const VkDescriptorSetLayout dua[2] = {tataSet, tataSet};
    VkPipelineLayoutCreateInfo pi{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO}; pi.setLayoutCount = 2; pi.pSetLayouts = dua; pi.pushConstantRangeCount = 1; pi.pPushConstantRanges = &pc;
    OK(vkCreatePipelineLayout_(a.device, &pi, nullptr, &tata));
    VkShaderModuleCreateInfo sm{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};
    sm.codeSize = sizeof spv_gs_vert; sm.pCode = spv_gs_vert; OK(vkCreateShaderModule_(a.device, &sm, nullptr, &modV));
    sm.codeSize = sizeof spv_gs_frag; sm.pCode = spv_gs_frag; OK(vkCreateShaderModule_(a.device, &sm, nullptr, &modF));
    sm.codeSize = sizeof spv_tempel_frag; sm.pCode = spv_tempel_frag; OK(vkCreateShaderModule_(a.device, &sm, nullptr, &modT));
    for (int i = 0; i < 16; ++i)
    {
        VkSamplerCreateInfo si{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
        si.magFilter = si.minFilter = i & 4 ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
        si.mipmapMode = i & 8 ? VK_SAMPLER_MIPMAP_MODE_LINEAR : VK_SAMPLER_MIPMAP_MODE_NEAREST;
        si.addressModeU = i & 1 ? VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE : VK_SAMPLER_ADDRESS_MODE_REPEAT;
        si.addressModeV = i & 2 ? VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE : VK_SAMPLER_ADDRESS_MODE_REPEAT;
        si.addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
        si.maxLod = i & 8 ? 16.0f : 0.0f;
        OK(vkCreateSampler_(a.device, &si, nullptr, &sampler[i]));
    }
    std::vector<char> isi;
    if (o.cache) if (FILE *f = std::fopen(o.cache, "rb")) { std::fseek(f, 0, SEEK_END); isi.resize(size_t(std::max(0l, std::ftell(f)))); std::rewind(f); if (std::fread(isi.data(), 1, isi.size(), f) != isi.size()) isi.clear(); std::fclose(f); }
    VkPipelineCacheCreateInfo cc{VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO}; cc.initialDataSize = isi.size(); cc.pInitialData = isi.data();
    if (vkCreatePipelineCache_(a.device, &cc, nullptr, &cachePipa) != VK_SUCCESS) { cc.initialDataSize = 0; cc.pInitialData = nullptr; OK(vkCreatePipelineCache_(a.device, &cc, nullptr, &cachePipa)); }
    if (!buatGambar(putih, 1, 1, 1, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT, VK_IMAGE_ASPECT_COLOR_BIT)) return false;
    if (!setBaru(setPutih, nullptr, putih.v, sampler[0])) return false;
    siap = true;
    return true;
}
void gpuSiapkanPipa()
{
    // Semua kombinasi keadaan yang terlihat pada survei menu + dua pertandingan.
    static const struct { uint8_t campur, zUji, zTulis, tme, tfx, tcc, kabut, atst, aref, khusus, tulis; uint16_t klemU, klemV; uint8_t lw, lh; } k[] = {
#include "shaders/pipa_dikenal.inc"
    };
    for (const auto &x : k)
    {
        GpKunciPipa p{};
        p.campur = x.campur; p.zUji = x.zUji; p.zTulis = x.zTulis; p.alfaTulis = x.tulis ? x.tulis : uint8_t(TULIS_SEMUA); p.aref = x.aref; p.khusus = x.khusus; p.tme = x.tme; p.tfx = x.tfx; p.tcc = x.tcc; p.kabut = x.kabut; p.atst = x.atst; p.klemU = x.klemU; p.klemV = x.klemV; p.texLW = x.lw; p.texLH = x.lh;
        cariPipa(p);
    }
    static const KunciTempel tempel[] = {
#include "shaders/tempel_dikenal.inc"
    };
    for (const auto &t : tempel) cariPipaTempel(t);
}
void gpuSimpanCache()
{
    std::vector<char> d;
    {
        std::lock_guard<std::mutex> l(kunciPipa);
        if (!adaBaru || !opsi.cache) return;
        adaBaru = false;
        size_t n = 0;
        if (vkGetPipelineCacheData_(alat.device, cachePipa, &n, nullptr) != VK_SUCCESS || !n) return;
        d.resize(n);
        if (vkGetPipelineCacheData_(alat.device, cachePipa, &n, d.data()) != VK_SUCCESS) return;
        d.resize(n);
    }
    const std::string t = std::string(opsi.cache) + ".tmp";
    if (FILE *f = std::fopen(t.c_str(), "wb")) { const bool ok = std::fwrite(d.data(), 1, d.size(), f) == d.size(); std::fclose(f); if (ok) { std::remove(opsi.cache); std::rename(t.c_str(), opsi.cache); } }
}
// Gambar polos yang menutup satu kotak penuh tanpa uji dan tanpa campuran = pembersih layar. Dikerjakan perangkat keras sebagai
// clear, yang jauh lebih murah daripada menggambar piksel dan memberi ZCULL isi awal.
bool pembersih(const GpFrame &f, const GpGambar &d, float (&k)[4])
{
    const GpKunciPipa &p = d.pipa;
    if (d.tekstur || p.tme || p.campur != CAMPUR_MATI || p.zUji > Z_SELALU || p.alfaTulis != TULIS_SEMUA || p.atst > 1 || p.kabut || (p.khusus & ~(KH_FBA | KH_ALFA16)) || d.jumlah > 384 || d.jumlah % 6) return false;
    const GpVertex &a = f.titik[f.indeks[d.awal]];
    k[0] = k[1] = 1e9f; k[2] = k[3] = -1e9f;
    float luas = 0;
    for (uint32_t i = d.awal; i < d.awal + d.jumlah; i += 6)
    {
        float x0 = 1e9f, y0 = 1e9f, x1 = -1e9f, y1 = -1e9f, l = 0;
        for (uint32_t j = i; j < i + 6; ++j)
        {
            const GpVertex &v = f.titik[f.indeks[j]];
            if (v.z != a.z || std::memcmp(v.rgba, a.rgba, 4)) return false;
            x0 = std::min(x0, v.x); y0 = std::min(y0, v.y); x1 = std::max(x1, v.x); y1 = std::max(y1, v.y);
        }
        for (uint32_t j = i; j < i + 6; j += 3)
        {
            const GpVertex &p0 = f.titik[f.indeks[j]], &p1 = f.titik[f.indeks[j + 1]], &p2 = f.titik[f.indeks[j + 2]];
            l += std::fabs((p1.x - p0.x) * (p2.y - p0.y) - (p2.x - p0.x) * (p1.y - p0.y)) * 0.5f;
        }
        if (std::fabs(l - (x1 - x0) * (y1 - y0)) > 0.01f || y1 - y0 < 1) return false;
        if (i != d.awal && (y0 != k[1] || y1 != k[3] || x0 != k[2])) return false;   // pita bersebelahan dari kiri ke kanan
        k[0] = std::min(k[0], x0); k[1] = y0; k[2] = x1; k[3] = y1; luas += l;
    }
    return luas > 512.0f * 400.0f;
}
bool gpuRekam(VkCommandBuffer cmd, unsigned islot, const GpFrame *f, VkImage layar, VkExtent2D ukuran, std::vector<uint64_t> &dibuang)
{
    if (!siap) return false;
    Slot &s = slot[islot % GPU_SLOT];
    ++detak;
    for (size_t i = 0; i < sampah.size();)
        if (detak - sampah[i].first > GPU_SLOT + 1) { hapusGambar(sampah[i].second); sampah[i] = sampah.back(); sampah.pop_back(); } else ++i;
    if (!putihSiap)
    {
        putihSiap = true;
        halang(cmd, putih.g, VK_IMAGE_LAYOUT_UNDEFINED, L_DST, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, 0, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT);
        const VkClearColorValue c{{1, 1, 1, 1}}; const VkImageSubresourceRange r{VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
        vkCmdClearColorImage_(cmd, putih.g, L_DST, &c, 1, &r);
        halang(cmd, putih.g, L_DST, L_BACA, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT, S_FRAG, VK_ACCESS_SHADER_READ_BIT);
    }
    const unsigned is = islot % GPU_SLOT;
    ukurMulaiFrame(cmd, is);
    const float S = float(opsi.skala);
    if (f)
    {
        for (size_t i = 0; i < f->target.size(); ++i) if (!pastikanTarget(f->target[i], i, cmd)) return false;
        if (!unggah(cmd, s, *f)) return false;
        static std::vector<Kabur> kabur; cariKabur(*f, kabur);
        jagaBaca(is);
        const size_t nv = f->titik.size() * sizeof(GpVertex), ni = f->indeks.size() * 4;
        if (!tumbuh(s.titik, nv + 64, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT) || !tumbuh(s.indeks, ni + 64, VK_BUFFER_USAGE_INDEX_BUFFER_BIT)) return false;
        if (nv) std::memcpy(s.titik.p, f->titik.data(), nv);
        if (ni) std::memcpy(s.indeks.p, f->indeks.data(), ni);
        const VkDeviceSize nol = 0;
        vkCmdBindVertexBuffers_(cmd, 0, 1, &s.titik.b, &nol);
        vkCmdBindIndexBuffer_(cmd, s.indeks.b, 0, VK_INDEX_TYPE_UINT32);
        // Daerah target (satuan GS) yang dibaca sebuah gambar.
        auto daerahBaca = [&](const GpGambar &d, const TargetG &x, float &a, float &b, float &c, float &e) {
            const float tw = float(1u << d.lebarLog), th = float(1u << d.tinggiLog);
            a = float(x.w); b = float(x.h); c = e = 0;
            bool tahu = (d.sampler & 3) == 3;                // berulang = bisa membaca mana saja
            const float ku = d.pipa.khusus & KH_KLEM ? float(d.pipa.klemU) : 1e9f, kv = d.pipa.khusus & KH_KLEM ? float(d.pipa.klemV) : 1e9f;
            for (uint32_t i = d.awal; tahu && i < d.awal + d.jumlah; ++i)
            {
                const GpVertex &v = f->titik[f->indeks[i]];
                if (!(v.q > 0)) { tahu = false; break; }
                const float u = v.s / v.q * tw, w = v.t / v.q * th;
                a = std::min(a, u); b = std::min(b, w); c = std::max(c, u); e = std::max(e, w);
            }
            if (tahu) { a = std::min(a, ku) - 2; b = std::min(b, kv) - 2; c = std::min(c, ku) + 2; e = std::min(e, kv) + 2; }
            else { a = b = 0; c = float(x.w); e = float(x.h); }
            a = std::max(a, 0.0f); b = std::max(b, 0.0f); c = std::min(c, float(x.w)); e = std::min(e, float(x.h));
        };
        auto kePiksel = [&](float a, float b, float c, float e) { return VkRect2D{{int32_t(a) * opsi.skala, int32_t(b) * opsi.skala}, {uint32_t(int32_t(c) - int32_t(a)) * uint32_t(opsi.skala), uint32_t(int32_t(e) - int32_t(b)) * uint32_t(opsi.skala)}}; };
        int kini = -1; VkPipeline pk = VK_NULL_HANDLE; VkDescriptorSet sk = VK_NULL_HANDLE; VkRect2D gk{}; uint32_t fk = ~0u; int bk = -1;
        auto mulaiPass = [&](int i, VkDescriptorSet s1)
        {
            kini = i;
            TargetG &t = target[i];
            keTulis(cmd, t);
            t.ditulis = detak; ++t.versi;
            VkRenderPassBeginInfo bi{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
            bi.renderPass = pass; bi.framebuffer = t.fb; bi.renderArea.extent = {t.warna.w, t.warna.h};
            vkCmdBeginRenderPass_(cmd, &bi, VK_SUBPASS_CONTENTS_INLINE);
            ++g_gpuHitung.pass;
            const VkViewport vp{0, 0, float(t.warna.w), float(t.warna.h), 0, 1};
            vkCmdSetViewport_(cmd, 0, 1, &vp);
            pk = VK_NULL_HANDLE; sk = VK_NULL_HANDLE; fk = ~0u; gk = {}; bk = -1;
            vkCmdBindDescriptorSets_(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, tata, 1, 1, &s1, 0, nullptr);
        };
        for (size_t ig = 0; ig < f->gambar.size(); ++ig)
        {
            const Kabur *kb = nullptr;
            for (const auto &x : kabur) if (ig >= x.awal && ig <= x.tempel) kb = &x;
            const GpGambar &d0 = f->gambar[ig];
            if (kb && (ig < kb->tempel || kaburMati)) continue;
            GpGambar d = d0;
            if (!d.jumlah || d.target >= target.size()) continue;
            if (kb)
            {
                TargetG &t = target[d.target];
                if (kini >= 0) { vkCmdEndRenderPass_(cmd); ukurPass(cmd, is, kini, target[kini]); }
                const bool cek = jagaCek < kJagaMaks;
                if (!salinTarget(cmd, t, {{0, 0}, {t.warna.w, t.warna.h}})) return false;
                potretTahap(cmd, t, t.salin, L_BACA);
                if (cek) jagaPotret(cmd, is, t.salin, L_BACA, 0);
                mulaiPass(int(d.target), setPutih);
                const float s2 = float(opsi.skala);
                VkRect2D g; g.offset = {int32_t(std::min<uint32_t>(d.x0 * uint32_t(opsi.skala), t.warna.w)), int32_t(std::min<uint32_t>(d.y0 * uint32_t(opsi.skala), t.warna.h))};
                g.extent = {std::min(uint32_t(float(d.x1) * s2), t.warna.w) - uint32_t(g.offset.x), std::min(uint32_t(float(d.y1) * s2), t.warna.h) - uint32_t(g.offset.y)};
                auto k = kb->k; k.lain[0] = 1.0f / float(t.warna.w); k.lain[1] = 1.0f / float(t.warna.h);
                const float c[8] = {2.0f / float(t.w), 2.0f / float(t.h), -1.0f + 1.0f / float(t.w), -1.0f + 1.0f / float(t.h), 0, 0, 0, 0};
                if (!t.setSalin[7]) setBaru(t.setSalin[7], nullptr, t.salin.v, sampler[7]);
#if defined(PS2X_SIM)
                KunciTempel kt = kb->kunci; if (std::getenv("UJI_HITAM")) for (int i = 0; i < 10; ++i) kt[i] &= ~0xFF00u;   // warna lapisan nol: meniru hitam
#endif
#if !defined(PS2X_SIM)
                const KunciTempel &kt = kb->kunci;
#endif
                if (const VkPipeline p = cariPipaTempel(kt))
                {
                    vkCmdSetScissor_(cmd, 0, 1, &g);
                    vkCmdBindPipeline_(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, p);
                    vkCmdBindDescriptorSets_(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, tata, 0, 1, &t.setSalin[7], 0, nullptr);
                    vkCmdPushConstants_(cmd, tata, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32, c);
                    vkCmdPushConstants_(cmd, tata, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 32, sizeof k, &k);
                    vkCmdDrawIndexed_(cmd, d.jumlah, 1, d.awal, 0, 0);
                }
                ++g_gpuHitung.gambar;
                if (cek) { vkCmdEndRenderPass_(cmd); ukurPass(cmd, is, kini, t); jagaPotret(cmd, is, t.warna, L_COLOR, 1); mulaiPass(int(d.target), setPutih); }
                continue;
            }
            // Bentuk tempel yang tidak dikenali: di Switch hasilnya hitam, lebih baik dilewati (latar tetap tajam).
            static const bool caraLama = std::getenv("TANPA_GABUNG");
            if (!caraLama && d.tekstur >> 63 && (d.tekstur & 0xFF) != d.target && d.pipa.khusus & KH_DATE1 && d.pipa.campur == CAMPUR_MATI)
            {
                static bool sudah; if (!sudah) { sudah = true; std::fprintf(stderr, "[kabur] bentuk tempel tidak dikenali: dilewati (%s)\n", sebabKabur); }
                continue;
            }
            // DATE1 hanya lolos di piksel beralfa penuh, jadi FBA di sana tidak mengubah alfa: cukup tulis warnanya.
            if ((d.pipa.khusus & (KH_FBA | KH_DATE1)) == (KH_FBA | KH_DATE1) && d.pipa.alfaTulis == TULIS_SEMUA) { d.pipa.khusus &= ~KH_FBA; d.pipa.alfaTulis = TULIS_WARNA; }
            const bool dariTarget = d.tekstur >> 63;
            const int it = dariTarget ? int(d.tekstur & 0xFF) : -1;
            if (dariTarget && it >= int(target.size())) continue;
            const bool sendiri = dariTarget && it == int(d.target), perluSalin = sendiri || (d.pipa.khusus & (KH_DATE0 | KH_DATE1));
            // Target yang baru ditulis di frame ini dibaca lewat salinannya. Membaca target langsung sesudah menggambarnya
            // (barier warna -> shader) menghasilkan hitam di driver Switch; jalur salinan terbukti benar di sana.
            const bool lewatSalin = dariTarget && !sendiri && target[it].ditulis == detak;
            bool salinBaru = false; VkRect2D rs{};
            if (lewatSalin)
            {
                const auto &x = target[it];
                float a, b, c, e; daerahBaca(d, x, a, b, c, e);
                if (c <= a || e <= b) continue;
                rs = kePiksel(a, b, c, e);
                const auto &i = x.isiSalin;
                salinBaru = x.versiSalin != x.versi || rs.offset.x < i.offset.x || rs.offset.y < i.offset.y || rs.offset.x + int64_t(rs.extent.width) > i.offset.x + int64_t(i.extent.width) || rs.offset.y + int64_t(rs.extent.height) > i.offset.y + int64_t(i.extent.height);
            }
            if (kini != d.target || perluSalin || salinBaru || (dariTarget && !lewatSalin && !target[it].dibaca))
            {
                if (kini >= 0) { vkCmdEndRenderPass_(cmd); ukurPass(cmd, is, kini, target[kini]); }
                if (salinBaru && !salinTarget(cmd, target[it], rs)) return false;
                if (perluSalin)
                {
                    auto &x = target[d.target];
                    float a = float(x.w), b = float(x.h), c = 0, e = 0;
                    if (sendiri) daerahBaca(d, x, a, b, c, e);   // hanya bagian yang benar-benar dibaca yang disalin
                    else for (uint32_t i = d.awal; i < d.awal + d.jumlah; ++i) { const GpVertex &v = f->titik[f->indeks[i]]; a = std::min(a, v.x); b = std::min(b, v.y); c = std::max(c, v.x); e = std::max(e, v.y); }
                    if (!sendiri || (d.pipa.khusus & (KH_DATE0 | KH_DATE1)))
                    {
                        a = std::max({a - 1, float(d.x0), 0.0f}); b = std::max({b - 1, float(d.y0), 0.0f}); c = std::min({c + 2, float(d.x1), float(x.w)}); e = std::min({e + 2, float(d.y1), float(x.h)});
                    }
                    kini = -1;
                    if (c <= a || e <= b) continue;
                    const VkRect2D r = kePiksel(a, b, c, e);
                    if (!salinTarget(cmd, x, r)) return false;
                }
                if (dariTarget && !sendiri && !lewatSalin) keBaca(cmd, target[it]);
                TargetG &t = target[d.target];
                VkDescriptorSet s1 = setPutih;
                if (perluSalin && (d.pipa.khusus & (KH_DATE0 | KH_DATE1))) { if (!t.setSalin[0]) setBaru(t.setSalin[0], nullptr, t.salin.v, sampler[0]); s1 = t.setSalin[0]; }
                mulaiPass(int(d.target), s1);
            }
            const TargetG &t = target[kini];
            VkRect2D g;
            g.offset = {int32_t(std::min<uint32_t>(d.x0 * uint32_t(opsi.skala), t.warna.w)), int32_t(std::min<uint32_t>(d.y0 * uint32_t(opsi.skala), t.warna.h))};
            const uint32_t gx = std::min<uint32_t>(d.x1 * uint32_t(opsi.skala), t.warna.w), gy = std::min<uint32_t>(d.y1 * uint32_t(opsi.skala), t.warna.h);
            if (gx <= uint32_t(g.offset.x) || gy <= uint32_t(g.offset.y)) continue;
            g.extent = {gx - uint32_t(g.offset.x), gy - uint32_t(g.offset.y)};
            if (std::memcmp(&g, &gk, sizeof g)) { gk = g; vkCmdSetScissor_(cmd, 0, 1, &g); }
            if (float k[4]; pembersih(*f, d, k))
            {
                const float s2 = float(opsi.skala);
                auto tepi = [&](float v) { return v <= 0.5f ? 0 : int32_t(std::lround((v + 0.5f) * s2)); };
                const int32_t x0 = std::max(tepi(k[0]), g.offset.x), y0 = std::max(tepi(k[1]), g.offset.y);
                const int32_t x1 = std::min(tepi(k[2]), g.offset.x + int32_t(g.extent.width)), y1 = std::min(tepi(k[3]), g.offset.y + int32_t(g.extent.height));
                if (x1 <= x0 || y1 <= y0) continue;
                const GpVertex &v = f->titik[f->indeks[d.awal]];
                float alfa = std::min(float(v.rgba[3]) / 128.0f, 1.0f);
                if (d.pipa.khusus & KH_ALFA16) alfa = alfa > 0.998f ? 1.0f : 0.0f;
                if (d.pipa.khusus & KH_FBA) alfa = 1.0f;
                VkClearAttachment ca[2]{};
                ca[0].aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
                ca[0].clearValue.color = {{float(v.rgba[0]) / 255.0f, float(v.rgba[1]) / 255.0f, float(v.rgba[2]) / 255.0f, alfa}};
                ca[1].aspectMask = VK_IMAGE_ASPECT_DEPTH_BIT; ca[1].clearValue.depthStencil = {v.z, 0};
                const VkClearRect cr{{{x0, y0}, {uint32_t(x1 - x0), uint32_t(y1 - y0)}}, 0, 1};
                vkCmdClearAttachments_(cmd, d.pipa.zTulis ? 2 : 1, ca, 1, &cr);
                ++g_gpuHitung.gambar;
                continue;
            }
#if defined(PS2X_SIM)
            if (static const bool lap = std::getenv("LAPOR_ISI"); lap)   // isi setiap gambar, untuk membedah satu frame
            {
                if (d.pipa.alfaTulis == TULIS_ALFA && !d.pipa.tme) for (uint32_t i = 0; i < d.jumlah; i += 6) { const GpVertex &v = f->titik[f->indeks[d.awal + i]], &w = f->titik[f->indeks[d.awal + i + 5]]; std::fprintf(stderr, "[lapis] %.1f,%.1f..%.1f,%.1f z=%.6f a=%d\n", v.x, v.y, w.x, w.y, v.z, v.rgba[3]); }
                const GpKunciPipa &q = d.pipa; const GpVertex &v0 = f->titik[f->indeks[d.awal]], &v1 = f->titik[f->indeks[d.awal + d.jumlah - 1]];
                std::fprintf(stderr, "[isi] f%llu pass%u tgt%d gunting=%u,%u..%u,%u tri=%u x=%.1f..%.1f y=%.1f..%.1f rgba=%d,%d,%d,%d uv=%.3f,%.3f..%.3f,%.3f q=%.3g campur=%d/%d z=%d/%d atst=%d,%d tfx=%d/%d khusus=%d alfa=%d klem=%d,%d samp=%d tek=%s%llx\n", (unsigned long long)detak, g_gpuHitung.pass, kini, d.x0, d.y0, d.x1, d.y1, d.jumlah / 3, v0.x, v1.x, v0.y, v1.y, v0.rgba[0], v0.rgba[1], v0.rgba[2], v0.rgba[3], v0.s / v0.q, v0.t / v0.q, v1.s / v1.q, v1.t / v1.q, v0.q, q.campur, d.tetap, q.zUji, q.zTulis, q.atst, q.aref, q.tfx, q.tcc, q.khusus, q.alfaTulis, q.klemU, q.klemV, d.sampler, sendiri ? "sendiri:" : lewatSalin ? "salin:" : dariTarget ? "target:" : "", (unsigned long long)(dariTarget ? it : d.tekstur));
            }
#endif
            if (sk_ && d.pipa.alfaTulis == TULIS_ALFA && !d.pipa.tme) tikTulis(cmd, is, 90);   // alat ukur: pisahkan adegan dari lapisan kedalaman
            const VkPipeline p = cariPipa(d.pipa);
            if (!p) continue;
            if (p != pk) { pk = p; vkCmdBindPipeline_(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, p); }
            VkDescriptorSet ds = setPutih;
            if (sendiri || lewatSalin) { auto &x = target[it]; const int k = d.sampler & 7; if (!x.setSalin[k]) setBaru(x.setSalin[k], nullptr, x.salin.v, sampler[k]); ds = x.setSalin[k]; }
            else if (dariTarget) { auto &x = target[it]; if (!x.set[d.sampler & 15]) setBaru(x.set[d.sampler & 15], nullptr, x.warna.v, sampler[d.sampler & 15]); ds = x.set[d.sampler & 15]; }
            else if (d.tekstur)
            {
                const auto x = tekstur.find(d.tekstur);
                if (x != tekstur.end())
                {
                    const int k = d.sampler & 15 & (x->second.g.mip > 1 ? 15 : 7);
                    x->second.dipakai = detak;
                    if (!x->second.set[k]) setBaru(x->second.set[k], &x->second.kolam[k], x->second.g.v, sampler[k]);
                    ds = x->second.set[k];
                }
            }
            if (ds != sk) { sk = ds; vkCmdBindDescriptorSets_(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, tata, 0, 1, &ds, 0, nullptr); }
            if ((d.pipa.campur == CAMPUR_TETAP || d.pipa.campur == CAMPUR_TAMBAH_TETAP || bk < 0) && bk != d.tetap) { bk = d.tetap; const float b = float(bk) / 128.0f, x[4] = {b, b, b, b}; vkCmdSetBlendConstants_(cmd, x); }
            if (fk != d.fogcol)
            {
                // Pusat piksel GS ada di koordinat bulat: geser setengah piksel GS agar ubin 2D tetap sejajar di semua skala.
                const float c[8] = {2.0f / float(t.w), 2.0f / float(t.h), -1.0f + 1.0f / float(t.w), -1.0f + 1.0f / float(t.h),
                                    float(d.fogcol & 255) / 255.0f, float(d.fogcol >> 8 & 255) / 255.0f, float(d.fogcol >> 16 & 255) / 255.0f, 0};
                fk = d.fogcol;
                vkCmdPushConstants_(cmd, tata, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, 0, 32, c);
            }
            vkCmdDrawIndexed_(cmd, d.jumlah, 1, d.awal, 0, 0);
            ++g_gpuHitung.gambar;
        }
        if (kini >= 0) { vkCmdEndRenderPass_(cmd); ukurPass(cmd, is, kini, target[kini]); }
        if (f->tampil >= 0) { tampilLama = f->tampil; if (f->tampilW > 16) tampilW = f->tampilW; if (f->tampilH > 16) tampilH = f->tampilH; }
    }
    (void)S;
    // Buang tekstur yang lama tak terpakai.
    if (detak % 64 == 0)
    {
        const uint64_t umur = g_gpuHitung.memoriMB > 512 ? 60 : 900;
        for (auto it = tekstur.begin(); it != tekstur.end();)
            if (detak - it->second.dipakai > umur)
            {
                dibuang.push_back(it->first);
                const Gambar &g = it->second.g;
                cadangan[kunciUkuran(g.w, g.h, g.mip)].push_back(it->second); ++jumlahCadangan;
                it = tekstur.erase(it);
            }
            else ++it;
        g_gpuHitung.tekstur = uint32_t(tekstur.size());
    }
    // Hanya bila memori benar-benar menumpuk, hancurkan cadangan satu per frame.
    if (g_gpuHitung.memoriMB > 384 && jumlahCadangan)
        for (auto &[k, v] : cadangan) if (!v.empty())
        {
            Tekstur &x = v.back();
            for (int i = 0; i < 16; ++i) if (x.set[i]) vkFreeDescriptorSets_(alat.device, x.kolam[i], 1, &x.set[i]);
            hapusGambar(x.g); v.pop_back(); --jumlahCadangan;
            break;
        }
    if (layar)
    {
        const VkClearColorValue hitam{}; const VkImageSubresourceRange r{VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
        if (tampilLama < 0 || tampilLama >= int(target.size())) { vkCmdClearColorImage_(cmd, layar, L_DST, &hitam, 1, &r); if (sk_) sk_->ada = false; return true; }
        TargetG &t = target[tampilLama];
        keBaca(cmd, t);
        int32_t w = int32_t(ukuran.width), h = int32_t(ukuran.height), x = 0;
        if (!opsi.rasio169) { w = h * 4 / 3; x = (int32_t(ukuran.width) - w) / 2; vkCmdClearColorImage_(cmd, layar, L_DST, &hitam, 1, &r);
            VkMemoryBarrier mb{VK_STRUCTURE_TYPE_MEMORY_BARRIER, nullptr, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_TRANSFER_WRITE_BIT};
            vkCmdPipelineBarrier_(cmd, S_TRF, S_TRF, 0, 1, &mb, 0, nullptr, 0, nullptr); }
        halang(cmd, t.warna.g, L_BACA, L_SRC, S_FRAG | S_TRF, 0, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
        VkImageBlit b{};
        b.srcSubresource = b.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
        // Titik digeser setengah piksel GS, jadi kolom dan baris pertama target berskala tidak pernah tertutup: dipotong.
        b.srcOffsets[0] = {opsi.skala / 2, opsi.skala / 2, 0};
        b.srcOffsets[1] = {int32_t(std::min(tampilW, t.w) * uint32_t(opsi.skala)), int32_t(std::min(tampilH, t.h) * uint32_t(opsi.skala)), 1};
        b.dstOffsets[0] = {x, 0, 0}; b.dstOffsets[1] = {x + w, h, 1};
        vkCmdBlitImage_(cmd, t.warna.g, L_SRC, layar, L_DST, 1, &b, VK_FILTER_LINEAR);
        if (sk_ && sk_->potret)
        {
            halang(cmd, potretG.g, VK_IMAGE_LAYOUT_UNDEFINED, L_DST, S_TRF, 0, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT);
            b.dstOffsets[0] = {0, 0, 0}; b.dstOffsets[1] = {int32_t(kPw), int32_t(kPh), 1};
            vkCmdBlitImage_(cmd, t.warna.g, L_SRC, potretG.g, L_DST, 1, &b, VK_FILTER_LINEAR);
            keBuf(cmd, potretG, sk_->potretBuf);
        }
        halang(cmd, t.warna.g, L_SRC, L_BACA, S_TRF, 0, S_FRAG | S_TRF, VK_ACCESS_SHADER_READ_BIT);
    }
    else if (sk_) sk_->potret = false;
    if (sk_ && sk_->tahap) keBuf(cmd, tahapG, sk_->tahapBuf);
    tikTulis(cmd, is, -2);
    return true;
}
bool gpuRekamBaca(VkCommandBuffer cmd, int i)
{
    if (i < 0 || i >= int(target.size())) return false;
    TargetG &t = target[i];
    keBaca(cmd, t);
    bacaW = t.w; bacaH = t.h;
    if (bacaKecil.w != t.w || bacaKecil.h != t.h)
    {
        if (bacaKecil.g) sampah.push_back({detak, bacaKecil});
        bacaKecil = Gambar{};
        if (!buatGambar(bacaKecil, t.w, t.h, 1, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_SAMPLED_BIT, VK_IMAGE_ASPECT_COLOR_BIT)) return false;
    }
    if (!tumbuh(bacaBuf, VkDeviceSize(t.w) * t.h * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true)) return false;
    halang(cmd, t.warna.g, L_BACA, L_SRC, S_FRAG | S_TRF, 0, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    halang(cmd, bacaKecil.g, VK_IMAGE_LAYOUT_UNDEFINED, L_DST, S_TRF, 0, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT);
    VkImageBlit b{};
    b.srcSubresource = b.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    b.srcOffsets[1] = {int32_t(t.warna.w), int32_t(t.warna.h), 1}; b.dstOffsets[1] = {int32_t(t.w), int32_t(t.h), 1};
    vkCmdBlitImage_(cmd, t.warna.g, L_SRC, bacaKecil.g, L_DST, 1, &b, VK_FILTER_LINEAR);
    halang(cmd, bacaKecil.g, L_DST, L_SRC, S_TRF, VK_ACCESS_TRANSFER_WRITE_BIT, S_TRF, VK_ACCESS_TRANSFER_READ_BIT);
    VkBufferImageCopy c{}; c.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1}; c.imageExtent = {t.w, t.h, 1};
    vkCmdCopyImageToBuffer_(cmd, bacaKecil.g, L_SRC, bacaBuf.b, 1, &c);
    VkMemoryBarrier mb{VK_STRUCTURE_TYPE_MEMORY_BARRIER, nullptr, VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_HOST_READ_BIT};
    vkCmdPipelineBarrier_(cmd, S_TRF, VK_PIPELINE_STAGE_HOST_BIT, 0, 1, &mb, 0, nullptr, 0, nullptr);
    halang(cmd, t.warna.g, L_SRC, L_BACA, S_TRF, 0, S_FRAG | S_TRF, VK_ACCESS_SHADER_READ_BIT);
    return true;
}
bool gpuAmbilBaca(std::vector<uint8_t> &o)
{
    if (!bacaBuf.p) return false;
    o.assign(bacaBuf.p, bacaBuf.p + size_t(bacaW) * bacaH * 4);
    for (size_t i = 3; i < o.size(); i += 4) o[i] = 0x80;
    return true;
}

#if defined(PS2X_SIM)
// Mode tanpa gambar: periksa apakah efek kabur pada frame ini dikenali.
void gpuUjiKabur(const GpFrame &f)
{
    static std::vector<Kabur> k; static unsigned ya, tidak; sebabKabur[0] = 0;
    bool ada = false; for (const auto &d : f.gambar) ada |= d.tekstur >> 63 && (d.tekstur & 0xFF) != d.target && d.pipa.khusus & KH_DATE1;
    if (!ada) return;
    cariKabur(f, k); ++(k.empty() ? tidak : ya);
    if (k.empty() ? tidak <= 5 : ya <= 2) { std::fprintf(stderr, "[uji-kabur] ya=%u tidak=%u %s\n", ya, tidak, sebabKabur); for (const auto &t : f.target) std::fprintf(stderr, "   target fbp=%x zbp=%x %ux%u\n", t.fbp, t.zbp, t.w, t.h); std::fprintf(stderr, "   tampil=%d\n", f.tampil); }
}
#endif
