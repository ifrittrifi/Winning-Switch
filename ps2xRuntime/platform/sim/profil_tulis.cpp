// Penulis profil clang (-fprofile-instr-generate) tanpa compiler-rt. Hanya dipakai bila simulator dibangun dengan PGO=1.
#if defined(PS2X_PGO)
#include <cstdint>
#include <cstdio>
extern "C" {
int __llvm_profile_runtime = 0;
extern char __start___llvm_prf_data[], __stop___llvm_prf_data[], __start___llvm_prf_cnts[], __stop___llvm_prf_cnts[], __start___llvm_prf_names[], __stop___llvm_prf_names[];
}
void profilTulis(const char *nama)
{
    FILE *f = std::fopen(nama, "wb"); if (!f) return;
    const uint64_t nd = uint64_t(__stop___llvm_prf_data - __start___llvm_prf_data), nc = uint64_t(__stop___llvm_prf_cnts - __start___llvm_prf_cnts), nn = uint64_t(__stop___llvm_prf_names - __start___llvm_prf_names);
    const uint64_t magic = 0xFF6C70726F667281ull;   // format mentah 64 bit, versi 9 (LLVM 18)
    const uint64_t h[14] = {magic, 9, 0, nd / 64, 0, nc / 8, 0, 0, 0, nn, uint64_t(__start___llvm_prf_cnts) - uint64_t(__start___llvm_prf_data), 0, uint64_t(__start___llvm_prf_names), 1};
    std::fwrite(h, 8, 14, f); std::fwrite(__start___llvm_prf_data, 1, nd, f); std::fwrite(__start___llvm_prf_cnts, 1, nc, f); std::fwrite(__start___llvm_prf_names, 1, nn, f);
    for (uint64_t i = nn; i & 7; ++i) std::fputc(0, f);
    std::fclose(f);
}
#endif
