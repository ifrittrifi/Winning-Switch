// operator new/delete dari kolam per ukuran tanpa kunci. malloc newlib memakai satu kunci untuk semua utas: EE, VU, perekam GS, dan
// layar saling menunggu hanya untuk memesan potongan kecil (sekitar sepersepuluh waktu EE pada adegan berat).
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <new>
namespace
{
constexpr uint32_t KELAS = 10, TERBESAR = 8192;                       // 16, 32, ... 8192 byte
struct alignas(16) Kepala { uint32_t kelas, tanda; uint64_t pad; };   // 16 byte di depan tiap potongan
struct Simpul { std::atomic<Simpul *> lanjut; };
// Penunjuk 48 bit + nomor 16 bit, naik setiap perubahan, supaya potongan yang sempat keluar-masuk tidak tertukar (ABA).
struct alignas(64) Daftar { std::atomic<uint64_t> puncak; };
Daftar daftar[KELAS];
constexpr uint64_t ALAMAT = 0xFFFFFFFFFFFFull;
inline Simpul *simpul(uint64_t v) { return reinterpret_cast<Simpul *>(v & ALAMAT); }
inline void dorong(Daftar &d, Simpul *awal, Simpul *akhir)
{
    uint64_t l = d.puncak.load(std::memory_order_relaxed);
    do akhir->lanjut.store(simpul(l), std::memory_order_relaxed);
    while (!d.puncak.compare_exchange_weak(l, (reinterpret_cast<uint64_t>(awal) & ALAMAT) | ((l & ~ALAMAT) + (1ull << 48)), std::memory_order_release, std::memory_order_relaxed));
}
inline Simpul *ambil(Daftar &d)
{
    uint64_t l = d.puncak.load(std::memory_order_acquire);
    while (Simpul *s = simpul(l))   // potongan tidak pernah dikembalikan ke sistem, jadi s selalu boleh dibaca
    {
        const uint64_t b = (reinterpret_cast<uint64_t>(s->lanjut.load(std::memory_order_relaxed)) & ALAMAT) | ((l & ~ALAMAT) + (1ull << 48));
        if (d.puncak.compare_exchange_weak(l, b, std::memory_order_acquire, std::memory_order_acquire)) return s;
    }
    return nullptr;
}
inline uint32_t kelasUntuk(size_t n) { return n <= 16 ? 0 : uint32_t(60 - __builtin_clzll(n - 1)); }
void *pesan(size_t n)
{
    if (n > TERBESAR)
    {
        Kepala *k = static_cast<Kepala *>(std::malloc(n + sizeof(Kepala)));
        if (!k) return nullptr;
        k->kelas = KELAS;
        return k + 1;
    }
    const uint32_t c = kelasUntuk(n);
    if (Simpul *s = ambil(daftar[c])) return s;
    const size_t satu = (size_t(16) << c) + sizeof(Kepala), banyak = satu >= 4096 ? 8 : 32768 / satu;
    uint8_t *p = static_cast<uint8_t *>(std::malloc(satu * banyak));
    if (!p) return nullptr;
    Simpul *pertama = nullptr, *lama = nullptr;
    for (size_t i = 0; i < banyak; ++i)
    {
        Kepala *k = reinterpret_cast<Kepala *>(p + i * satu);
        k->kelas = c;
        Simpul *s = new (k + 1) Simpul{nullptr};
        if (i == 1) pertama = s;
        else if (i > 1) lama->lanjut.store(s, std::memory_order_relaxed);
        lama = s;
    }
    if (pertama) dorong(daftar[c], pertama, lama);
    return p + sizeof(Kepala);
}
void buang(void *p)
{
    if (!p) return;
    Kepala *k = static_cast<Kepala *>(p) - 1;
    if (k->kelas >= KELAS) { std::free(k); return; }
    Simpul *s = new (p) Simpul{nullptr};
    dorong(daftar[k->kelas], s, s);
}
void *pesanRata(size_t n, size_t rata)
{
    if (rata <= 16) return pesan(n);
    return std::aligned_alloc(rata, (n + rata - 1) / rata * rata);
}
}
void *operator new(size_t n) { if (void *p = pesan(n)) return p; throw std::bad_alloc(); }
void *operator new[](size_t n) { return operator new(n); }
void *operator new(size_t n, const std::nothrow_t &) noexcept { return pesan(n); }
void *operator new[](size_t n, const std::nothrow_t &) noexcept { return pesan(n); }
void operator delete(void *p) noexcept { buang(p); }
void operator delete[](void *p) noexcept { buang(p); }
void operator delete(void *p, size_t) noexcept { buang(p); }
void operator delete[](void *p, size_t) noexcept { buang(p); }
void operator delete(void *p, const std::nothrow_t &) noexcept { buang(p); }
void operator delete[](void *p, const std::nothrow_t &) noexcept { buang(p); }
void *operator new(size_t n, std::align_val_t r) { if (void *p = pesanRata(n, size_t(r))) return p; throw std::bad_alloc(); }
void *operator new[](size_t n, std::align_val_t r) { return operator new(n, r); }
void operator delete(void *p, std::align_val_t r) noexcept { if (size_t(r) <= 16) buang(p); else std::free(p); }
void operator delete[](void *p, std::align_val_t r) noexcept { operator delete(p, r); }
void operator delete(void *p, size_t, std::align_val_t r) noexcept { operator delete(p, r); }
void operator delete[](void *p, size_t, std::align_val_t r) noexcept { operator delete(p, r); }
