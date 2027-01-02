# Cheat

Ditulis ke RAM PS2 tiap vsync oleh `SOURCE/RUNTIME/src/game/cheat.cpp`. Semua alamat untuk SLPM-66374 dengan terjemahan
Inggris ini. Tanda: [S] terbukti di simulasi PC, [B] dari pembacaan kode, [T] teruji di Switch.

| Setelan | Alamat | Bukti |
|---|---|---|
| `wen_point` | `*(0x510610)+0x40`, kata 32 bit | [S] WE-SHOP menampilkan nominalnya |
| `unlock_everything` | `*(0x510610)+0`, bit 0-206 (satu bit tiap barang; dibaca fungsi 0x23C300) | [S] semua barang di WE-SHOP berstatus terbeli |
| `master_league_money` | `L+0x4418C+klub*0x4D4+0x34`, `L=*(0x3C7F9C)`, `klub=byte(L+0x428B5)` | [S] tampil di menu utama Master League; batas game 999999 [B] |
| `unlimited_substitution` | antre 0x5718F6+tim, selesai 0x5718F8+tim, sudah tampil 0x5718FA+tim, catatan 0x5714E2+tim*0x8B (7 x 8 byte), tanda "sudah diganti" pemain+0xD7 | [S] empat pergantian dalam satu babak; pemain yang keluar masuk lagi |
| `regen_stamina` | pemain = 0x572380+tim*0x6900+i*0x348: +0x18 maksimum, +0xD8 kini (16.16) | [S] naik sesuai persen, berhenti saat jeda |

- Hanya tim yang dikendalikan pemain yang mendapat cheat pertandingan: byte 0x56E214+tim*0x18C0 = 0 berarti manusia, 1 berarti COM [S].
- 0x5717C4 = penghitung frame pertandingan, berhenti saat jeda [S].
- 0x5715C3 = jatah pergantian dari setelan pertandingan; tidak diubah. Jatah kembali penuh sesudah pergantian selesai
  ditayangkan, jadi dalam satu kesempatan tetap paling banyak sebesar setelan itu.
