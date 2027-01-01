#!/usr/bin/env python3
# dis.py modul alamat_awal alamat_akhir : ambil disassembly dari komentar hasil terjemahan
import sys,re,os,pickle
m=sys.argv[1];a=int(sys.argv[2],16);b=int(sys.argv[3],16) if len(sys.argv)>3 else a+0x80
p=f'/tmp/dis_{m}.pkl'
if not os.path.exists(p):
    d={}
    r=re.compile(r'^\s*// 0x([0-9a-f]+): (0x[0-9a-f]+)\s+(.*)$',re.M)
    D=f'{os.environ.get("KERJA",".")}/gen/{m}/output'
    for f in os.listdir(D):
        for x,y,z in r.findall(open(f'{D}/{f}').read()): d[int(x,16)]=z
    pickle.dump(d,open(p,'wb'))
d=pickle.load(open(p,'rb'))
for x in range(a,b,4): print(hex(x),d.get(x,'?'))
