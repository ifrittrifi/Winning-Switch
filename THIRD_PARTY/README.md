# Komponen pihak ketiga

| Komponen | Letak | Lisensi |
|---|---|---|
| ps2recomp (commit `ccc1655f4fe015b1615eb1a5d63e15acf6d69561`) | dasar `SOURCE/RUNTIME` dan `SOURCE/IOP`, sudah banyak diubah | GPL-3.0, lihat `LICENSE` |
| raylib (hanya konstanta dan fungsi kosong) | `shim/raylib.h` | tulisan sendiri, tanpa kode raylib |
| MesaBO2-Switch, sse2neon | diambil saat build, dikunci ke satu commit di `.github/workflows/_build.yml` | lihat repo masing-masing |
| stb_image_write 1.16 | `stb/` | domain publik / MIT |
