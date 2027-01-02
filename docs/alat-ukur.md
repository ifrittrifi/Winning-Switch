# Alat ukur

Jalan otomatis bila `alat_ukur = true` (bawaan). Hasilnya satu berkas: `/switch/Winning-Switch/Winning-Switch-laporan.zip`, selalu
utuh walaupun game ditutup paksa (direktori zip ditulis ulang setelah setiap tambahan).

| Isi | Keterangan |
|---|---|
| `laporan_NNN.txt` | ringkasan: bagian yang turun, ms tiap utas dan GPU, bagian yang menahan. Yang bernomor terbesar paling lengkap |
| `perf_NNN.csv` | satu baris per frame |
| `gpu_NNN.csv` | waktu GPU total, dan per pass saat lambat |
| `profil_NN.txt`, `peta.gz` | cuplikan EE, VU, perekam GS saat lambat, dan peta kode untuk menerjemahkannya |
| `video_NN.avi` | MJPEG 320x180; angka kuning = vsync, sama dengan kolom `vsync` di CSV |
| `tahap_*.jpg` | isi target sesudah setiap pass pada frame dengan latar kabur (warna dan alfa). Pada tahap tempel efek kabur ada dua petak tambahan: salinan sumber, lalu hasil tempel sebelum pemulihan |
| `pita_*.bin` | masukan GS tiga frame beserta isi VRAM, bisa diputar ulang: `PUTAR=1 sim pita.bin keluar.ppm 3`. Berisi data game: jangan dimasukkan ke repo |

Pemotretan tahap dan pembacaan VRAM membuat beberapa frame tersendat; itu hanya terjadi beberapa kali.
