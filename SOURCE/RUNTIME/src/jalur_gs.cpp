#include "jalur_gs.h"
#include "gs_rekam.h"
#include "runtime/ps2_memory.h"
#include "utas.h"
#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <mutex>
#include <thread>

extern GsRekam *g_gsRekam;
JalurHitung g_jalurHitung;
namespace
{
using BaitMentah = std::vector<uint8_t, TanpaNol<uint8_t>>;   // tumbuh tanpa mengisi nol
struct Kerja { int jenis; std::vector<uint8_t> d; uint64_t a = 0, b = 0; };   // 0 VIF1, 1 GIF, 2 vsync, 3 berhenti
std::mutex kunci; std::condition_variable adaKerja, selesai;
std::deque<Kerja> antre; std::vector<std::vector<uint8_t>> bekas;
int vsyncTertunda, menunggu; bool sibuk, aktif, tidur = true; size_t byteAntre;
PS2Memory *memori; std::function<void(std::unique_ptr<GpFrame>)> penerima;
// "Apakah ini utas jalur?" ditanyakan di setiap paket; thread_local lewat emutls mahal di Switch, penunjuk TLS cukup satu instruksi.
inline const void *utasIni()
{
#if defined(__SWITCH__)
    const void *p; __asm__("mrs %0, tpidrro_el0" : "=r"(p)); return p;
#else
    return __builtin_thread_pointer();
#endif
}
std::atomic<const void *> utasJalur{nullptr};
inline bool diJalur() { return utasJalur.load(std::memory_order_relaxed) == utasIni(); }
uint64_t ns();
// ---- tahap kedua: perekam GS di utas sendiri ----
// VU1 dan perekam tidak saling membaca, jadi paket GIF cukup disalin ke tumpukan dan diurai di inti lain.
struct Tumpuk { BaitMentah d; bool vsync = false, henti = false; uint64_t a = 0, b = 0; };
std::mutex kunciR; std::condition_variable adaR, habisR;
std::deque<Tumpuk> antreR; std::vector<BaitMentah> bekasR;
BaitMentah susun;                                   // milik utas jalur
bool tidurR = false, sibukR = false, ditungguR = false, duaUtas = false;
void kirimR(Tumpuk &&t)
{
    std::lock_guard<std::mutex> l(kunciR);
    antreR.push_back(std::move(t));
    if (bekasR.empty()) susun = {}; else { susun = std::move(bekasR.back()); bekasR.pop_back(); }
    if (tidurR) { tidurR = false; adaR.notify_one(); }
}
void kurasSusun() { if (duaUtas && !susun.empty()) { Tumpuk t; t.d = std::move(susun); kirimR(std::move(t)); } }
void tungguR()
{
    std::unique_lock<std::mutex> l(kunciR);
    ditungguR = true; habisR.wait(l, [] { return antreR.empty() && !sibukR; }); ditungguR = false;
}
void putarRekam();
uint64_t ns() { return uint64_t(std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch()).count()); }

void putar()
{
    utasJalur = utasIni();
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
        else if (duaUtas) { Tumpuk v; v.d = std::move(susun); v.vsync = true; v.a = k.a; v.b = k.b; kirimR(std::move(v)); }
        else { if (auto f = g_gsRekam->selesai(k.a, k.b)) penerima(std::move(f)); g_gsRekam->pitaMulai(); }
        g_jalurHitung.kerjaNs += ns() - t;
        ++g_jalurHitung.pekerjaan;
        l.lock();
        if (duaUtas && antre.empty() && !susun.empty()) { l.unlock(); kurasSusun(); l.lock(); }   // jangan biarkan FINISH/SIGNAL menunggu
        sibuk = false;
        if (k.jenis == 2) { if (!duaUtas) --vsyncTertunda; }
        else if (bekas.size() < 40) { k.d.clear(); bekas.push_back(std::move(k.d)); }
        if (menunggu && (antre.empty() || k.jenis == 2)) selesai.notify_all();
    }
}
void putarRekam()
{
    std::unique_lock<std::mutex> l(kunciR);
    for (;;)
    {
        if (antreR.empty()) { tidurR = true; adaR.wait(l, [] { return !antreR.empty(); }); tidurR = false; }
        Tumpuk t = std::move(antreR.front());
        antreR.pop_front(); sibukR = true;
        l.unlock();
        if (t.henti) { l.lock(); sibukR = false; habisR.notify_all(); return; }
        const uint64_t w = ns();
        for (size_t o = 0; o + 16 <= t.d.size();)
        {
            uint32_t h[2]; std::memcpy(h, t.d.data() + o, 8);
            g_gsRekam->paket(t.d.data() + o + 16, h[0], h[1] != 0);
            o += 16 + ((size_t(h[0]) + 15) & ~size_t(15));
        }
        if (t.vsync)
        {
            if (auto f = g_gsRekam->selesai(t.a, t.b)) penerima(std::move(f));
            g_gsRekam->pitaMulai();
            std::lock_guard<std::mutex> k(kunci);
            --vsyncTertunda;
            if (menunggu) selesai.notify_all();
        }
        g_jalurHitung.rekamNs += ns() - w;
        l.lock();
        sibukR = false;
        if (bekasR.size() < 32) { t.d.clear(); bekasR.push_back(std::move(t.d)); }
        if (ditungguR && antreR.empty()) habisR.notify_all();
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
    duaUtas = !std::getenv("SATU_UTAS");
    if (duaUtas) utasBuat("rekam", UTAS_REKAM, putarRekam);
    utasBuat("jalur-gs", UTAS_GS, putar);
}
bool jalurPaket(const uint8_t *d, uint32_t n, bool vu1)
{
    if (!duaUtas || !diJalur()) return false;
    const size_t o = susun.size(), m = 16 + ((size_t(n) + 15) & ~size_t(15));
    if (susun.capacity() < o + m) susun.reserve(std::max(o + m, size_t(160) << 10));
    susun.resize(o + m);
    const uint32_t h[2] = {n, vu1 ? 1u : 0u};
    std::memcpy(susun.data() + o, h, 8);
    std::memcpy(susun.data() + o + 16, d, n);
    if (susun.size() >= 96u << 10) kurasSusun();
    return true;
}
void jalurBerhenti()
{
    if (!aktif) return;
    jalurTunggu();
    masuk({3, {}});
    if (duaUtas) { Tumpuk t; t.henti = true; std::lock_guard<std::mutex> l(kunciR); antreR.push_back(std::move(t)); adaR.notify_one(); }
    aktif = false;
}
bool jalurAktif() { return aktif && !diJalur(); }
std::vector<uint8_t> jalurPenyangga()
{
    std::vector<uint8_t> v;
    {
        std::lock_guard<std::mutex> l(kunci);
        if (!bekas.empty()) { v = std::move(bekas.back()); bekas.pop_back(); }
    }
    if (v.capacity() < 512u << 10) v.reserve(512u << 10);   // rantai DMA panjang tidak boleh tumbuh sambil menyalin ulang isinya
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
    l.unlock();
    if (duaUtas) tungguR();
    g_jalurHitung.tungguNs += ns() - t;
}
