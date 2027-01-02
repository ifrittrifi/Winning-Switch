#!/usr/bin/env python3
# Mengubah CHD game PS2 (jenis CD, kompresi LZMA/zlib) menjadi ISO 2048 byte per sektor. Hanya butuh Python bawaan, jalan di Termux.
#   python chd2iso.py [berkas.chd] [hasil.iso]
import hashlib, lzma, os, shutil, struct, sys, time, zlib
from collections import deque
from concurrent.futures import ThreadPoolExecutor

SD = '/storage/emulated/0'
CHD = sys.argv[1] if len(sys.argv) > 1 else SD + '/GAMES/PS2/World Soccer Winning Eleven 10.chd'
ISO = sys.argv[2] if len(sys.argv) > 2 else SD + '/Winning-Switch/game/we10.iso'
SHA256 = '7021cf75594a9fa4206a6fa211bae3f6e53852f5beb13d49e3a4569a2e5cd257'      # hasil dari CHD yang dipakai saat port ini diuji


def gagal(s):
    sys.exit('GAGAL: ' + s)


class Bit:
    def __init__(s, d):
        s.p = 0; s.d = d + b'\0' * 16
    def lihat(s, n):
        b = s.p >> 3
        return int.from_bytes(s.d[b:b + 10], 'big') >> (80 - (s.p & 7) - n) & ((1 << n) - 1)
    def baca(s, n):
        r = s.lihat(n) if n else 0
        s.p += n
        return r


def peta(f):
    f.seek(0); h = f.read(124)
    if h[:8] != b'MComprHD' or struct.unpack('>I', h[12:16])[0] != 5:
        gagal('ini bukan berkas CHD versi 5')
    logis, letak = struct.unpack('>QQ', h[32:48]); hb, ub = struct.unpack('>II', h[56:64])
    if ub != 2448:
        gagal('CHD ini bukan jenis CD; pakai: chdman extractdvd')
    komp = [h[16 + i * 4:20 + i * 4] for i in range(4)]
    n = (logis + hb - 1) // hb
    f.seek(letak); m = f.read(16)
    off = int.from_bytes(m[4:10], 'big'); lb, sb, pb = m[12], m[13], m[14]
    b = Bit(f.read(struct.unpack('>I', m[:4])[0]))
    pj = []
    while len(pj) < 16:
        x = b.baca(4)
        if x == 1:
            x = b.baca(4)
            if x != 1:
                pj += [x] * (b.baca(4) + 3); continue
        pj.append(x)
    hitung = [0] * 33; mulai = [0] * 33; c = 0
    for x in pj: hitung[x] += 1
    for L in range(32, 0, -1):
        mulai[L] = c; c = (c + hitung[L]) >> 1
    tabel = [(0, 1)] * 256
    for i, L in enumerate(pj):
        if L:
            c = mulai[L]; mulai[L] += 1
            for k in range(c << (8 - L), (c + 1) << (8 - L)): tabel[k] = (i, L)
    def huruf():
        v, L = tabel[b.lihat(8)]; b.p += L
        return v
    jenis = []; lama = 0
    while len(jenis) < n:
        v = huruf()
        if v == 7: jenis += [lama] * (3 + huruf())
        elif v == 8:
            q = huruf(); jenis += [lama] * (19 + (q << 4) + huruf())
        else: jenis.append(v); lama = v
    hasil = []; ls = lp = 0
    for i, t in enumerate(jenis[:n]):
        o = off; l = 0
        if t < 4: l = b.baca(lb); off += l; b.baca(16)
        elif t == 4: l = hb; off += l; b.baca(16)
        elif t == 5: o = ls = b.baca(sb)
        elif t in (9, 10):
            ls += t == 10; o = ls; t = 5
        else: gagal('CHD ini memakai berkas induk')
        hasil.append((t, o, l))
    return hb, komp, hasil


def main():
    if not os.path.isfile(CHD):
        gagal('berkas tidak ada atau izin penyimpanan belum diberikan (jalankan termux-setup-storage):\n  ' + CHD)
    with open(CHD, 'rb') as f: hb, komp, mp = peta(f)
    ns = hb // 2448; ecc = (ns + 7) // 8; total = len(mp) * ns * 2048
    os.makedirs(os.path.dirname(os.path.abspath(ISO)), exist_ok=True)
    if shutil.disk_usage(os.path.dirname(os.path.abspath(ISO))).free < total + (50 << 20):
        gagal('ruang kurang, butuh %d MB' % ((total >> 20) + 50))
    fd = os.open(CHD, os.O_RDONLY)
    def potong(i):
        t, o, l = mp[i]
        if t == 5: return potong(o)
        d = os.pread(fd, l, o)
        if t == 4: return b''.join(d[k * 2448:k * 2448 + 2048] for k in range(ns))
        c = komp[t]
        if c == b'cdfl':
            # FLAC hanya dipakai untuk sektor kosong di awal disc: dua bingkai bernilai tetap 0
            if l > 64 or any(d[8:14]) or any(d[24:30]): raise ValueError('FLAC berisi data belum didukung')
            return bytes(ns * 2048)
        n = int.from_bytes(d[ecc:ecc + 2], 'big'); s = d[ecc + 2:ecc + 2 + n]
        if c == b'cdlz':
            r = lzma.LZMADecompressor(lzma.FORMAT_RAW, filters=[{'id': lzma.FILTER_LZMA1, 'dict_size': 1 << 20, 'lc': 3, 'lp': 0, 'pb': 2}]).decompress(s, ns * 2352)
        elif c == b'cdzl': r = zlib.decompressobj(-15).decompress(s)
        else: raise ValueError('kompresi %r belum didukung' % c)
        if len(r) != ns * 2352: raise ValueError('CHD rusak di bagian %d' % i)
        return b''.join(r[k * 2352:k * 2352 + 2048] for k in range(ns))
    sha = hashlib.sha256(); tmp = ISO + '.sebagian'; awal = time.time(); n = len(mp)
    with open(tmp, 'wb') as w, ThreadPoolExecutor(os.cpu_count() or 2) as p:
        antre = deque(); maju = 0
        for i in range(n):
            while maju < n and len(antre) < 64: antre.append(p.submit(potong, maju)); maju += 1
            d = antre.popleft().result(); w.write(d); sha.update(d)
            if i % 500 == 0 or i == n - 1: print('\r%3d%%  %d detik' % ((i + 1) * 100 // n, time.time() - awal), end='', flush=True)
    print()
    with open(tmp, 'rb') as f:
        f.seek(16 * 2048)
        if f.read(6)[1:] != b'CD001': gagal('hasilnya bukan ISO yang benar')
    os.replace(tmp, ISO)
    print('SELESAI:', ISO, '(%d MB)' % (total >> 20))
    print('COCOK dengan ISO yang dipakai saat pengujian.' if sha.hexdigest() == SHA256 else 'Catatan: isi berbeda dari ISO yang dipakai saat pengujian (versi lain).')


if __name__ == '__main__':
    main()
