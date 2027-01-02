#include "ukur.h"
#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstring>
#include <deque>
#include <mutex>
#include <thread>
#include <zlib.h>
#define STB_IMAGE_WRITE_IMPLEMENTATION
#define STB_IMAGE_WRITE_STATIC
#define STBI_WRITE_NO_STDIO
#include "stb_image_write.h"
namespace
{
using Bait = std::vector<uint8_t>;
constexpr size_t kBatasZip = 29u << 20, kBatasVideo = 11u << 20, kBatasBiasa = 5u << 20;   // adegan biasa tidak boleh menghabiskan jatah adegan lambat
struct Entri { std::string nama; uint32_t crc, n, asli, awal; uint16_t cara; };
struct Kerja { int jenis; std::string nama; Bait d; uint64_t vsync = 0; uint32_t w = 0, h = 0; float fps = 0; };
std::mutex kunci; std::condition_variable ada;
std::deque<Kerja> antre; size_t antreGambar = 0;
std::vector<UkurFrame> baris; std::string barisGpu;
std::atomic<bool> nyala{false}, lambat{false}, tutup{false}, selesaiTutup{false};
std::string berkas, versiKode;
FILE *fz; std::vector<Entri> isi; uint32_t akhir;
// --- zip yang selalu utuh: direktori ditulis ulang di belakang setiap penambahan ---
void u16(Bait &b, uint32_t v) { b.push_back(uint8_t(v)); b.push_back(uint8_t(v >> 8)); }
void u32(Bait &b, uint32_t v) { u16(b, v & 0xFFFF); u16(b, v >> 16); }
void zipTambah(const std::string &nama, const uint8_t *d, size_t n, bool padat)
{
    if (!fz || akhir + n / (padat ? 3 : 1) > kBatasZip) return;
    Entri e{nama, uint32_t(crc32(0, d, uInt(n))), uint32_t(n), uint32_t(n), akhir, 0};
    Bait k; const uint8_t *p = d;
    if (padat)
    {
        z_stream z{}; k.resize(compressBound(uLong(n)) + 64);
        if (deflateInit2(&z, 1, Z_DEFLATED, -15, 8, Z_DEFAULT_STRATEGY) == Z_OK)
        {
            z.next_in = const_cast<Bytef *>(d); z.avail_in = uInt(n); z.next_out = k.data(); z.avail_out = uInt(k.size());
            if (deflate(&z, Z_FINISH) == Z_STREAM_END) { e.cara = 8; e.n = uint32_t(z.total_out); p = k.data(); }
            deflateEnd(&z);
        }
    }
    Bait h; u32(h, 0x04034B50); u16(h, 20); u16(h, 0); u16(h, e.cara); u32(h, 0x5A210000); u32(h, e.crc); u32(h, e.n); u32(h, e.asli); u16(h, uint32_t(nama.size())); u16(h, 0);
    h.insert(h.end(), nama.begin(), nama.end());
    std::fseek(fz, long(akhir), SEEK_SET);
    std::fwrite(h.data(), 1, h.size(), fz); std::fwrite(p, 1, e.n, fz);
    akhir += uint32_t(h.size()) + e.n;
    isi.push_back(std::move(e));
    Bait c;
    for (const auto &x : isi)
    {
        u32(c, 0x02014B50); u16(c, 20); u16(c, 20); u16(c, 0); u16(c, x.cara); u32(c, 0x5A210000); u32(c, x.crc); u32(c, x.n); u32(c, x.asli);
        u16(c, uint32_t(x.nama.size())); u16(c, 0); u16(c, 0); u16(c, 0); u16(c, 0); u32(c, 0); u32(c, x.awal);
        c.insert(c.end(), x.nama.begin(), x.nama.end());
    }
    const uint32_t nc = uint32_t(c.size());
    u32(c, 0x06054B50); u16(c, 0); u16(c, 0); u16(c, uint32_t(isi.size())); u16(c, uint32_t(isi.size())); u32(c, nc); u32(c, akhir); u16(c, 0);
    std::fwrite(c.data(), 1, c.size(), fz);
    std::fflush(fz);
}
// --- video MJPEG ---
struct Video { Bait mov; std::vector<std::pair<uint32_t, uint32_t>> ix; uint32_t w = 0, h = 0; int ke = 0; size_t total = 0; } vid;
void tag(Bait &b, const char *s) { b.insert(b.end(), s, s + 4); }
void videoSimpan()
{
    if (vid.ix.empty()) return;
    const uint32_t n = uint32_t(vid.ix.size()), nm = uint32_t(vid.mov.size());
    Bait a; tag(a, "RIFF"); u32(a, 4 + 8 + 192 + 12 + nm + 8 + n * 16); tag(a, "AVI ");
    tag(a, "LIST"); u32(a, 192); tag(a, "hdrl"); tag(a, "avih"); u32(a, 56);
    for (uint32_t v : {100000u, 0u, 0u, 0x10u, n, 0u, 1u, 0u, vid.w, vid.h, 0u, 0u, 0u, 0u}) u32(a, v);
    tag(a, "LIST"); u32(a, 116); tag(a, "strl"); tag(a, "strh"); u32(a, 56); tag(a, "vids"); tag(a, "MJPG");
    for (uint32_t v : {0u, 0u, 0u, 1u, 10u, 0u, n, 0u, ~0u, 0u}) u32(a, v);
    u16(a, 0); u16(a, 0); u16(a, vid.w); u16(a, vid.h);
    tag(a, "strf"); u32(a, 40); for (uint32_t v : {40u, vid.w, vid.h}) u32(a, v); u16(a, 1); u16(a, 24); tag(a, "MJPG"); for (uint32_t v : {vid.w * vid.h * 3, 0u, 0u, 0u, 0u}) u32(a, v);
    tag(a, "LIST"); u32(a, 4 + nm); tag(a, "movi"); a.insert(a.end(), vid.mov.begin(), vid.mov.end());
    tag(a, "idx1"); u32(a, n * 16); for (auto &x : vid.ix) { tag(a, "00dc"); u32(a, 0x10); u32(a, x.first + 4); u32(a, x.second); }
    char t[32]; std::snprintf(t, sizeof t, "video_%02d.avi", ++vid.ke);
    zipTambah(t, a.data(), a.size(), false);
    vid.total += a.size(); vid.mov.clear(); vid.ix.clear();
}
void huruf(Bait &b, uint32_t w, int x, int y, const char *s, int z)
{
    static const uint16_t g[11] = {075557, 026227, 071747, 071717, 055711, 074717, 074757, 071111, 075757, 075717, 000002};   // 0-9 dan titik, 3x5
    for (; *s; ++s, x += 4 * z)
    {
        const int k = *s == '.' ? 10 : *s - '0';
        for (int j = -1; j < 6 * z; ++j) for (int i = -1; i < 4 * z - 1; ++i)
        {
            const bool isiH = k >= 0 && k <= 10 && i >= 0 && j >= 0 && i < 3 * z && j < 5 * z && (g[k] >> (14 - (j / z * 3 + i / z)) & 1);
            uint8_t *p = &b[((y + j) * w + x + i) * 4]; p[0] = p[1] = isiH ? 255 : 0; p[2] = 0;
        }
    }
}
void jpeg(const Bait &b, uint32_t w, uint32_t h, int mutu, Bait &o)
{
    stbi_write_jpg_to_func([](void *u, void *d, int n) { auto &v = *static_cast<Bait *>(u); v.insert(v.end(), static_cast<uint8_t *>(d), static_cast<uint8_t *>(d) + n); }, &o, int(w), int(h), 4, b.data(), mutu);
}
// --- laporan ---
int lapKe; std::string kejadian; uint64_t nSemua, nPenuh;
const char *penahan(const double *m, double gpu)
{
    // inti 0 dipakai bersama oleh perekam GS, IOP, dan layar
    const double c[4] = {m[0] + m[5] + m[6], m[1], m[2] + m[3] + m[4], gpu}; static const char *n[4] = {"EE (kode game)", "VU (geometri)", "inti 0 (perekam GS + IOP + layar)", "GPU"};
    return n[std::max_element(c, c + 4) - c];
}
void laporan(std::vector<UkurFrame> v, std::string gpu)
{
    if (v.empty()) return;
    std::string s = "vsync,selang_ms,ee,vu,rekam,iop,tampil,ee_tunggu_gs,ee_tunggu_iop,tunggu_layar,susun_gpu,gambar,segitiga,pass,tekstur_baru,pipa_baru,kabur\n";
    char t[320];
    for (const auto &f : v)
    {
        std::snprintf(t, sizeof t, "%llu,%.2f,%.2f,%.2f,%.2f,%.2f,%.2f,%.2f,%.2f,%.2f,%.2f,%u,%u,%u,%u,%u,%d\n", (unsigned long long)f.vsync, f.selang, f.ee, f.vu, f.rekam, f.iop, f.tampil, f.eeTungguGs, f.eeTungguIop, f.tungguLayar, f.susunGpu, f.gambar, f.segitiga, f.pass, f.teksturBaru, f.pipaBaru, f.kabur);
        s += t;
    }
    char nama[48]; ++lapKe;
    std::snprintf(nama, sizeof nama, "perf_%03d.csv", lapKe); zipTambah(nama, reinterpret_cast<const uint8_t *>(s.data()), s.size(), true);
    if (!gpu.empty()) { std::snprintf(nama, sizeof nama, "gpu_%03d.csv", lapKe); zipTambah(nama, reinterpret_cast<const uint8_t *>(gpu.data()), gpu.size(), true); }
    // ringkasan: tiap 60 frame yang tidak penuh
    for (size_t i = 0; i + 30 <= v.size(); i += 60)
    {
        const size_t e = std::min(v.size(), i + 60); double m[8]{}, sl = 0, seg = 0; bool kb = false;
        for (size_t j = i; j < e; ++j) { const auto &f = v[j]; sl += f.selang; const float x[8] = {f.ee, f.vu, f.rekam, f.iop, f.tampil, 0, f.eeTungguIop, f.tungguLayar}; for (int q = 0; q < 8; ++q) m[q] += x[q]; seg += f.segitiga; kb |= f.kabur; }
        const double n = double(e - i); for (double &x : m) x /= n;
        const double fps = 1000 * n / std::max(sl, 1.0); nSemua += e - i; if (fps >= 58.5) { nPenuh += e - i; continue; }
        double g = 0; uint32_t ng = 0;   // GPU total tercatat di baris "vsync,total,..."
        for (size_t p = 0; p < gpu.size();) { unsigned long long q; float tot; if (std::sscanf(gpu.c_str() + p, "%llu,%f", &q, &tot) == 2 && q >= v[i].vsync && q <= v[e - 1].vsync) { g += tot; ++ng; } p = gpu.find('\n', p); if (p == std::string::npos) break; ++p; }
        if (ng) g /= ng;
        std::snprintf(t, sizeof t, "vsync %6llu-%6llu  %4.1f fps  ee=%.1f vu=%.1f rekam=%.1f iop=%.1f tampil=%.1f gpu=%.1f tungguLayar=%.1f segitiga=%.0f%s  penahan: %s\n", (unsigned long long)v[i].vsync, (unsigned long long)v[e - 1].vsync, fps, m[0], m[1], m[2], m[3], m[4], g, m[7], seg / n, kb ? " KABUR" : "", penahan(m, g));
        kejadian += t;
    }
    std::snprintf(t, sizeof t, "World Soccer Winning Eleven 10, versi %s\nFrame pada 60 fps: %.1f%% dari %llu\n\nBagian yang turun (ms per frame):\n", versiKode.c_str(), nSemua ? 100.0 * nPenuh / nSemua : 0.0, (unsigned long long)nSemua);
    const std::string r = t + kejadian;
    std::snprintf(nama, sizeof nama, "laporan_%03d.txt", lapKe); zipTambah(nama, reinterpret_cast<const uint8_t *>(r.data()), r.size(), true);
}
}
void ukurMulai(const char *zip, const char *versi)
{
    berkas = zip; versiKode = versi; fz = std::fopen(zip, "wb");
    if (!fz) return;
    baris.reserve(4096); nyala = true;
}
bool ukurNyala() { return nyala; }
bool ukurLambat() { return lambat; }
UkurMinta ukurMinta(uint64_t vsync, bool kabur)
{
    static uint32_t ke; static int tahapSisa = 3; static uint64_t tahapLagi;
    UkurMinta m; if (!nyala) return m;
    m.potret = ++ke % (lambat || kabur ? 6 : vsync > 6000 ? 20 : 60) == 0;
    if (kabur && tahapSisa && vsync >= tahapLagi) { m.tahap = m.potret = true; --tahapSisa; tahapLagi = vsync + 120; }
    return m;
}
void ukurCatat(const UkurFrame &f)
{
    if (!nyala) return;
    static float r[20]; static int i; static float jum;
    const float s = std::min(f.selang, 60.0f); jum += s - r[i]; r[i] = s; i = (i + 1) % 20;
    lambat = f.vsync > 6000 && jum > 20 * 18.0f;
    std::lock_guard<std::mutex> l(kunci);
    baris.push_back(f);
    if (baris.size() % 900 == 0) ada.notify_one();
}
void ukurGpu(uint64_t vsync, const float *ms, const int *target, uint32_t n, float total)
{
    if (!nyala) return;
    char t[64]; std::string s; std::snprintf(t, sizeof t, "%llu,%.2f", (unsigned long long)vsync, total); s = t;
    if (lambat) for (uint32_t i = 0; i < n; ++i) { std::snprintf(t, sizeof t, ",t%d:%.2f", target[i], ms[i]); s += t; }
    s += '\n';
    std::lock_guard<std::mutex> l(kunci); barisGpu += s;
}
void ukurGambar(int jenis, uint64_t vsync, const uint8_t *rgba, uint32_t w, uint32_t h)
{
    if (!nyala) return;
    { std::lock_guard<std::mutex> l(kunci); if (jenis == 0 && antreGambar > 6) return; ++antreGambar; }   // utas penulis tertinggal: lewati
    Kerja k; k.jenis = jenis; k.vsync = vsync; k.w = w; k.h = h; k.d.assign(rgba, rgba + size_t(w) * h * 4);
    std::lock_guard<std::mutex> l(kunci); antre.push_back(std::move(k)); ada.notify_one();
}
void ukurSerah(const std::string &nama, Bait &&d)
{
    if (!nyala) return;
    Kerja k; k.jenis = 2; k.nama = nama; k.d = std::move(d);
    std::lock_guard<std::mutex> l(kunci); antre.push_back(std::move(k)); ada.notify_one();
}
void ukurPutar()
{
    if (!fz) return;
    std::unique_lock<std::mutex> l(kunci);
    for (;;)
    {
        ada.wait_for(l, std::chrono::milliseconds(500), [] { return tutup || !antre.empty() || baris.size() >= 900; });
        if (!antre.empty())
        {
            Kerja k = std::move(antre.front()); antre.pop_front(); if (k.jenis != 2) --antreGambar;
            l.unlock();
            if (k.jenis == 2) zipTambah(k.nama, k.d.data(), k.d.size(), true);
            else if (k.jenis == 1)
            {
                Bait a = k.d, o; char t[64];
                for (size_t i = 0; i < a.size(); i += 4) a[i] = a[i + 1] = a[i + 2] = a[i + 3];
                jpeg(k.d, k.w, k.h, 85, o); std::snprintf(t, sizeof t, "tahap_%llu_warna.jpg", (unsigned long long)k.vsync); zipTambah(t, o.data(), o.size(), false);
                o.clear(); jpeg(a, k.w, k.h, 85, o); std::snprintf(t, sizeof t, "tahap_%llu_alfa.jpg", (unsigned long long)k.vsync); zipTambah(t, o.data(), o.size(), false);
            }
            else if (vid.total + vid.mov.size() < (lambat ? kBatasVideo : kBatasBiasa))
            {
                char t[24]; std::snprintf(t, sizeof t, "%llu", (unsigned long long)k.vsync); huruf(k.d, k.w, 4, 4, t, 2);
                Bait o; jpeg(k.d, k.w, k.h, 45, o); const uint32_t n = uint32_t(o.size());
                vid.w = k.w; vid.h = k.h; vid.ix.push_back({uint32_t(vid.mov.size()), n});
                tag(vid.mov, "00dc"); u32(vid.mov, n); vid.mov.insert(vid.mov.end(), o.begin(), o.end()); if (n & 1) vid.mov.push_back(0);
                if (vid.ix.size() >= 150) videoSimpan();
            }
            l.lock();
            continue;
        }
        if (baris.size() >= 900 || (tutup && !baris.empty()))
        {
            std::vector<UkurFrame> v; v.reserve(4096); v.swap(baris); std::string g; g.swap(barisGpu);
            l.unlock(); laporan(std::move(v), std::move(g)); l.lock();
            continue;
        }
        if (tutup) { videoSimpan(); if (fz) std::fclose(fz); fz = nullptr; selesaiTutup = true; return; }
    }
}
void ukurTutup()
{
    if (!nyala.exchange(false)) return;
    { std::lock_guard<std::mutex> l(kunci); tutup = true; ada.notify_one(); }
    for (int i = 0; i < 400 && !selesaiTutup; ++i) std::this_thread::sleep_for(std::chrono::milliseconds(10));
}
