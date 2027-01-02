# Kinerja

- [T] Versi 76d5902 di Switch hanya 2,6-3,4 vsync/detik saat boot.
- [S] Penyebab yang terukur di PC: 80% waktu boot habis untuk pengecualian C++ yang dipakai tiap kali utas game berpindah.
  Sekarang syscall menandai `g_pindahUtas` dan kode game kembali biasa sampai penjadwal. 120 vsync pertama: 577 ms -> 92 ms CPU.
- Sisa pengecualian (sekitar satu per vsync) memakai ingatan pencarian bingkai: `SOURCE/PLATFORM/switch/cari_fde.c`.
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

## Setelah log 663bd7f (pertandingan 44-59 vsync/detik)

[T] Per vsync: ee=12,6-17 ms, gs=9-16,5 ms, iop=7-12,7 ms. EE banyak menunggu IOP. Yang diubah:

- **Tunggu vsync**: gim berputar membaca penghitung vsync (93 ribu putaran per frame di 0x139AC8/AE8/B18). Sekarang waktu maya
  langsung dimajukan ke kejadian berikutnya (`ps2Menunggu`, dipasang lewat `TOOLS/recomp/tambal.py`).
- **IOP**: penafsir berdekode (`IopCpuCore::runFast`), 3,8 kali lebih ringan. Dicocokkan dengan jalur lama: 80.000 potongan acak,
  6,5 juta instruksi, register dan RAM sama semua (simulator, `IOP_BANDING=1`).
- **Serah terima utas** dikelompokkan: membangunkan utas lain memakan 25% waktu utas EE.
- **Jalur GS**: pembongkar VIF per bentuk data, untai segitiga diproses vektor, segitiga di luar layar dibuang, palet yang sama
  tidak dimuat ulang, penjepitan akumulator VU dihapus. Gambar dibandingkan dengan sebelumnya: identik.
- **Profil kompiler**: `TOOLS/build/profil.profdata.gz` dipakai clang saat build (3-10%). Dibuat dengan `PGO=1` di `buat_ninja.py`,
  `TOOLS/sim/main_profil.py`, perintah simulator `profiltulis`, lalu `llvm-profdata merge -sparse`.

[S] PC, 1200 vsync pertandingan Winter + Rain: EE 2,19 -> 1,3-1,4 ms, GS 1,85 -> 1,0-1,2 ms, IOP 1,28 -> 0,5 ms per vsync.

Log: `[cpu]` kini memuat `tampil` (utas layar) dan waktu menunggu `ee->iop` serta `layar/gpu`. Bila `layar/gpu` besar sementara
ee dan gs kecil, yang menahan adalah GPU.

## Selebrasi hitam

Adegan jarak dekat memakai efek latar kabur: tingkat kabur ditulis ke alfa saja (FBMSK), layar dikecilkan ke memori Z, lalu
ditempel kembali dengan DATE. Perekam dulu menulis warnanya juga, jadi layar hitam. Sekarang FBMSK alfa, campuran FIX, DATE, FBA,
REGION_CLAMP, dan target yang membaca dirinya sendiri didukung. Dicocokkan dengan perender lunak memakai rekaman GS
(`pitags`, `PUTAR=1`, `PUTAR_LUNAK=1`).

## Setelah log dd6b8a3

[T] Per vsync saat turun: ee=12,4-13,9 ms, gs=8-12,5 ms, ditambah 1,4-2,5 ms EE menunggu IOP. Yang diubah:

- **Pencarian daftar sumber daya** (`sub_00144870`): 500 pencarian per frame menelusuri 23 ribu simpul, 12% waktu EE di PC. Sekarang
  memakai indeks (`ps2CariDaftar`). Dibandingkan dengan penelusuran asli pada 22 juta pencarian: tidak ada beda (`CARI_BANDING=1`).
- **Tulisan EE ke IOP** (sceSifSetDma) dititipkan ke utas IOP, diterapkan pada urutan waktu yang sama. EE hanya menunggu pada RPC.
- **Palet 256 warna** yang pernah disusun tinggal disalin. Membangunkan utas hanya bila utas itu memang tidur.

[S] Gambar dari enam rekaman GS tetap identik. Jumlah sampel profil EE pada skenario yang sama turun 23%. Angka di Switch belum ada.

- **Latar selebrasi hitam**: di PC benar, di Switch hitam. Dugaan [D]: batas REGION_CLAMP yang dikirim lewat push constant (byte 32-47)
  terbaca nol oleh driver. Batasnya dipindah ke konstanta spesialisasi.
- **Salinan 4:3 di tengah** saat pergantian adegan: foto layar yang digambar sebagai dua segitiga terpisah dikira gambar 2D biasa
  dan dipersempit. Foto selebar layar sekarang selalu penuh.
- **Belum selesai**: `[memori] baca/tulis ... di 0x447E9A..` dan `0x106200..` sekitar gol pertama. Tidak muncul di simulasi Italia lawan
  Chelsea (Winter + Rain) selama lebih dari 300.000 vsync. Pesannya kini memuat `pc`, `ra`, dan alamat kode pemanggil.

## GPU saat selebrasi (percobaan d7898d5, tidak cukup)

[T] Log kedua dd6b8a3: 47,9 fps pada selebrasi dengan ee=11,2 dan gs=6,4 ms, tetapi menunggu layar/gpu 19 ms. Jadi GPU yang menahan.
Adegan kabur menggambar sekitar 23 kali luas layar per frame (adegan penonton 8). Yang diubah:

- Memori kedalaman tidak lagi memakai TRANSFER_DST, supaya NVK bisa mengaktifkan ZCULL (log: `ZCULL: NO plane ... TRANSFER_DST?`).
- Gambar polos pembersih layar menjadi clear perangkat keras (`vkCmdClearAttachments`).
- Salinan target untuk efek kabur hanya sebesar bagian yang dibaca.

[S] Gambar sama, kecuali kolom dan baris pertama pada adegan kabur yang tidak lagi kemasukan garis hitam. Kecepatan di Switch belum ada.

## Setelah log d7898d5

[T] ZCULL aktif, tetapi fps tidak berubah: penonton 38, tayangan ulang di belakang jaring 36-40, selebrasi kabur 45-48. Latar
selebrasi tetap hitam, jadi dugaan REGION_CLAMP salah. Saat turun ee=17,2 dan gs=17,1 ms: CPU yang menahan, dan inti 0 menganggur.

- **Perekam GS di utas sendiri** (`rekam`, inti 0). Utas `jalur-gs` (inti 2) hanya menjalankan VIF/VU dan menyalin paket GIF.
- **Penjepit VU +-FLT_MAX dihapus** kecuali pada pembagian. Aliran GIF satu pertandingan penuh identik (`SIDIK_GIF=1`).
- Penyangga rantai DMA disediakan 512 KB sejak awal.

[S] Waktu utas grafis terberat di PC, ms per vsync: penonton 3,97 -> 2,52; belakang jaring 2,72 -> 1,96. Utas EE tidak berubah
(2,2-3,0), jadi adegan jaring mungkin masih di bawah 60.

- **Latar hitam**: satu-satunya jalur yang membaca target yang baru digambar di frame yang sama. Sekarang dibaca lewat salinan, jalur
  yang sudah terbukti benar di Switch (siluet pemain). [D] sampai diuji. Log mencatat contoh pikselnya: baris `[kabur]`.
- **Layar logo**: dikenali dari latar bertepi polos; logo tetap 4:3 di tengah, latarnya disambung ke tepi.
- Saat fps turun di bawah 55, utas EE dan VU dicuplik otomatis (baris `[profil0]`/`[profil1]`, paling banyak tiga laporan). Cocokkan
  dengan `.map.gz` dari build yang sama.

## Setelah laporan 03d0e1e (dua laporan alat ukur)

**Latar hitam pada efek kabur.** [T] untuk gejalanya, [S] untuk sebab dan perbaikannya. Bukan kesalahan driver. Dua target gambar bisa beralamat
sama dengan lebar berbeda: di alamat `c0` ada sisa layar 640x512 dari layar lain, lalu target blur 512x512. Perekam GS mengambil yang pertama
cocok, jadi latar ditempel dari layar lama yang kosong. Rekaman GS tidak menunjukkannya karena hanya memuat satu target; sebab ini baru
terlihat saat gol diulang dalam sesi utuh, dan menambahkan target sisa itu ke rekaman menghasilkan gambar hitam yang sama. Sekarang yang
diambil adalah yang terakhir digambari (`targetDi` di `gs_rekam.cpp`). Dugaan lama (push constant, REGION_CLAMP, membaca target langsung, dua
slot tekstur) semuanya salah. Karena sebab yang sama, versi 01b1d1a tidak mengenali rangkaian kabur: latarnya tajam dan 8 pass tetap dikerjakan.

**Suara kremesek.** [T] Ketiga kenaikan `suara-putus` di 01b1d1a jatuh di adegan kabur (47-49 fps). Selain bebannya dikurangi, pemutar kini
mengulur suara tanpa mengubah nada saat stok menipis (`ps2_audio_stream.cpp`). Uji sintetis [S]: pada 47 fps letupan 264 -> 0, hening 19% -> 0%;
sendat 138 ms tiap 3 detik: 20 letupan -> 0. Jumlahnya dicatat sebagai `suara-diulur` di log.

**Waktu GPU di laporan terlalu kecil 1,63 kali.** [T] Jeda antarframe 24 ms padahal tertulis 14,6 ms dan hanya GPU yang menahan; NVK melaporkan
1 ns per tik, jam Tegra X1 614,4 MHz. Sudah dikoreksi di `gpu_vk.cpp`. Angka GPU sebelum versi ini harus dikali 1,63.

| Gejala di Switch [T] | Sebab | Perubahan |
|---|---|---|
| selebrasi kabur 45-56 fps, GPU +-24 ms | 9-10 kali menggambar selayar, tiap kali dengan salinan | blur dan topeng sekali jalan (`shaders/tempel.frag`): 9 pass menjadi 3. Versi 40df279 (`kabur.frag`, percabangan per lapisan) 15 ms di layar penuh [T], lebih lambat dari semula; kini tanpa percabangan |
| sendatan 20-75 ms tepat tiap 64 frame | tekstur lama dihancurkan sekaligus | tekstur disimpan dan dipakai ulang per ukuran |
| startup 13,8 fps selama 10 detik | utas menganggur CRI: satu juta syscall sebelum gambar pertama | putaran menganggur dihitung lebih lama; syscall tanpa kunci dan malloc; frame hitam tidak dikirim ke layar |
| tayangan ulang 47-55 fps, EE 15-20 ms | +-13% waktu EE untuk kunci dan malloc bersama | kolam memori tanpa kunci (`kolam_memori.cpp`), tanpa emutls di jalur paket |
| profil alat ukur kosong di adegan berat | jatah habis saat pemuatan | hanya mencuplik saat fps turun |


Utas EE dan grafis, pertandingan Winter + Rain dengan masukan sama, PC, ms per vsync (lama a6a1217 -> baru) [S]:
EE 1,45 -> 1,22; VU 0,83 -> 0,75; perekam GS 1,15 -> 0,99; IOP 0,39 -> 0,35. Aliran GIF 3000 vsync identik (`SIDIK_GIF=1`).
Yang berubah di EE: rantai DMA ditulis langsung tanpa `vector::insert` per tag, syscall tanpa kunci, kolam memori, dan IOP boleh
tertinggal tiga perempat vsync (dulu seperempat, membuat EE berhenti 1-3,5 ms per frame di Switch [T]).
