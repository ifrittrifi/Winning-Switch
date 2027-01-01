# Kinerja

- [T] Versi 76d5902 di Switch hanya 2,6-3,4 vsync/detik saat boot.
- [S] Penyebab yang terukur di PC: 80% waktu boot habis untuk pengecualian C++ yang dipakai tiap kali utas game berpindah.
  Sekarang syscall menandai `g_pindahUtas` dan kode game kembali biasa sampai penjadwal. 120 vsync pertama: 577 ms -> 92 ms CPU.
- Sisa pengecualian (sekitar satu per vsync) memakai ingatan pencarian bingkai: `platform/switch/cari_fde.c`.
- Baris `[status]` di log: `laju` harus mendekati 60, `lempar` = jumlah pengecualian sejak mulai.

## Setelah log be01b95 (pertandingan 32-41 vsync/detik)

Di Switch [T] utas CPU PS2 yang menahan (`ee-tunggu=0`), sedangkan jalur GS hanya 8-12 ms per vsync. Yang diubah:

- Akses memori hanya satu pemeriksaan, dan jalur lambatnya tidak menerima `ctx`, jadi register MIPS bisa tetap di register CPU.
- Titik lanjut tiap fungsi disamarkan (`ps2Lanjut`): panggilan biasa tidak lagi melewati pohon perbandingan. Kode mesin 25% lebih kecil.
- IOP (suara, disc) punya utas sendiri di inti 0. EE hanya menunggu ketika benar-benar menyentuh IOP.
- Penyangga rantai DMA dipakai ulang, tidak tumbuh dan tersalin berkali-kali.
- Irama diatur penyegaran layar saja, bukan jeda waktu kedua di utas EE.

[S] PC, 1200 vsync pertandingan Winter + Rain: utas EE 3,20 -> 1,77 ms per vsync (-45%). Angka di Switch belum diketahui.

Log sekarang punya baris `[cpu] ms per vsync: ee= gs= iop= suara=`. Untuk 60/detik, `ee` dan `gs` masing-masing harus di bawah 16,6.

## Macet yang ditemukan dan diperbaiki

Interupsi dulu menumpang di utas game yang sedang berjalan. Penangan interupsi game memakai WaitSema; bila utas itu sedang
memegang semafor yang sama, keduanya terkunci selamanya (terjadi di film pembuka). Sekarang interupsi berjalan di utas sendiri.

## Stik analog

Pad dulu dibuka dalam mode digital dan game tidak menyalakan analog sendiri. Sekarang lampu ANALOG dianggap menyala sejak awal,
dengan zona mati 12%.

## Uji versi ini [S]

- Satu pertandingan penuh Winter + Rain sampai layar hasil, tanpa crash. Main acak 65.000 vsync dengan utas GS dan IOP terpisah, tanpa macet.
- Stik kiri kanan/kiri/bawah/diam dari titik simpan yang sama: pemain bergerak sesuai arah dan diam saat dilepas.
- Layar lebar diperiksa di menu utama, semua mode, edit, latihan, pengaturan, formasi, jeda, dan pertandingan.
