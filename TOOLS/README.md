# TOOLS

| Folder | Guna |
|---|---|
| `build/` | `build-nro.sh` (dipanggil workflow) dan profil kompiler |
| `recomp/` | penerjemah kode game: `terjemah.sh` -> `susun.py` (tambalan di `tambal.py`, `ganti.txt`, `hook.txt`), `vu2cpp.py` untuk VU |
| `ukur/` | `baca.py`: laporan.zip dari Switch -> laporan performa dengan nama fungsi |
| `sim/` | simulator PC dan skrip uji |
| `iso/chd2iso.py` | CHD ke ISO, dijalankan di Termux |

Simulator: `python3 TOOLS/sim/buat_ninja.py <folder>` lalu `ninja` di folder itu (`VULKAN=` folder header Vulkan).
Skrip uji memakai `SIMBIN=` (program simulator) dan `GAME=` (folder berisi `we10.iso` dan `kecil/`).
