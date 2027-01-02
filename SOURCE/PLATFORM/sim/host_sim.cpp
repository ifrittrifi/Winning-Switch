// Host simulasi: tanpa layar, waktu virtual, dikendalikan lewat perintah di pipa bernama.
#include "raylib.h"
#include "ps2_runtime.h"
#include "overlay.h"
#include "cheat.h"
#include "runtime/ee_scheduler.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>
#include <map>
#include <algorithm>
#include <dlfcn.h>
#include <cxxabi.h>
#include <sys/time.h>
#include <sys/stat.h>
#include "disc/citra.h"
#include <tuple>
#include <unistd.h>
#include <fcntl.h>
#include <poll.h>
#include <sys/wait.h>
#include <execinfo.h>
#include <csignal>
#include <chrono>
#include <sys/mman.h>
#include <signal.h>
#include <ucontext.h>
#include <execinfo.h>
void surveiTulis(const char *); void surveiTrxTulis(const char *);
// Profiler: SIGPROF hanya mencatat alamat instruksi, diuraikan belakangan dengan dladdr.
#include <sys/time.h>
#include <dlfcn.h>
#include <cxxabi.h>
#include <map>
#include <algorithm>
#include <unistd.h>
#include <sys/syscall.h>
static uintptr_t g_ip[400000], g_ipPemanggil[400000]; static int g_ipTid[400000]; static volatile int g_nIp;
static void ipSig(int, siginfo_t *, void *uc) { const int n = g_nIp; if (n < 400000) { g_ip[n] = uintptr_t(((ucontext_t *)uc)->uc_mcontext.gregs[REG_RIP]); g_ipPemanggil[n] = *reinterpret_cast<uintptr_t *>(((ucontext_t *)uc)->uc_mcontext.gregs[REG_RSP]); g_ipTid[n] = (int)syscall(SYS_gettid); g_nIp = n + 1; } }
static void ipMulai() { g_nIp = 0; struct sigaction sa{}; sa.sa_flags = SA_SIGINFO | SA_RESTART; sa.sa_sigaction = ipSig; sigaction(SIGPROF, &sa, nullptr); itimerval t{{0, 1000}, {0, 1000}}; setitimer(ITIMER_PROF, &t, nullptr); }
static void ipSelesai() {
    itimerval t{}; setitimer(ITIMER_PROF, &t, nullptr);
    std::map<std::string, int> m; const int n = g_nIp;
    if (FILE *f = std::fopen("ip.txt", "w")) { for (int i = 0; i < n; ++i) { Dl_info d{}; dladdr((void *)g_ip[i], &d); Dl_info e{}; dladdr((void *)g_ipPemanggil[i], &e); std::fprintf(f, "%s %lx %s %lx %d\n", d.dli_fname ? d.dli_fname : "-", (unsigned long)(g_ip[i] - (uintptr_t)d.dli_fbase), e.dli_fname ? e.dli_fname : "-", (unsigned long)(g_ipPemanggil[i] - (uintptr_t)e.dli_fbase), g_ipTid[i]); } std::fclose(f); }
    for (int i = 0; i < n; ++i) { Dl_info d; std::string s = "?"; if (dladdr((void *)g_ip[i], &d) && d.dli_sname) { int st; char *q = abi::__cxa_demangle(d.dli_sname, nullptr, nullptr, &st); s = q ? q : d.dli_sname; free(q); const size_t k = s.find('('); if (k != std::string::npos) s.resize(k); } else if (d.dli_fname) { char b[64]; std::snprintf(b, sizeof b, "?%lx", (unsigned long)(g_ip[i] - (uintptr_t)d.dli_fbase) >> 12); s = b; } ++m[s]; }
    std::vector<std::pair<int, std::string>> v; for (auto &e : m) v.push_back({e.second, e.first}); std::sort(v.rbegin(), v.rend());
    int game = 0; for (auto &e : v) if (e.second.compare(0, 2, "m_") == 0) game += e.first;
    std::printf("sampel %d, kode game %.1f%%\n", n, 100.0 * game / std::max(n, 1));
    for (size_t i = 0; i < v.size() && i < 70; ++i) std::printf("%5.1f%% %s\n", 100.0 * v[i].first / n, v[i].second.c_str());
}
// pantauan: cari siapa yang mengubah 16 byte RAM (halaman dikunci, langkah tunggal per tulisan)
static uint8_t *g_pantau, *g_pantauHal; static uint8_t g_pantauLama[16];
static void pantauSegv(int, siginfo_t *si, void *uc) {
    uint8_t *a = (uint8_t *)si->si_addr;
    if (!g_pantau || a < g_pantauHal || a >= g_pantauHal + 4096) { signal(SIGSEGV, SIG_DFL); return; }
    mprotect(g_pantauHal, 4096, PROT_READ | PROT_WRITE);
    std::memcpy(g_pantauLama, g_pantau, 16);
    ((ucontext_t *)uc)->uc_mcontext.gregs[REG_EFL] |= 0x100;
}
static void pantauTrap(int, siginfo_t *, void *uc) {
    ((ucontext_t *)uc)->uc_mcontext.gregs[REG_EFL] &= ~0x100ll;
    if (std::memcmp(g_pantauLama, g_pantau, 16)) {
        uint32_t v[4]; std::memcpy(v, g_pantau, 16);
        std::fprintf(stderr, "[pantau] %08x %08x %08x %08x\n", v[0], v[1], v[2], v[3]);
        void *b[24]; int n = backtrace(b, 24); backtrace_symbols_fd(b + 2, n > 10 ? 8 : n - 2, 2);
    }
    mprotect(g_pantauHal, 4096, PROT_READ);
}
static void pantauan(uint8_t *p) {
    struct sigaction sa{}; sa.sa_flags = SA_SIGINFO;
    sa.sa_sigaction = pantauSegv; sigaction(SIGSEGV, &sa, nullptr);
    sa.sa_sigaction = pantauTrap; sigaction(SIGTRAP, &sa, nullptr);
    void *b[4]; backtrace(b, 4);
    g_pantau = p; g_pantauHal = (uint8_t *)((uintptr_t)p & ~4095ull);
    mprotect(g_pantauHal, 4096, PROT_READ);
}
extern bool g_lewatiGambar; extern FILE *g_jejakPrim;
static uint32_t g_tombol = 0; static float g_sumbu[4] = {};
static FILE *g_pipa = nullptr; static uint64_t g_sisa = 0; static bool g_lepas = false; static bool g_auto = false;
static const std::map<std::string, int> kTombol = {{"ATAS",1},{"KANAN",2},{"BAWAH",3},{"KIRI",4},{"SEGITIGA",5},{"BULAT",6},{"SILANG",7},{"KOTAK",8},
    {"L1",9},{"L2",10},{"R1",11},{"R2",12},{"SELECT",13},{"START",15},{"L3",16},{"R3",17}};
bool IsKeyDown(int) { return false; }
bool IsGamepadAvailable(int i) { return i == 0; }
bool IsGamepadButtonDown(int i, int b) { return i == 0 && (g_tombol >> b & 1); }
float GetGamepadAxisMovement(int i, int a) { return i == 0 && a < 4 ? g_sumbu[a] : 0.f; }
bool IsAudioDeviceReady() { return false; } void InitAudioDevice() {} void CloseAudioDevice() {}
AudioStream LoadAudioStream(unsigned, unsigned, unsigned) { return {}; } bool IsAudioStreamValid(AudioStream) { return false; }
void UnloadAudioStream(AudioStream) {} void SetAudioStreamCallback(AudioStream, AudioCallback) {} void PlayAudioStream(AudioStream) {} void StopAudioStream(AudioStream) {}
void SetAudioStreamBufferSizeDefault(int) {}

static void potret(PS2Runtime &rt, const char *nama)
{
    std::vector<uint8_t> px; uint32_t w = 0, h = 0, a = 0, b = 0; bool u = false;
    rt.gs().latchHostPresentationFrame();
    if (!rt.gs().copyLatchedHostPresentationFrame(px, w, h, &a, &b, &u)) { std::printf("tidak ada frame\n"); return; }
    size_t baris = px.size() / 4 / (h ? h : 1);
    if (FILE *f = std::fopen(nama, "wb")) {
        std::fprintf(f, "P6\n%u %u\n255\n", w, h);
        for (uint32_t y = 0; y < h; ++y) for (uint32_t x = 0; x < w; ++x) std::fwrite(&px[(y * baris + x) * 4], 1, 3, f);
        std::fclose(f);
    }
    std::printf("potret %s %ux%u\n", nama, w, h);
}
static std::map<std::tuple<int, int, uint32_t, uint32_t>, uint64_t> g_sys; static bool g_jejakSys = false;
void simJejakSyscall(PS2Runtime &rt, uint32_t id, uint32_t ra, uint32_t a0) {
    static const char *js = std::getenv("JEJAK_SEMA"); if (js && id >= 0x40 && id <= 0x45) std::fprintf(stderr, "sema %x a0=%u ra=%x utas=%d cyc=%llu\n", id, a0, ra, rt.eeScheduler().currentThreadIdSim(), (unsigned long long)rt.eeScheduler().currentVSyncTick()); if (g_jejakSys) ++g_sys[{rt.eeScheduler().currentThreadIdSim(), (int)id, ra, a0}]; }
#include <ucontext.h>
static void *g_pcs[200000]; static volatile int g_npc = 0;
static void profPc(int, siginfo_t *, void *u) { int i = g_npc; if (i < 200000) { g_pcs[i] = (void *)((ucontext_t *)u)->uc_mcontext.gregs[REG_RIP]; g_npc = i + 1; } }
static std::string namaFn(void *a);
static void laporPc(unsigned maks) { std::map<std::string, int> d; for (int i = 0; i < g_npc; ++i) ++d[namaFn(g_pcs[i])]; std::vector<std::pair<int, std::string>> v; for (auto &x : d) v.push_back({x.second, x.first}); std::sort(v.rbegin(), v.rend()); std::printf("sampel %d\n", (int)g_npc); for (size_t i = 0; i < v.size() && i < maks; ++i) std::printf("%5.1f%% %s\n", 100.0 * v[i].first / g_npc, v[i].second.c_str()); }
static void *g_bt[60000][40]; static unsigned char g_btn[60000]; static volatile int g_nbt = 0;
bool g_contohAktif = false; static unsigned g_tiap = 0;
void simContoh() { if (++g_tiap % 16) return; int i = g_nbt; if (i < 60000) { g_btn[i] = (unsigned char)backtrace(g_bt[i], 40); g_nbt = i + 1; } }
static std::string namaFn(void *a) { static std::map<void *, std::string> c; auto &r = c[a]; if (!r.empty()) return r; Dl_info d{}; if (dladdr(a, &d) && d.dli_sname) { int st; char *q = abi::__cxa_demangle(d.dli_sname, 0, 0, &st); r = q ? q : d.dli_sname; size_t p = r.find('('); if (p != r.npos && p) r.resize(p); } else r = "?"; return r; }
static void lapor(unsigned maks) {
    std::map<std::string, int> d, t; int n = g_nbt;
    for (int i = 0; i < n; ++i) { std::map<std::string, bool> ada; for (int j = 3; j < g_btn[i]; ++j) { auto s = namaFn(g_bt[i][j]); if (j == 3) ++d[s]; if (!ada[s]) { ada[s] = true; ++t[s]; } } }
    std::printf("sampel %d\n", n);
    for (auto *m : {&d, &t}) { std::vector<std::pair<int, std::string>> v; for (auto &x : *m) v.push_back({x.second, x.first}); std::sort(v.rbegin(), v.rend()); std::puts(m == &d ? "-- langsung" : "-- termasuk anak"); for (size_t i = 0; i < v.size() && i < maks; ++i) std::printf("%5.1f%% %s\n", 100.0 * v[i].first / n, v[i].second.c_str()); }
}
void simTumpukan(FILE *f) { void *b[48]; int n = backtrace(b, 48); std::fputs("  TUMPUK", f); for (int i = 2; i < n; ++i) { auto s = namaFn(b[i]); size_t p = s.rfind("_0x"); if (p != s.npos) std::fprintf(f, " %s", s.c_str() + p + 3); } std::fputc('\n', f); }
void iopHitung(uint64_t &, uint64_t &);
PS2Memory *g_memSim; PS2Runtime *g_rtSim;
#include "gs_rekam.h"
extern std::map<std::string, std::pair<uint64_t, uint64_t>> g_iopPenunggu;
extern GsRekam *g_gsRekam; int gpuSimPutar(const char *, const char *, int);
bool gpuSimMulai(int, bool); void gpuSimVsync(uint64_t, uint64_t); void gpuSimPotret(const char *); void gpuSimStatus();
#if defined(PS2X_PGO)
void profilTulis(const char *);
#endif
extern "C" void simVBlank(PS2Runtime &rt, uint64_t tik)
{
    {
        static bool mulai;
        if (!mulai) { mulai = true; if (const char *e = std::getenv("GPU_SIM")) if (!gpuSimMulai(std::atoi(e), std::getenv("GPU_SAJA") == nullptr)) std::fprintf(stderr, "GPU simulasi gagal\n"); }
        g_memSim = &rt.memory(); g_rtSim = &rt;
        auto &g = rt.memory().gs();
        const bool dua = (g.pmode & 3) == 2;
        gpuSimVsync(dua ? g.dispfb2 : g.dispfb1, dua ? g.display2 : g.display1);
    }
    cheatVsync(rt.memory().getRDRAM());
    static auto t0 = std::chrono::steady_clock::now(); static uint64_t tik0 = 0;
    if (tik - tik0 >= 600) { auto n = std::chrono::steady_clock::now(); double d = std::chrono::duration<double>(n - t0).count();
        std::printf("[laju] tik=%llu %.1f vsync/detik\n", (unsigned long long)tik, (tik - tik0) / d); std::fflush(stdout); t0 = n; tik0 = tik; }
    if (g_sisa > 0 && --g_sisa > 0) return;
    if (g_lepas) { g_tombol = 0; g_lepas = false; g_sisa = 2; return; }
    if (!g_pipa) return;
    std::printf("SIAP %llu\n", (unsigned long long)tik); std::fflush(stdout); std::fflush(stderr);
    char s[512];
    while (true) {
        if (!std::fgets(s, sizeof s, g_pipa)) { std::clearerr(g_pipa); usleep(20000); continue; }
        char c[32] = {}, a[256] = {}; unsigned long n = 0; std::sscanf(s, "%31s %255s %lu", c, a, &n); std::string k = c;
        if (k == "jalan") { g_sisa = std::strtoul(a, nullptr, 0); break; }
        if (k == "tekan") { g_tombol = 0; std::string x = a; size_t p = 0; while (p <= x.size()) { size_t q = x.find('+', p); if (q == x.npos) q = x.size(); auto it = kTombol.find(x.substr(p, q - p)); if (it != kTombol.end()) g_tombol |= 1u << it->second; else std::printf("tombol? %s\n", x.c_str()); p = q + 1; }
            g_sisa = n ? n : 4; g_lepas = true; break; }
        if (k == "stik") { std::sscanf(s, "%*s %f %f", &g_sumbu[0], &g_sumbu[1]); }
        else if (k == "potret") potret(rt, a);
        else if (k == "simpan") {
            std::fflush(stdout); std::fflush(stderr);
            for (;;) { pid_t p = fork(); if (p == 0) { t0 = std::chrono::steady_clock::now(); tik0 = tik; break; } int st = 0; waitpid(p, &st, 0);
                if (WIFEXITED(st) && WEXITSTATUS(st) == 0) std::_Exit(0);
                std::printf("KEMBALI ke titik simpan %llu (status %x)\n", (unsigned long long)tik, st); std::printf("SIAP %llu\n", (unsigned long long)tik); std::fflush(stdout); }
        }
        else if (k == "muat") std::_Exit(77);
        else if (k == "buang") { /* tidak dipakai */ }
        else if (k == "keluar") { std::fflush(stdout); std::_Exit(0); }
        else if (k == "mem") { uint32_t ad = std::strtoul(a, nullptr, 0); const uint8_t *m = rt.memory().getRDRAM(); if (!n) n = 64;
            for (unsigned long i = 0; i < n; i += 16) { std::printf("%08x:", ad + (unsigned)i); for (int j = 0; j < 4; ++j) { uint32_t v; std::memcpy(&v, m + ((ad + i + j * 4) & 0x1FFFFFF), 4); std::printf(" %08x", v); } std::puts(""); } }
        else if (k == "vu0") { FILE *f = std::fopen(a, "wb"); std::fwrite(rt.memory().getVU0Code(), 1, 4096, f); std::fwrite(rt.memory().getVU0Data(), 1, 4096, f); std::fclose(f); }
        else if (k == "vubanding") { extern bool g_vuBanding; g_vuBanding = !g_vuBanding; }
        else if (k == "vutafsir") { extern bool g_vuTafsir; g_vuTafsir = !g_vuTafsir; }
        else if (k == "vujumlah") { extern uint64_t g_vuJumlah[3]; std::printf("rek=%llu lanjut=%llu tolak=%llu\n", (unsigned long long)g_vuJumlah[0], (unsigned long long)g_vuJumlah[1], (unsigned long long)g_vuJumlah[2]); }
        else if (k == "survei") { surveiTulis((std::string(a) + ".txt").c_str()); surveiTrxTulis((std::string(a) + "_trx.txt").c_str()); }
        else if (k == "ipmulai") ipMulai();
        else if (k == "cheat") { char v[64] = {}; std::sscanf(s, "%*s %*s %63s", v); if (!cheatSetel(a, v)) std::puts("cheat?"); }
        else if (k == "profip") ipSelesai();
        else if (k == "potretgpu") gpuSimPotret(a);
        else if (k == "gpu") gpuSimStatus();
        else if (k == "lambat") { for (auto &[a1, b1] : g_iopPenunggu) std::printf("tunggu %s n=%llu %.1fms\n", a1.c_str(), (unsigned long long)b1.first, b1.second / 1e6); g_iopPenunggu.clear(); extern uint64_t g_hitungLambat[4]; uint64_t w = 0, t = 0; iopHitung(w, t); std::printf("lambat cermin=%llu scratch=%llu io=%llu iop-kerja=%.0fms iop-tunggu=%.0fms\n", (unsigned long long)g_hitungLambat[0], (unsigned long long)g_hitungLambat[1], (unsigned long long)g_hitungLambat[2], w/1e6, t/1e6); }
        else if (k == "lempar") { extern uint64_t g_lemparEe; std::printf("lempar=%llu\n", (unsigned long long)g_lemparEe); }
        else if (k == "catat2d") { extern FILE *g_catat2D; g_catat2D = std::fopen(a, "w"); }
        else if (k == "sidikiop") { extern uint64_t g_iopSidik; std::printf("sidik suara %016llx tak=%llu\n", (unsigned long long)g_iopSidik, g_gsRekam ? (unsigned long long)g_gsRekam->hitung.takDidukung : 0ull); }
        else if (k == "pitags") { extern FILE *g_gsPita; if (g_gsPita) { std::fclose(g_gsPita); g_gsPita = nullptr; } else { FILE *f = std::fopen(a, "wb"); std::vector<uint8_t> v(4u << 20); g_gsRekam->salinVram(v.data()); std::fwrite(v.data(), 1, v.size(), f); g_gsPita = f; } }
#if defined(PS2X_PGO)
        else if (k == "profiltulis") { profilTulis(a); }
#endif
        else if (k == "gscatat") { extern FILE *g_gsCatat; if (g_gsCatat) { std::fclose(g_gsCatat); g_gsCatat = nullptr; } else g_gsCatat = std::fopen(a, "w"); }
        else if (k == "pantau") pantauan(rt.memory().getRDRAM() + std::strtoul(a, nullptr, 0));
        else if (k == "gs") { auto &g = rt.memory().gs(); auto &m = rt.memory();
            std::printf("pmode=%llx smode2=%llx dispfb1=%llx display1=%llx dispfb2=%llx display2=%llx dma=%llu gif=%llu gsw=%llu vif=%llu\n", (unsigned long long)g.pmode, (unsigned long long)g.smode2, (unsigned long long)g.dispfb1, (unsigned long long)g.display1, (unsigned long long)g.dispfb2, (unsigned long long)g.display2,
            (unsigned long long)m.dmaStartCount(), (unsigned long long)m.gifCopyCount(), (unsigned long long)m.gsWriteCount(), (unsigned long long)m.vifWriteCount()); }
        else if (k == "vram") { if (FILE *f = std::fopen(a, "wb")) { std::fwrite(rt.memory().getGSVRAM(), 1, 4 << 20, f); std::fclose(f); } }
        else if (k == "sys") { if (g_jejakSys) { for (auto &[q, v] : g_sys) std::printf("utas %d sys %x(%d) ra=%x a0=%x x%llu\n", std::get<0>(q), std::get<1>(q), std::get<1>(q), std::get<2>(q), std::get<3>(q), (unsigned long long)v); } g_sys.clear(); g_jejakSys = !g_jejakSys; }
        else if (k == "profil") { static bool on = false; on = !on; g_contohAktif = on; if (on) g_nbt = 0; if (!on) lapor(n ? n : 40); }
        else if (k == "gambar") g_lewatiGambar = a[0] == '0';
        else if (k == "profpc") { static bool on = false; on = !on; itimerval v{}; if (on) { g_npc = 0; struct sigaction sa{}; sa.sa_sigaction = profPc; sa.sa_flags = SA_SIGINFO | SA_RESTART; sigaction(SIGPROF, &sa, nullptr); v.it_interval.tv_usec = v.it_value.tv_usec = 1000; } setitimer(ITIMER_PROF, &v, 0); if (!on) laporPc(n ? n : 30); }
        else if (k == "prim") { if (g_jejakPrim) { std::fclose(g_jejakPrim); g_jejakPrim = nullptr; } else g_jejakPrim = std::fopen(a, "w"); }
        else if (k == "tex") { unsigned tbp, tbw, psm, w, h; char nf[200]; if (std::sscanf(s, "%*s %199s %x %u %x %u %u", nf, &tbp, &tbw, &psm, &w, &h) == 6) { FILE *f = std::fopen(nf, "wb"); std::fprintf(f, "P5\n%u %u\n255\n", w, h); for (unsigned y = 0; y < h; ++y) for (unsigned x = 0; x < w; ++x) std::fputc(rt.gs().ReadVram(psm, tbp, tbw, x, y) & 255, f); std::fclose(f); } }
        else if (k == "dump") { if (FILE *f = std::fopen(a, "wb")) { std::fwrite(rt.memory().getRDRAM(), 1, 32 << 20, f); std::fclose(f); } }
        else if (k == "utas") {
            extern bool g_perluSnapshot; g_perluSnapshot = true; rt.eeScheduler().terbitkanSnapshot(); auto sn = rt.eeScheduler().snapshot();
            const uint8_t *m = rt.memory().getRDRAM();
            static const char *wr[] = {"-", "tidur", "sema", "evf", "vsync", "luar", "mpeg"};
            for (auto &t : sn.threads) {
                std::printf("utas %d st=%d tunggu=%s/%d prio=%d pc=%x ra=%x sp=%x entry=%x wk=%u | ", t.id, (int)t.status, wr[(int)t.waitReason], t.waitId, t.currentPriority, t.pc, t.ra, t.sp, t.entry, t.wakeupCount);
                int c = 0; for (uint32_t a = t.sp & 0x1FFFFF8; a < 0x2000000 && a < (t.sp & 0x1FFFFF8) + 0x800 && c < 14; a += 8) { uint32_t v[2]; std::memcpy(v, m + a, 8); if (v[1] == 0 && v[0] >= 0x100000 && v[0] < 0xE00000 && !(v[0] & 3)) { uint32_t w; std::memcpy(&w, m + v[0] - 8, 4); if ((w >> 26) == 3 || (w & 0xFC00003F) == 9) { std::printf("%x ", v[0]); ++c; } } }
                std::puts("");
            }
            for (auto &x : sn.semaphores) if (x.waiters) std::printf("sema %d n=%d/%d tunggu=%u\n", x.id, x.count, x.maxCount, x.waiters);
            for (auto &x : sn.eventFlags) if (x.waiters) std::printf("evf %d bits=%x\n", x.id, x.bits);
        }
        std::printf("OK\n"); std::fflush(stdout);
    }
}
static void jatuh(int s) { void *b[48]; int n = backtrace(b, 48); std::fflush(stdout); std::fprintf(stderr, "[crash] sinyal %d\n", s); backtrace_symbols_fd(b, n, 2); _exit(139); }
int main(int argc, char **argv)
{
    // argumen: elf iso folder-mc [pipa]
    signal(SIGSEGV, jatuh); signal(SIGABRT, jatuh); signal(SIGFPE, jatuh); signal(SIGILL, jatuh); signal(SIGBUS, jatuh);
    if (std::getenv("PUTAR")) return gpuSimPutar(argv[1], argv[2], std::atoi(argv[3]));
    static PS2Runtime rt;
    if (std::getenv("PUTAR_LUNAK"))                                  // acuan: pita yang sama lewat perender lunak
    {
        rt.initialize("sim");
        FILE *f = std::fopen(argv[1], "rb"); std::vector<uint8_t> v(4u << 20); if (!f || std::fread(rt.memory().getGSVRAM(), 1, 4u << 20, f) != 4u << 20) return 1;
        uint32_t k[2]; int n = 0;
        while (std::fread(k, 4, 2, f) == 2)
        {
            v.resize(k[1]); if (std::fread(v.data(), 1, k[1], f) != k[1]) break;
            uint64_t a[2]; if (k[0] >= 2) std::memcpy(a, v.data(), 16);
            if (k[0] < 2) rt.gs().processGIFPacket(v.data(), k[1]); else if (k[0] == 2) rt.gs().writeRegister(uint8_t(a[0]), a[1]);
            else if (++n >= std::atoi(argv[3])) { auto &g = rt.memory().gs(); g.pmode = 0x8001; g.smode2 = 1; g.dispfb1 = a[0]; g.display1 = a[1]; break; }
        }
        potret(rt, argv[2]); return 0;
    }
    static std::string elf = argv[1];
    if (citraBuka(argv[2])) { const std::string d = elf.substr(0, elf.rfind('/')); ::mkdir(d.c_str(), 0777); citraSalinKecil(d, 12u << 20); }
    else std::puts("ISO tidak dikenali");
    PS2Runtime::configureIoPathsFromElf(elf);
    auto p = PS2Runtime::getIoPaths(); p.cdImage = argv[2]; p.mcRoot = argv[3]; PS2Runtime::setIoPaths(p);
    if (argc > 4) { int fd = open(argv[4], O_RDWR); g_pipa = fdopen(fd, "r"); setvbuf(g_pipa, nullptr, _IONBF, 0); }
    if (!rt.initialize("sim")) { std::puts("init gagal"); return 1; }
    overlayMulai();
    if (!rt.loadELF(argv[1])) { std::puts("elf gagal"); return 1; }
    p = PS2Runtime::getIoPaths(); p.cdImage = argv[2]; p.mcRoot = argv[3]; PS2Runtime::setIoPaths(p);
    rt.run();
    std::puts("[selesai]");
    std::fflush(stdout); std::_Exit(0);
}
