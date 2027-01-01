# Kinerja

- [T] Versi 76d5902 di Switch hanya 2,6-3,4 vsync/detik saat boot.
- [S] Penyebab yang terukur di PC: 80% waktu boot habis untuk pengecualian C++ yang dipakai tiap kali utas game berpindah.
  Sekarang syscall menandai `g_pindahUtas` dan kode game kembali biasa sampai penjadwal. 120 vsync pertama: 577 ms -> 92 ms CPU.
- Sisa pengecualian (sekitar satu per vsync) memakai ingatan pencarian bingkai: `platform/switch/cari_fde.c`.
- Baris `[status]` di log: `laju` harus mendekati 60, `lempar` = jumlah pengecualian sejak mulai.
