#include "disc/citra.h"
#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <map>
#include <mutex>
#include <sys/stat.h>
#include <vector>

namespace
{
std::FILE *f; uint64_t posisi = ~0ull; std::mutex kunci;
struct Isi { uint32_t lbn, n; std::string asli; };
std::map<std::string, Isi> daftar;
uint32_t u32(const uint8_t *p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
std::string kecil(std::string s) { for (char &c : s) c = char(std::tolower(static_cast<unsigned char>(c))); return s; }
void telusur(uint32_t lbn, uint32_t n, const std::string &awalan, int dalam)
{
    if (dalam > 6 || n > (4u << 20)) return;
    std::vector<uint8_t> d(n);
    if (!citraBaca(uint64_t(lbn) * 2048, d.data(), n)) return;
    for (uint32_t i = 0; i + 33 < n;)
    {
        const uint32_t l = d[i];
        if (!l) { i = (i / 2048 + 1) * 2048; continue; }
        if (i + l > n) break;
        const uint32_t nl = d[i + 32], a = u32(&d[i + 2]), s = u32(&d[i + 10]);
        if (33 + nl <= l && !(nl == 1 && d[i + 33] < 2))
        {
            std::string nama(reinterpret_cast<const char *>(&d[i + 33]), nl);
            if (const size_t k = nama.find(';'); k != nama.npos) nama.resize(k);
            while (!nama.empty() && nama.back() == '.') nama.pop_back();
            if (d[i + 25] & 2) telusur(a, s, awalan + nama + "/", dalam + 1);
            else daftar[kecil(awalan + nama)] = {a, s, awalan + nama};
        }
        i += l;
    }
}
}
bool citraBaca(uint64_t awal, void *o, size_t n)
{
    std::lock_guard<std::mutex> l(kunci);
    if (!f) return false;
    if (posisi != awal && ::fseeko(f, off_t(awal), SEEK_SET) != 0) { posisi = ~0ull; return false; }
    const size_t b = std::fread(o, 1, n, f);
    posisi = awal + b;
    if (b < n) { std::memset(static_cast<char *>(o) + b, 0, n - b); std::clearerr(f); posisi = ~0ull; }
    return b != 0;
}
bool citraBuka(const std::string &b)
{
    f = std::fopen(b.c_str(), "rb");
    if (!f) return false;
    std::setvbuf(f, nullptr, _IONBF, 0);
    uint8_t v[2048];
    if (!citraBaca(16 * 2048, v, sizeof v) || std::memcmp(v + 1, "CD001", 5)) { std::fclose(f); f = nullptr; return false; }
    telusur(u32(v + 156 + 2), u32(v + 156 + 10), "", 0);
    return daftar.count("system.cnf") != 0;
}
bool citraAda() { return f != nullptr && !daftar.empty(); }
bool citraCari(const std::string &nama, uint32_t &lbn, uint32_t &ukuran)
{
    std::string k = kecil(nama);
    for (char &c : k) if (c == '\\') c = '/';
    while (!k.empty() && k.front() == '/') k.erase(0, 1);
    if (const size_t t = k.find(';'); t != k.npos) k.resize(t);
    const auto it = daftar.find(k);
    if (it == daftar.end()) return false;
    lbn = it->second.lbn; ukuran = it->second.n;
    return true;
}
bool citraSalinKecil(const std::string &folder, uint32_t maks)
{
    bool ok = true;
    std::vector<uint8_t> d;
    for (const auto &[k, x] : daftar)
    {
        if (x.n > maks) continue;
        const std::string t = folder + "/" + x.asli;
        struct stat st;
        if (::stat(t.c_str(), &st) == 0 && uint64_t(st.st_size) == x.n) continue;
        for (size_t i = folder.size() + 1; (i = t.find('/', i)) != t.npos; ++i) ::mkdir(t.substr(0, i).c_str(), 0777);
        d.resize(x.n);
        std::FILE *o = citraBaca(uint64_t(x.lbn) * 2048, d.data(), x.n) ? std::fopen(t.c_str(), "wb") : nullptr;
        if (!o) { ok = false; continue; }
        ok &= std::fwrite(d.data(), 1, d.size(), o) == d.size();
        std::fclose(o);
    }
    return ok;
}
