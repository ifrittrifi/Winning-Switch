#include "jalur_gs.h"
#include "gs_rekam.h"
#include "runtime/ps2_memory.h"
#include "utas.h"
#include <chrono>
#include <condition_variable>
#include <deque>
#include <mutex>
#include <thread>

extern GsRekam *g_gsRekam;
JalurHitung g_jalurHitung;
namespace
{
struct Kerja { int jenis; std::vector<uint8_t> d; uint64_t a = 0, b = 0; };   // 0 VIF1, 1 GIF, 2 vsync, 3 berhenti
std::mutex kunci; std::condition_variable adaKerja, selesai;
std::deque<Kerja> antre; std::vector<std::vector<uint8_t>> bekas;
int vsyncTertunda, menunggu; bool sibuk, aktif, tidur = true; size_t byteAntre;
PS2Memory *memori; std::function<void(std::unique_ptr<GpFrame>)> penerima;
thread_local bool diJalur;
uint64_t ns() { return uint64_t(std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch()).count()); }

void putar()
{
    diJalur = true;
    std::unique_lock<std::mutex> l(kunci);
    for (;;)
    {
        if (antre.empty()) { tidur = true; byteAntre = 0; adaKerja.wait(l, [] { return !tidur && !antre.empty(); }); }
        Kerja k = std::move(antre.front());
        antre.pop_front();
        sibuk = true;
        l.unlock();
        if (k.jenis == 3) { l.lock(); sibuk = false; tidur = true; selesai.notify_all(); return; }
        const uint64_t t = ns();
        if (k.jenis == 0) memori->processVIF1Data(k.d.data(), uint32_t(k.d.size()));
        else if (k.jenis == 1) memori->submitGifPacket(GifPathId::Path3, k.d.data(), uint32_t(k.d.size()));
        else if (auto f = g_gsRekam->selesai(k.a, k.b)) penerima(std::move(f));
        g_jalurHitung.kerjaNs += ns() - t;
        ++g_jalurHitung.pekerjaan;
        l.lock();
        sibuk = false;
        if (k.jenis == 2) --vsyncTertunda;
        else if (bekas.size() < 16) { k.d.clear(); bekas.push_back(std::move(k.d)); }
        if (menunggu && (antre.empty() || k.jenis == 2)) selesai.notify_all();
    }
}
// Membangunkan utas itu mahal: kiriman kecil dikumpulkan dulu. Vsync dan siapa pun yang menunggu selalu membangunkan.
void bangunkan() { if (tidur && !antre.empty()) { tidur = false; adaKerja.notify_one(); } }
void masuk(Kerja &&k)
{
    std::lock_guard<std::mutex> l(kunci);
    byteAntre += k.d.size();
    const bool segera = k.jenis >= 2 || byteAntre >= 48u << 10 || antre.size() >= 15;
    antre.push_back(std::move(k));
    if (segera) bangunkan();
}
}
void jalurMulai(PS2Memory &m, std::function<void(std::unique_ptr<GpFrame>)> t)
{
    memori = &m; penerima = std::move(t); aktif = true;
    utasBuat("jalur-gs", UTAS_GS, putar);
}
void jalurBerhenti()
{
    if (!aktif) return;
    masuk({3, {}});
    jalurTunggu();
    aktif = false;
}
bool jalurAktif() { return aktif && !diJalur; }
std::vector<uint8_t> jalurPenyangga()
{
    std::lock_guard<std::mutex> l(kunci);
    if (bekas.empty()) return {};
    auto v = std::move(bekas.back());
    bekas.pop_back();
    return v;
}
void jalurVif1(std::vector<uint8_t> &&d) { masuk({0, std::move(d)}); }
void jalurGif(std::vector<uint8_t> &&d) { masuk({1, std::move(d)}); }
void jalurVsync(uint64_t a, uint64_t b)
{
    {
        std::unique_lock<std::mutex> l(kunci);
        const uint64_t t = ns();
        ++menunggu; selesai.wait(l, [] { return vsyncTertunda < 2; }); --menunggu;            // EE paling jauh dua vsync di depan
        g_jalurHitung.tungguNs += ns() - t;
        ++vsyncTertunda;
    }
    masuk({2, {}, a, b});
}
void jalurTunggu()
{
    if (!jalurAktif()) return;
    std::unique_lock<std::mutex> l(kunci);
    const uint64_t t = ns();
    bangunkan();
    ++menunggu; selesai.wait(l, [] { return antre.empty() && !sibuk; }); --menunggu;
    g_jalurHitung.tungguNs += ns() - t;
}
