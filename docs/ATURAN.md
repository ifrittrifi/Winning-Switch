# Aturan pengujian

1. **Mutlak: setiap uji coba pertandingan memakai Season = Winter dan Weather = Rain**, baik di simulasi maupun di Switch.
   Letaknya di General Settings, layar sebelum formasi: baris Season pilih `Winter`, baris Weather pilih `Rainy`.
   Bawaan game adalah Random, jadi keduanya harus dipasang setiap kali.
2. Skrip simulasi `TOOLS/sim/formasi.sh` memasangnya sendiri dan memotret layarnya (`cuaca.ppm`). Hasil uji tanpa
   Winter + Rain tidak dihitung.
