// Menjalankan runtime PS2 di Switch: pengganti raylib (pad, suara) dan kait vsync.
#include "jembatan.h"
#include "raylib.h"
#include "ps2_runtime.h"
#include "overlay.h"
#include "disc/citra.h"
#include "cheat.h"
#include "gs/jalur_gs.h"
#include "gs_rekam.h"
#include <atomic>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <sys/stat.h>

uint64_t spu2AudioUnderruns();
uint64_t spu2AudioStretchedFrames();
static PS2Runtime *g_rt;
static std::atomic<uint64_t> g_vsync;
static SetelanPad g_pad[2]; static std::mutex g_kunciPad;
static std::atomic<AudioCallback> g_suara{nullptr};

void padTulis(int i, const SetelanPad &p) { std::lock_guard<std::mutex> l(g_kunciPad); g_pad[i] = p; }
static SetelanPad padBaca(int i) { std::lock_guard<std::mutex> l(g_kunciPad); return g_pad[i & 1]; }
bool IsKeyDown(int) { return false; }
bool IsGamepadAvailable(int i) { return i == 0 || (i == 1 && padBaca(1).ada); }
bool IsGamepadButtonDown(int i, int b) { return i >= 0 && i < 2 && (padBaca(i).tombol >> b & 1); }
float GetGamepadAxisMovement(int i, int a)
{
    if (i < 0 || i > 1) return 0.f;
    const SetelanPad p = padBaca(i);
    return a == GAMEPAD_AXIS_LEFT_X ? p.lx : a == GAMEPAD_AXIS_LEFT_Y ? p.ly : a == GAMEPAD_AXIS_RIGHT_X ? p.rx : a == GAMEPAD_AXIS_RIGHT_Y ? p.ry : 0.f;
}
bool IsAudioDeviceReady() { return true; }
void InitAudioDevice() {}
void CloseAudioDevice() {}
AudioStream LoadAudioStream(unsigned r, unsigned s, unsigned c) { static int ada; return {&ada, nullptr, r, s, c}; }
bool IsAudioStreamValid(AudioStream s) { return s.buffer != nullptr; }
void UnloadAudioStream(AudioStream) {}
void SetAudioStreamCallback(AudioStream, AudioCallback f) { g_suara = f; }
void PlayAudioStream(AudioStream) {}
void StopAudioStream(AudioStream) { g_suara = nullptr; }
void SetAudioStreamBufferSizeDefault(int) {}
void suaraAmbil(int16_t *lr, unsigned n)
{
    if (const AudioCallback f = g_suara.load()) f(lr, n);
    else std::memset(lr, 0, size_t(n) * 4);
}
unsigned long long suaraDiulur() { return spu2AudioStretchedFrames() / 48; }
unsigned long long suaraPutus() { return spu2AudioUnderruns(); }
uint32_t gamePc() { return g_rt ? g_rt->cpu().pc : 0; }
uint64_t gameVsync() { return g_vsync; }

extern "C" void simVBlank(PS2Runtime &rt, uint64_t tik)
{
    g_vsync = tik;
    cheatVsync(rt.memory().getRDRAM());
    auto &g = rt.memory().gs();
    const bool dua = (g.pmode & 3) == 2;
    jalurVsync(dua ? g.dispfb2 : g.dispfb1, dua ? g.display2 : g.display1);   // menunggu bila EE sudah terlalu jauh di depan
}
void kirimFrame(std::unique_ptr<GpFrame> f);   // host_switch.cpp

bool gameSiap(const char *folderDisc, const char *folderMc, const char *iso, char *pesan, int n)
{
    const std::string disc = folderDisc, mc = folderMc, elf = disc + "/SLPM_663.74";
    ::mkdir(disc.c_str(), 0777);
    ::mkdir(mc.c_str(), 0777);
    uint32_t lbn, uk;
    if (!citraBuka(iso)) { std::snprintf(pesan, n, "ISO tidak bisa dibaca: %s\nPakai ISO 2048 byte per sektor (bukan CHD atau BIN).", iso); return false; }
    if (!citraCari("slpm_663.74", lbn, uk)) { std::snprintf(pesan, n, "ISO ini bukan World Soccer Winning Eleven 10 (SLPM-66374)."); return false; }
    if (!citraSalinKecil(disc, 12u << 20)) { std::snprintf(pesan, n, "Gagal menyalin berkas kecil ke kartu SD. Cek sisa ruang."); return false; }
    static PS2Runtime rt;
    PS2Runtime::configureIoPathsFromElf(elf);
    auto pasang = [&] { auto p = PS2Runtime::getIoPaths(); p.cdImage = iso; p.mcRoot = mc; PS2Runtime::setIoPaths(p); };
    pasang();
    if (!rt.initialize("Winning-Switch")) { std::snprintf(pesan, n, "Runtime gagal disiapkan."); return false; }
    overlayMulai();
    if (!rt.loadELF(elf)) { std::snprintf(pesan, n, "ELF gagal dimuat: %s", elf.c_str()); return false; }
    pasang();
    g_rt = &rt;
    return true;
}
void gameJalan()
{
    jalurMulai(g_rt->memory(), kirimFrame);
    g_rt->iopParalelMulai();
    g_rt->run();
}
