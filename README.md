# Winning-Switch

Port World Soccer Winning Eleven 10 (PS2, `SLPM-66374`, terjemahan Inggris) ke Nintendo Switch lewat rekompilasi statis.
Acuan: [ps2recomp](https://github.com/ifrittrifi/ps2recomp) (commit `ccc1655f4fe015b1615eb1a5d63e15acf6d69561`),
[MesaBO2-Switch](https://github.com/ifrittrifi/MesaBO2-Switch).
**Repo ini harus tetap private: berisi kode game.**

Status di Switch [T] (versi 01b1d1a): 95,8% frame tepat waktu; menu dan pertandingan 60 fps, gambar pertama 1,2 detik. Turun ke 47-49 fps
hanya di selebrasi dengan latar kabur, disertai suara kremesek. Keduanya ditangani di versi sesudahnya, baru diuji di simulasi [S].
Aturan pengujian: `docs/ATURAN.md` (selalu Winter + Rain).

## Memasang

1. Ubah CHD menjadi ISO di Termux dengan `TOOLS/iso/chd2iso.py` (simpan dulu ke folder Download):
   ```
   termux-setup-storage
   pkg install -y python
   python /storage/emulated/0/Download/chd2iso.py
   ```
   Bawaannya membaca `GAMES/PS2/World Soccer Winning Eleven 10.chd` dan menulis `Winning-Switch/game/we10.iso`. CHD ini berjenis
   CD, jadi `chdman extractdvd` tidak bisa dipakai.
2. Salin ke kartu SD:
   ```
   sdmc:/switch/Winning-Switch/Winning-Switch.nro
   sdmc:/switch/Winning-Switch/game/we10.iso      (nama bebas, asal .iso)
   ```
3. Tahan R saat membuka sebuah game, lalu pilih World Soccer Winning Eleven 10. Lewat Album memorinya tidak cukup.

Susunan di kartu SD, dibuat otomatis:

```
Winning-Switch/
  Winning-Switch.nro
  config.ini        setelan dan cheat
  game/             ISO, dan disc/ (salinan berkas kecil)
  memcard/          simpanan; jangan dihapus
  shaders/          cache shader (pipa.bin)
  log/              Winning-Switch.log dan Winning-Switch-laporan.zip
```

Pemasangan versi lama dirapikan sendiri saat game dibuka: ISO, `disc/`, dan `pipa.bin` dipindahkan, log lama dihapus, simpanan tidak disentuh.

## Kontrol

Pemain digerakkan dengan stik kiri atau D-pad. Posisi tombol sama dengan DualShock 2: A = ○ (pilih), B = ✕ (batal), X = △, Y = □, L/R = L1/R1, ZL/ZR = L2/R2,
\+ = START, − = SELECT. Pengendali kedua menjadi pemain 2. Keluar: tahan + dan − selama 1 detik.

## Setelan (`config.ini`)

- `widescreen`: `true` (bawaan) = 16:9 tanpa melar: lapangan terlihat lebih lebar, gambar latar menu memenuhi layar (bagian
  bawahnya terpotong), isi menu dan HUD tetap proporsional. `false` = 4:3 asli.
- `resolution`: 1 - 4 kali resolusi PS2, 0 = ikut layar. Bawaan 2.
- `fps_counter`: 60 = kecepatan penuh.
- `alat_ukur`: laporan performa, profil kode, rekaman layar 320x180, dan rekaman GS ke `log/Winning-Switch-laporan.zip` (paling besar
  29 MB, ditimpa tiap kali game dibuka). Baca dengan `TOOLS/ukur/baca.py`.
- `profil`: mencatat bagian yang berat ke log; membuat game lebih lambat.

## Cheat

Diatur di `config.ini` bagian `[cheat]`, semuanya mati (`false`) secara bawaan. Ubah lalu buka ulang game.

- `wen_point`: 1 - 9999999. WEN Point selalu sebesar nominal ini, jadi tidak berkurang saat belanja.
- `master_league_money`: 1 - 999999. Uang klub Anda di Master League selalu sebesar nominal ini.
- `unlimited_substitution`: `true` / `false`. Jatah ganti pemain kembali penuh setiap pergantian selesai, dan pemain yang
  sudah keluar boleh masuk lagi. Dalam satu kesempatan tetap paling banyak sebesar setelan pertandingan (misalnya 3).
- `regen_stamina`: 1 - 100. Persen dari stamina maksimum yang diisi tiap 1 detik; `10` = 10%. Berhenti saat jeda.
- `unlock_everything`: `true` / `false`. Semua isi WE-SHOP terbuka; menjadi permanen bila data opsi disimpan.

Cheat pertandingan hanya berlaku untuk tim yang Anda kendalikan, bukan tim COM.

## Susunan

```
SOURCE/
  GAME/               kode game hasil terjemahan (22 modul + ELF utama)
  RUNTIME/include/    header sistem PS2
  RUNTIME/src/
    system/           runtime utama, pad, utas
    Kernel/           kernel PS2: penjadwal, syscall, pustaka
    memory_bus/       memori, DMA/VIF, IPU, kolam memori
    vu/  gs/          prosesor vektor; jalur grafis PS2
    audio/  disc/     suara; ISO dan berkas
    iop/              jembatan ke prosesor IOP
    game/             khusus WE10: overlay, cheat, pengganti fungsi
  GRAPHICS/           perekam GS dan perender Vulkan
  GRAPHICS/shaders/   sumber shader, hasil kompilasi, daftar pipeline
  IOP/                prosesor IOP (suara, disc, kartu memori)
  PLATFORM/switch/    utas, layar, suara, pad, log; assets/ = ikon
  PLATFORM/sim/       simulator PC
  PLATFORM/ukur/      alat ukur: laporan, profil, perekam layar
THIRD_PARTY/          komponen luar dan lisensinya
TOOLS/                build/, recomp/ (penerjemah), sim/, ukur/, iso/ (chd2iso)
docs/                 catatan teknis dan hasil pengujian
```

Workflow (manual): `full-build` dari nol, `no-cache-build` hanya berkas yang berubah. Hasilnya artefak `Winning-Switch`.
