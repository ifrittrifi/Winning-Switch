// World Soccer Winning Eleven 10 untuk Switch: utas, layar (MesaBO2/Vulkan), suara, pad, dan log.
// Inti 0: layar. Inti 1: CPU PS2. Inti 2: VU1 + daftar gambar + suara.
// Keluar: tahan + dan - selama 1 detik. Log: sdmc:/switch/Winning-Switch/log/Winning-Switch.log
#include <atomic>
#include <cmath>
#include <mesabo2/mesabo2.h>
#include <switch.h>
#include <sys/iosupport.h>
#include <sys/stat.h>
#include <dirent.h>
#include <algorithm>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <exception>
#include <memory>
#include <mutex>
#include <string>
#include <strings.h>
#include <vector>
#include "gpu_vk.h"
#include "gs/jalur_gs.h"
#include "system/utas.h"
#include "jembatan.h"
#include "ukur.h"
#include "config.h"

#define FOLDER "/switch/Winning-Switch"
// Susunan di kartu SD: NRO dan config.ini di folder utama, sisanya per jenis.
#define FOLDER_GAME FOLDER "/game"         // ISO dan disc/ (salinan berkas kecil)
#define FOLDER_SHADER FOLDER "/shaders"    // pipa.bin
#define FOLDER_LOG FOLDER "/log"           // Winning-Switch.log dan Winning-Switch-laporan.zip
#define FOLDER_SIMPAN FOLDER "/memcard"    // simpanan
#ifndef WE_VERSI
#define WE_VERSI lokal
#endif
#define TEKS2(x) #x
#define TEKS(x) TEKS2(x)

// ---------- log: stdout dan stderr masuk ke memori, dikirim ke kartu SD tiap detik oleh utas layar ----------
static FILE *g_log;
static Mutex g_kunciLog;
static char g_isiLog[1 << 16];
static size_t g_nLog;
static void logKirim()
{
    mutexLock(&g_kunciLog);
    if (g_log && g_nLog) { fwrite(g_isiLog, 1, g_nLog, g_log); fflush(g_log); }
    g_nLog = 0;
    mutexUnlock(&g_kunciLog);
}
static ssize_t logTulis(struct _reent *, void *, const char *p, size_t n)
{
    size_t sisa = n;
    while (sisa)
    {
        mutexLock(&g_kunciLog);
        const size_t k = std::min(sisa, sizeof g_isiLog - g_nLog);
        memcpy(g_isiLog + g_nLog, p, k);
        g_nLog += k; p += k; sisa -= k;
        const bool penuh = g_nLog == sizeof g_isiLog;
        mutexUnlock(&g_kunciLog);
        if (penuh) logKirim();
    }
    return ssize_t(n);
}
static void logMulai()
{
    g_log = fopen(FOLDER_LOG "/Winning-Switch.log", "w");
    static devoptab_t d{};
    d.name = "log"; d.write_r = logTulis;
    devoptab_list[STD_OUT] = devoptab_list[STD_ERR] = &d;
    setvbuf(stdout, nullptr, _IOLBF, 0);
    setvbuf(stderr, nullptr, _IOLBF, 0);
}

// ---------- alamat kode: ditulis sebagai jarak dari hostBasis agar cocok dengan Winning-Switch.map.gz ----------
extern "C" void hostBasis() {}
static u64 g_kodeAwal, g_kodeAkhir;
static void cariKode()
{
    MemoryInfo m{}; u32 h;
    if (R_SUCCEEDED(svcQueryMemory(&m, &h, u64(&hostBasis)))) { g_kodeAwal = m.addr; g_kodeAkhir = m.addr + m.size; }
}
static long long jarak(u64 a) { return (long long)(a - u64(&hostBasis)); }
static void tumpukan(const char *nama, u64 pc, u64 lr, u64 sp)
{
    fprintf(stderr, "[%s] pc=%+lld lr=%+lld tumpukan:", nama, jarak(pc), jarak(lr));
    MemoryInfo m{}; u32 h; int n = 0;
    if (R_SUCCEEDED(svcQueryMemory(&m, &h, sp)) && (m.perm & Perm_R))
        for (u64 a = sp & ~7ull; a + 8 <= std::min(m.addr + m.size, sp + 0x4000) && n < 24; a += 8)
            if (const u64 v = *reinterpret_cast<u64 *>(a); v > g_kodeAwal && v < g_kodeAkhir) { fprintf(stderr, " %+lld", jarak(v)); ++n; }
    fputc('\n', stderr);
}
extern "C"
{
alignas(16) u8 __nx_exception_stack[0x8000];
u64 __nx_exception_stack_size = sizeof(__nx_exception_stack);
void __libnx_exception_handler(ThreadExceptionDump *d)
{
    fprintf(stderr, "[crash] tipe=0x%X far=0x%lX pcGame=0x%X vsync=%llu\n", d->error_desc, d->far.x, gamePc(), (unsigned long long)gameVsync());
    for (int i = 0; i < 29; ++i) fprintf(stderr, "%sx%d=%lX", i % 6 ? " " : i ? "\n  " : "  ", i, d->cpu_gprs[i].x);
    fputc('\n', stderr);
    tumpukan("crash", d->pc.x, d->lr.x, d->sp.x);
    logKirim();
    svcExitProcess();
}
}
static void galatCpp()
{
    try { if (auto e = std::current_exception()) std::rethrow_exception(e); fprintf(stderr, "[crash] terminate\n"); }
    catch (const std::exception &e) { fprintf(stderr, "[crash] pengecualian: %s\n", e.what()); }
    catch (...) { fprintf(stderr, "[crash] pengecualian tak dikenal\n"); }
    fprintf(stderr, "[crash] pcGame=0x%X\n", gamePc());
    logKirim();
    svcExitProcess();
}

// ---------- utas ----------
static Handle g_pegangan[9];   // menurut peran: 0 = CPU PS2, 1 = jalur GS
// waktu CPU nyata sebuah utas (bukan waktu tunggu), dalam tik 19,2 MHz
static u64 utasTik(int peran)
{
    u64 t = 0;
    if (!g_pegangan[peran] || (R_FAILED(svcGetInfo(&t, 25, g_pegangan[peran], ~0ull)) && R_FAILED(svcGetInfo(&t, 0xF0000002, g_pegangan[peran], ~0ull)))) return 0;
    return t;
}
void utasBuat(const char *nama, int peran, std::function<void()> f)
{
    struct Isi { std::function<void()> f; Thread t; };
    static const struct { int inti, prio; size_t tumpuk; } k[] = {
        {1, 0x2C, 32u << 20}, {2, 0x2C, 4u << 20}, {0, 0x2C, 8u << 20}, {2, 0x2A, 256u << 10}, {0, 0x3B, 4u << 20}, {0, 0x2B, 4u << 20}, {0, 0x2E, 4u << 20}, {0, 0x2A, 512u << 10}, {0, 0x3B, 1u << 20}};
    auto *x = new Isi{std::move(f), {}};
    Result r = threadCreate(&x->t, [](void *p) { static_cast<Isi *>(p)->f(); }, x, nullptr, k[peran].tumpuk, k[peran].prio, k[peran].inti);
    if (R_SUCCEEDED(r)) r = threadStart(&x->t);
    fprintf(stderr, "[utas] %s inti=%d hasil=0x%X\n", nama, k[peran].inti, r);
    if (R_SUCCEEDED(r)) g_pegangan[peran] = x->t.handle;
}

// ---------- antrean frame: jalur GS -> utas layar ----------
struct Kiriman { std::unique_ptr<GpFrame> f; int baca = -1; std::vector<uint8_t> *hasil = nullptr; bool *ok = nullptr; };
static std::mutex g_kunciF; static std::condition_variable g_adaF, g_selesaiF;
static std::deque<Kiriman> g_antreF;
static bool g_bacaSelesai;
void iopHitung(uint64_t &kerja, uint64_t &tunggu);   // ns, kumulatif
extern std::atomic<int> g_gsPitaMinta; extern void (*g_gsPitaJadi)(std::vector<uint8_t> *);
extern GsRekam *g_gsRekam; extern bool g_gsKeduanya; extern float g_lebarX; extern uint64_t g_lemparEe;
void gsSinyal(void *, uint32_t, uint64_t);
static u64 g_mulaiTik;
static double sejakMulai() { return double(armGetSystemTick() - g_mulaiTik) / armGetSystemTickFreq(); }
void kirimFrame(std::unique_ptr<GpFrame> f)
{
    // Sebelum gambar pertama, game memuat modul dan data +-290 vsync dengan layar hitam. Layarlah yang mengatur irama game, jadi selama
    // belum ada yang terlihat frame hitam tidak dikirim dan pemuatan berjalan secepat prosesor. Sesudah itu selalu 60 Hz.
    static bool terlihat = false;
    if (!terlihat)
    {
        const bool hitam = frameHitam(*f) && gameVsync() < 900;
        if (hitam && f->tekstur.empty()) return g_gsRekam->kembalikan(std::move(f));   // yang membawa tekstur tetap dikirim
        terlihat = !hitam;
        if (terlihat) fprintf(stderr, "[mulai] gambar pertama: vsync=%llu detik=%.1f\n", (unsigned long long)gameVsync(), sejakMulai());
    }
    std::unique_lock<std::mutex> l(g_kunciF);
    g_selesaiF.wait(l, [] { return g_antreF.empty(); });   // penyegaran layar yang mengatur irama game
    g_antreF.push_back({std::move(f)});
    g_adaF.notify_one();
}
static bool bacaTarget(void *, std::unique_ptr<GpFrame> f, int t, std::vector<uint8_t> &o)
{
    bool ok = false;
    std::unique_lock<std::mutex> l(g_kunciF);
    g_bacaSelesai = false;
    g_antreF.push_back({std::move(f), t, &o, &ok});
    g_adaF.notify_one();
    g_selesaiF.wait(l, [] { return g_bacaSelesai; });
    return ok;
}

// ---------- baca balik target GPU (tangkapan layar untuk latar menu) ----------
struct Pembaca
{
    VkDevice dev; VkQueue q; VkCommandBuffer cb; VkFence fen;
#define F(n) PFN_##n n
    F(vkCreateCommandPool); F(vkAllocateCommandBuffers); F(vkBeginCommandBuffer); F(vkEndCommandBuffer); F(vkQueueSubmit);
    F(vkCreateFence); F(vkWaitForFences); F(vkResetFences); F(vkResetCommandBuffer); F(vkQueueWaitIdle);
#undef F
    bool mulai(const MesaBo2Context &c)
    {
        dev = c.device; q = c.queue;
#define G(n) if (!(n = reinterpret_cast<PFN_##n>(c.gdpa(dev, #n)))) return false
        G(vkCreateCommandPool); G(vkAllocateCommandBuffers); G(vkBeginCommandBuffer); G(vkEndCommandBuffer); G(vkQueueSubmit);
        G(vkCreateFence); G(vkWaitForFences); G(vkResetFences); G(vkResetCommandBuffer); G(vkQueueWaitIdle);
#undef G
        VkCommandPool p; VkCommandPoolCreateInfo ci{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
        ci.flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT; ci.queueFamilyIndex = c.queue_family;
        if (vkCreateCommandPool(dev, &ci, nullptr, &p)) return false;
        VkCommandBufferAllocateInfo ca{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, nullptr, p, VK_COMMAND_BUFFER_LEVEL_PRIMARY, 1};
        if (vkAllocateCommandBuffers(dev, &ca, &cb)) return false;
        VkFenceCreateInfo fi{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
        return !vkCreateFence(dev, &fi, nullptr, &fen);
    }
    bool jalan(const GpFrame *f, int t, VkExtent2D u, std::vector<uint8_t> &o, std::vector<uint64_t> &buang)
    {
        vkQueueWaitIdle(q);
        vkResetCommandBuffer(cb, 0);
        VkCommandBufferBeginInfo b{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO}; b.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
        vkBeginCommandBuffer(cb, &b);
        bool ok = gpuRekam(cb, GPU_SLOT - 1, f, VK_NULL_HANDLE, u, buang);   // slot yang tidak dipakai MesaBO2
        if (ok) ok = gpuRekamBaca(cb, t);
        vkEndCommandBuffer(cb);
        vkResetFences(dev, 1, &fen);
        VkSubmitInfo s{VK_STRUCTURE_TYPE_SUBMIT_INFO}; s.commandBufferCount = 1; s.pCommandBuffers = &cb;
        if (vkQueueSubmit(q, 1, &s, fen)) return false;
        vkWaitForFences(dev, 1, &fen, VK_TRUE, UINT64_MAX);
        return ok && gpuAmbilBaca(o);
    }
};
static_assert(MESABO2_FRAMES_IN_FLIGHT < GPU_SLOT, "slot baca bentrok");

// ---------- pad ----------
static PadState g_padSw[2];
static u64 padPerbarui()
{
    // bit = nomor GAMEPAD_BUTTON_* di raylib.h; posisi tombol sama dengan DualShock 2
    static const struct { u64 sw; int bit; } peta[] = {
        {HidNpadButton_Up, 1}, {HidNpadButton_Right, 2}, {HidNpadButton_Down, 3}, {HidNpadButton_Left, 4},
        {HidNpadButton_X, 5}, {HidNpadButton_A, 6}, {HidNpadButton_B, 7}, {HidNpadButton_Y, 8},
        {HidNpadButton_L, 9}, {HidNpadButton_ZL, 10}, {HidNpadButton_R, 11}, {HidNpadButton_ZR, 12},
        {HidNpadButton_Minus, 13}, {HidNpadButton_Plus, 15}, {HidNpadButton_StickL, 16}, {HidNpadButton_StickR, 17}};
    for (int i = 0; i < 2; ++i)
    {
        padUpdate(&g_padSw[i]);
        const u64 t = padGetButtons(&g_padSw[i]);
        SetelanPad p{};
        p.ada = padIsConnected(&g_padSw[i]);
        for (const auto &m : peta) if (t & m.sw) p.tombol |= 1u << m.bit;
        const HidAnalogStickState l = padGetStickPos(&g_padSw[i], 0), r = padGetStickPos(&g_padSw[i], 1);
        // zona mati melingkar 12%: stik yang sedikit bergeser dari tengah tidak menggerakkan pemain
        auto n = [](const HidAnalogStickState &s, float &x, float &y) {
            const float a = s.x / 32767.0f, b = s.y / 32767.0f, d = std::sqrt(a * a + b * b), k = d <= 0.12f ? 0.0f : std::min(1.0f, (d - 0.12f) / 0.83f) / d;
            x = std::clamp(a * k, -1.0f, 1.0f); y = std::clamp(-b * k, -1.0f, 1.0f); };
        n(l, p.lx, p.ly); n(r, p.rx, p.ry);
        padTulis(i, p);
    }
    return padGetButtons(&g_padSw[0]);
}

// ---------- suara ----------
static void suaraPutar()
{
    static AudioOutBuffer b[3];
    alignas(0x1000) static int16_t d[3][0x800];   // 1024 sampel stereo = 21 ms
    for (int i = 0; i < 3; ++i)
    {
        b[i] = {}; b[i].buffer = d[i]; b[i].buffer_size = b[i].data_size = sizeof d[i];
        audoutAppendAudioOutBuffer(&b[i]);
    }
    for (;;)
    {
        AudioOutBuffer *x = nullptr; u32 n = 0;
        if (R_FAILED(audoutWaitPlayFinish(&x, &n, UINT64_MAX)) || !x) { svcSleepThread(1000000); continue; }
        suaraAmbil(static_cast<int16_t *>(x->buffer), 1024);
        audoutAppendAudioOutBuffer(x);
    }
}

// ---------- cuplikan CPU: untuk config profil = true dan laporan macet ----------
static void contohUtas(const char *nama, Handle h)
{
    static ThreadContext c;
    if (!h || R_FAILED(svcSetThreadActivity(h, ThreadActivity_Paused))) return;
    const Result r = svcGetThreadContext3(&c, h);
    svcSetThreadActivity(h, ThreadActivity_Runnable);
    if (R_SUCCEEDED(r)) tumpukan(nama, c.pc.x, c.lr, c.sp);
}
// Mencuplik EE, VU, dan perekam GS. terus = config profil; kalau tidak, hanya saat fps turun, paling banyak enam laporan.
// Satu baris: utas, jarak PC dari hostBasis, jarak pemanggil (LR), jumlah. Dibaca TOOLS/ukur/baca.py bersama .map.gz.
static void profilPutar(bool terus)
{
    struct Slot { int k; long long pc, lr; u32 n; };
    static Slot t[32768]; static ThreadContext c;
    static const int peran[3] = {UTAS_EE, UTAS_GS, UTAS_REKAM}; static const char *nama[3] = {"ee", "vu", "rekam"};
    u32 total[3]{}; u64 awal = 0;
    for (int ke = 1; ke <= 8;)
    {
        const bool aktif = ukurNyala() ? ukurLambat() : terus;   // dengan alat ukur, jatah laporan hanya untuk adegan yang turun
        svcSleepThread(aktif ? 3000000 : 50000000);
        if (aktif && !awal) awal = gameVsync();
        for (int k = 0; k < 3 && aktif; ++k)
        {
            const Handle h = g_pegangan[peran[k]];
            if (!h || R_FAILED(svcSetThreadActivity(h, ThreadActivity_Paused))) continue;
            const Result r = svcGetThreadContext3(&c, h);   // selama dijeda jangan mengunci apa pun
            svcSetThreadActivity(h, ThreadActivity_Runnable);
            if (R_FAILED(r)) continue;
            const long long a = jarak(c.pc.x) & ~15ll, b = jarak(c.lr) & ~15ll;
            u32 i = u32((u64(a * 31 + b + k) * 0x9E3779B97F4A7C15ull) >> 40) & 32767;
            for (int j = 0; j < 64; ++j, i = (i + 1) & 32767)
            {
                if (!t[i].n) t[i] = {k, a, b, 0};
                if (t[i].k == k && t[i].pc == a && t[i].lr == b) { ++t[i].n; break; }
            }
            ++total[k];
        }
        if (total[0] < 1500) continue;
        std::vector<uint8_t> o; char b[128];
        int n = snprintf(b, sizeof b, "versi " TEKS(WE_VERSI) " vsync %llu-%llu sampel ee=%u vu=%u rekam=%u\n", (unsigned long long)awal, (unsigned long long)gameVsync(), total[0], total[1], total[2]);
        o.insert(o.end(), b, b + n);
        for (auto &x : t) if (x.n) { n = snprintf(b, sizeof b, "%s %lld %lld %u\n", nama[x.k], x.pc, x.lr, x.n); o.insert(o.end(), b, b + n); }
        snprintf(b, sizeof b, "profil_%02d.txt", ke++);
        ukurSerah(b, std::move(o));
        if (ke == 2)   // sekali saja: peta kode dari dalam NRO, agar laporan bisa dibaca tanpa berkas lain
        {
            const Result r = romfsInit(); std::vector<uint8_t> v;
            if (FILE *f = R_SUCCEEDED(r) ? fopen("romfs:/peta.gz", "rb") : nullptr) { uint8_t d[16384]; while (size_t g = fread(d, 1, sizeof d, f)) v.insert(v.end(), d, d + g); fclose(f); }
            fprintf(stderr, "[ukur] peta kode: hasil=0x%X %zu byte\n", r, v.size());
            if (!v.empty()) ukurSerah("peta.gz", std::move(v));
        }
        memset(t, 0, sizeof t); memset(total, 0, sizeof total); awal = 0;
    }
}

// ---------- layar ----------
static void pesanLayar(const char *s)
{
    fprintf(stderr, "[galat] %s\n", s);
    logKirim();
    devoptab_t *const lama = const_cast<devoptab_t *>(devoptab_list[STD_OUT]);
    consoleInit(nullptr);
    printf("\n  World Soccer Winning Eleven 10 untuk Switch (" TEKS(WE_VERSI) ")\n\n%s\n\nTekan + untuk keluar.\n", s);
    while (appletMainLoop())
    {
        padUpdate(&g_padSw[0]);
        if (padGetButtonsDown(&g_padSw[0]) & HidNpadButton_Plus) break;
        consoleUpdate(nullptr);
    }
    consoleExit(nullptr);
    devoptab_list[STD_OUT] = lama;
}
static std::string cariIso()
{
    std::string h;
    for (const char *f : {FOLDER_GAME, FOLDER})
        if (DIR *d = h.empty() ? opendir(f) : nullptr)
        {
            while (dirent *e = readdir(d))
            {
                const size_t n = strlen(e->d_name);
                if (n > 4 && e->d_name[0] != '.' && !strcasecmp(e->d_name + n - 4, ".iso")) { h = std::string(f) + "/" + e->d_name; break; }
            }
            closedir(d);
        }
    return h;
}
static void utama()
{
    g_mulaiTik = armGetSystemTick();
    hostBasis();
    cariKode();
    fprintf(stderr, "World Soccer Winning Eleven 10, versi " TEKS(WE_VERSI) "\n");
    const Setelan s = muatSetelan(FOLDER "/config.ini");
    padConfigureInput(2, HidNpadStyleSet_NpadStandard);
    padInitialize(&g_padSw[0], HidNpadIdType_No1, HidNpadIdType_Handheld);
    padInitialize(&g_padSw[1], HidNpadIdType_No2);
    u64 ram = 0; svcGetInfo(&ram, InfoType_TotalMemorySize, CUR_PROCESS_HANDLE, 0);
    const bool dock = appletGetOperationMode() == AppletOperationMode_Console;
    fprintf(stderr, "[mulai] memori=%llu MB dock=%d kode=%llu MB\n", (unsigned long long)ram >> 20, dock, (unsigned long long)(g_kodeAkhir - g_kodeAwal) >> 20);
    if (ram < (1400ull << 20))
        return pesanLayar("Memori tidak cukup: aplikasi ini dibuka lewat Album.\nTahan R saat membuka sebuah game (bukan Album), lalu pilih World Soccer Winning Eleven 10.");
    const std::string iso = cariIso();
    if (iso.empty()) return pesanLayar("Berkas ISO tidak ditemukan.\nTaruh ISO game (SLPM-66374) di folder /switch/Winning-Switch/game/ pada kartu SD.");
    fprintf(stderr, "[mulai] iso=%s\n", iso.c_str());

    MesaBo2Config cfg{};
    cfg.app_name = "Winning-Switch";
    cfg.width = dock ? 1920 : 1280; cfg.height = dock ? 1080 : 720;
    cfg.fps_counter = s.fps;
    MesaBo2Context vk{};
    const int err = mesabo2_init(&cfg, &vk);
    fprintf(stderr, "[gpu] mesabo2_init=%d gpu=%s detik=%.1f\n", err, err ? "-" : vk.gpu_name, sejakMulai());
    logKirim();
    if (err) return pesanLayar("Vulkan gagal disiapkan. Lihat Winning-Switch.log.");
    GpuOpsi o;
    o.skala = s.resolusi ? s.resolusi : dock ? 3 : 2;
    o.rasio169 = s.lebar;
    g_lebarX = s.lebar ? 0.75f : 1.0f;   // dunia 3D dilebarkan, HUD dan menu tetap proporsional
    o.cache = FOLDER_SHADER "/pipa.bin";
    o.hasilGambar = ukurGambar; o.hasilWaktu = ukurGpu;
    Pembaca baca{};
    if (!gpuMulai({vk.instance, vk.physical_device, vk.device, vk.queue_family, vk.gipa, vk.gdpa}, o) || !baca.mulai(vk))
        return (void)fprintf(stderr, "[galat] perender gagal\n");
    utasBuat("shader", UTAS_LATAR, [] { gpuSiapkanPipa(); gpuSimpanCache(); for (;;) { svcSleepThread(10000000000ll); gpuSimpanCache(); } });

    {
        MesaBo2Frame f;   // layar hitam selama berkas kecil disalin (hanya lama pada pemakaian pertama)
        if (mesabo2_begin_frame(&vk, &f) == 0) { mesabo2_clear(&vk, &f, 0, 0, 0, 1); mesabo2_end_frame(&vk, &f); }
    }
    g_gsKeduanya = false;
    static GsRekam rekam({gsSinyal, bacaTarget, nullptr});
    g_gsRekam = &rekam;
    Result ra = audoutInitialize();
    if (R_SUCCEEDED(ra)) ra = audoutStartAudioOut();
    fprintf(stderr, "[suara] hasil=0x%X\n", ra);
    if (R_SUCCEEDED(ra)) utasBuat("suara", UTAS_SUARA, suaraPutar);
    static std::string isoTetap = iso;
    static volatile int henti = 0;
    utasBuat("ee", UTAS_EE, [] {
        char p[256] = "";
        if (gameSiap(FOLDER_GAME "/disc", FOLDER_SIMPAN, isoTetap.c_str(), p, sizeof p)) { fprintf(stderr, "[mulai] game berjalan, detik=%.1f\n", sejakMulai()); gameJalan(); }
        fprintf(stderr, "[galat] game berhenti: %s\n", p);
        henti = 1;
    });
    if (s.ukur)
    {
        ukurMulai(FOLDER_LOG "/Winning-Switch-laporan.zip", TEKS(WE_VERSI));
        g_gsPitaJadi = [](std::vector<uint8_t> *v) { char n[48]; snprintf(n, sizeof n, "pita_%llu.bin", (unsigned long long)gameVsync()); ukurSerah(n, std::move(*v)); delete v; };
        utasBuat("ukur", UTAS_UKUR, ukurPutar);
        utasBuat("profil", UTAS_LATAR2, [p = s.profil] { profilPutar(p); });
    }

    const u64 frek = armGetSystemTickFreq();
    u64 kirimLog = armGetSystemTick(), status = kirimLog, maju = kirimLog, tahan = 0, tampil = 0, tampilLama = 0, rekamPuncak = 0, layarTunggu = 0;
    JalurHitung jl{};
    bool lapor = false;
    std::vector<uint64_t> buang;
    while (appletMainLoop())
    {
        const u64 kini = armGetSystemTick(), t = padPerbarui(), combo = HidNpadButton_Plus | HidNpadButton_Minus;
        if ((t & combo) != combo) tahan = 0;
        else if (!tahan) tahan = kini;
        else if (kini - tahan > frek) break;
        if (kini - kirimLog > frek) { logKirim(); kirimLog = kini; }
        if (kini - status > 10 * frek)
        {
            const double d = double(kini - status) / frek; const JalurHitung j = g_jalurHitung; const auto &h = rekam.hitung;
            fprintf(stderr, "[status] vsync=%llu laju=%.1f/detik gs=%.1f ms/vsync ee-tunggu=%.1f ms/vsync rekam-puncak=%.1f ms gambar=%llu tak-didukung=%llu tekstur=%u mem=%uMB pipa-baru=%u suara-putus=%llu suara-diulur=%llums lempar=%llu pcGame=0x%X\n",
                (unsigned long long)gameVsync(), (tampil - tampilLama) / d, (j.kerjaNs - jl.kerjaNs) / 1e6 / std::max<u64>(1, tampil - tampilLama), (j.tungguNs - jl.tungguNs) / 1e6 / std::max<u64>(1, tampil - tampilLama),
                rekamPuncak * 1000.0 / frek, (unsigned long long)h.gambar, (unsigned long long)h.takDidukung, g_gpuHitung.tekstur, g_gpuHitung.memoriMB, g_gpuHitung.pipaBaru, suaraPutus(), suaraDiulur(), (unsigned long long)g_lemparEe, gamePc());
            static u64 tikLama[7];
            const int urut[6] = {UTAS_EE, UTAS_GS, UTAS_IOP, UTAS_SUARA, UTAS_TAMPIL, UTAS_REKAM}; double ms[6];
            static uint64_t iopLama; uint64_t iopKerja = 0, iopTunggu = 0; iopHitung(iopKerja, iopTunggu);
            for (int i = 0; i < 6; ++i) { const u64 x = utasTik(urut[i]); ms[i] = (x - tikLama[urut[i]]) * 1000.0 / frek / std::max<u64>(1, tampil - tampilLama); tikLama[urut[i]] = x; }
            fprintf(stderr, "[cpu] ms per vsync: ee=%.1f vu=%.1f gs=%.1f iop=%.1f suara=%.2f tampil=%.1f | menunggu: ee->iop=%.1f layar/gpu=%.1f\n", ms[0], ms[1], ms[5], ms[2], ms[3], ms[4],
                (iopTunggu - iopLama) / 1e6 / std::max<u64>(1, tampil - tampilLama), layarTunggu * 1000.0 / frek / std::max<u64>(1, tampil - tampilLama));
            iopLama = iopTunggu; layarTunggu = 0;
            status = kini; jl = j; tampilLama = tampil; rekamPuncak = 0;
        }
        if (henti)
        {
            MesaBo2Frame f;   // merah = game berhenti, sebabnya ada di log
            if (mesabo2_begin_frame(&vk, &f) == 0) { mesabo2_clear(&vk, &f, 0.5f, 0, 0, 1); mesabo2_end_frame(&vk, &f); }
            continue;
        }
        Kiriman k;
        {
            std::unique_lock<std::mutex> l(g_kunciF);
            if (!g_adaF.wait_for(l, std::chrono::milliseconds(8), [] { return !g_antreF.empty(); }))
            {
                l.unlock();
                if (gameVsync() && !lapor && kini - maju > 10 * frek)
                {
                    lapor = true;
                    fprintf(stderr, "[macet] tidak ada frame baru 10 detik, vsync=%llu pcGame=0x%X\n", (unsigned long long)gameVsync(), gamePc());
                    for (int i = 0; i < 5; ++i) { contohUtas("macet-ee", g_pegangan[0]); contohUtas("macet-gs", g_pegangan[1]); svcSleepThread(50000000); }
                }
                continue;
            }
            k = std::move(g_antreF.front());
            g_antreF.pop_front();
            if (k.baca < 0) g_selesaiF.notify_all();
        }
        buang.clear();
        if (k.baca >= 0)
        {
            const bool ok = baca.jalan(k.f.get(), k.baca, vk.extent, *k.hasil, buang);
            std::lock_guard<std::mutex> l(g_kunciF);
            *k.ok = ok; g_bacaSelesai = true;
            g_selesaiF.notify_all();
        }
        else
        {
            MesaBo2Frame f; int b; const u64 mulaiTunggu = armGetSystemTick();
            while ((b = mesabo2_begin_frame(&vk, &f)) != 0) { fprintf(stderr, "[gpu] begin_frame=%d\n", b); svcSleepThread(5000000); }   // isi frame tidak boleh hilang
            const u64 a = armGetSystemTick();
            layarTunggu += a - mulaiTunggu;
            bool kabur = false; uint32_t seg = 0;
            if (k.f) for (const auto &d : k.f->gambar) { kabur |= d.pipa.alfaTulis == TULIS_ALFA; seg += d.jumlah / 3; }
            const u64 vs = gameVsync(); const UkurMinta m = ukurMinta(vs, kabur);
            g_gpuUkur = {ukurNyala(), m.potret, m.tahap, vs};
            const uint32_t passLama = g_gpuHitung.pass, pipaLama = g_gpuHitung.pipaBaru;
            if (!gpuRekam(f.cmd, f.frame_slot, k.f.get(), f.image, vk.extent, buang)) mesabo2_clear(&vk, &f, 0, 0, 0, 1);
            g_gpuUkur.nyala = false;   // pembacaan balik memakai gpuRekam juga, jangan ikut diukur
            rekamPuncak = std::max(rekamPuncak, armGetSystemTick() - a);
            mesabo2_end_frame(&vk, &f);
            ++tampil; maju = kini; lapor = false;
            if (ukurNyala())
            {
                static u64 tikU[8], selesaiLama; static uint64_t iopU; static JalurHitung ju;
                const u64 x = armGetSystemTick(); const double ms = 1000.0 / frek; const JalurHitung jn = g_jalurHitung;
                auto cpu = [&](int p) { const u64 v = utasTik(p); const float r = float((v - tikU[p]) * ms); tikU[p] = v; return r; };
                uint64_t ik = 0, it = 0; iopHitung(ik, it);
                UkurFrame u; u.vsync = vs; u.selang = float((x - selesaiLama) * ms); selesaiLama = x;
                u.ee = cpu(UTAS_EE); u.vu = cpu(UTAS_GS); u.rekam = cpu(UTAS_REKAM); u.iop = cpu(UTAS_IOP); u.tampil = cpu(UTAS_TAMPIL);
                u.eeTungguGs = float((jn.tungguNs - ju.tungguNs) / 1e6); u.eeTungguIop = float((it - iopU) / 1e6); ju = jn; iopU = it;
                u.tungguLayar = float((a - mulaiTunggu) * ms); u.susunGpu = float((x - a) * ms);
                u.gambar = k.f ? uint32_t(k.f->gambar.size()) : 0; u.segitiga = seg; u.teksturBaru = k.f ? uint32_t(k.f->tekstur.size()) : 0;
                u.pass = g_gpuHitung.pass - passLama; u.pipaBaru = g_gpuHitung.pipaBaru - pipaLama; u.kabur = kabur;
                ukurCatat(u);
                // rekaman GS: dua adegan kabur dan tiga adegan lambat lain, tiga frame tiap rekaman
                static int pitaKabur = 2, pitaLambat = 2; static u64 pitaLagi = 0;
                if (vs >= pitaLagi && ((kabur && pitaKabur) || (!kabur && ukurLambat() && seg > 9000 && pitaLambat)))
                {
                    --(kabur ? pitaKabur : pitaLambat); pitaLagi = vs + 240; g_gsPitaMinta = 3;
                }
            }
        }
        if (k.f) rekam.kembalikan(std::move(k.f));
        if (!buang.empty()) rekam.lupakanTekstur(buang);
    }
    ukurTutup();
    gpuSimpanCache();
}
// Buat folder dan pindahkan berkas dari susunan lama (semuanya di folder utama). Yang sudah ada di tempat baru tidak ditimpa, dan
// simpanan di memcard/ tidak disentuh.
static void rapikanFolder()
{
    for (const char *d : {FOLDER_GAME, FOLDER_SHADER, FOLDER_LOG, FOLDER_SIMPAN}) mkdir(d, 0777);
    auto pindah = [](const std::string &a, const std::string &b) {
        struct stat s;
        if (stat(a.c_str(), &s) == 0 && stat(b.c_str(), &s) != 0) rename(a.c_str(), b.c_str());
    };
    pindah(FOLDER "/disc", FOLDER_GAME "/disc");
    pindah(FOLDER "/pipa.bin", FOLDER_SHADER "/pipa.bin");
    std::vector<std::string> iso;
    if (DIR *d = opendir(FOLDER))
    {
        while (dirent *e = readdir(d)) { const size_t n = strlen(e->d_name); if (n > 4 && e->d_name[0] != '.' && !strcasecmp(e->d_name + n - 4, ".iso")) iso.push_back(e->d_name); }
        closedir(d);
    }
    for (const auto &i : iso) pindah(FOLDER "/" + i, FOLDER_GAME "/" + i);
    remove(FOLDER "/Winning-Switch.log");             // log dan laporan lama; yang baru ada di log/
    remove(FOLDER "/Winning-Switch-laporan.zip");
}
int main(int, char **)
{
    mkdir("/switch", 0777);
    mkdir(FOLDER, 0777);
    rapikanFolder();
    logMulai();
    std::set_terminate(galatCpp);
    static Thread t;
    if (R_FAILED(threadCreate(&t, [](void *) { utama(); }, nullptr, nullptr, 8 << 20, 0x2C, 0)) || R_FAILED(threadStart(&t))) fprintf(stderr, "[galat] utas utama\n");
    else { g_pegangan[UTAS_TAMPIL] = t.handle; threadWaitForExit(&t); }
    fprintf(stderr, "[selesai]\n");
    logKirim();
    if (g_log) fclose(g_log);
    svcExitProcess();   // utas game tidak bisa dihentikan dengan aman
}
