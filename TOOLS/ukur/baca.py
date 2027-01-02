#!/usr/bin/env python3
"""Baca Winning-Switch-laporan.zip menjadi laporan performa.
   python3 baca.py laporan.zip > laporan.md      (peta kode sudah ada di dalam zip)"""
import sys,zipfile,gzip,bisect,collections,csv,io
z=zipfile.ZipFile(sys.argv[1]); N=z.namelist(); T=lambda n:z.read(n).decode('utf8','replace')
B=[]; [B.extend(csv.DictReader(io.StringIO(T(n)))) for n in sorted(N) if n.startswith('perf_')]
for b in B: [b.__setitem__(k,float(v)) for k,v in b.items()]
G={}
for n in sorted(N):
    if n.startswith('gpu_'):
        for l in T(n).split('\n'):
            p=l.split(',')
            if len(p)>1: G[int(p[0])]=(float(p[1]),[(int(x[1:].split(':')[0]),float(x.split(':')[1])) for x in p[2:]])
K=('ee','vu','rekam','iop','tampil','ee_tunggu_gs','ee_tunggu_iop','tunggu_layar','susun_gpu','segitiga','pass')
print('# Laporan performa\n'); B=[b for b in B if b['vsync']>3000 and b['selang_ms']<500]
if B:
    print(f'{len(B)} frame, {100*sum(b["selang_ms"]<17.5 for b in B)/len(B):.1f}% tepat waktu\n')
    S=[];i=0
    while i+30<=len(B):
        s=B[i:i+30]; f=30000/sum(b['selang_ms'] for b in s); k=any(b['kabur'] for b in s)
        if f<57: (S[-1][1].extend(s) if S and S[-1][2]==k and S[-1][0]==i else S.append([0,list(s),k])); S[-1][0]=i+30
        i+=30
    print('| vsync | fps | '+' | '.join(K)+' | gpu | kabur |\n|'+'---|'*(len(K)+4))
    for _,s,k in S:
        g=[G[int(b['vsync'])][0] for b in s if int(b['vsync']) in G]
        print(f"| {s[0]['vsync']:.0f}-{s[-1]['vsync']:.0f} | {1000*len(s)/sum(b['selang_ms'] for b in s):.1f} | "+' | '.join(f"{sum(b[x] for b in s)/len(s):.1f}" for x in K)+f" | {sum(g)/len(g) if g else 0:.1f} | {'ya' if k else ''} |")
    P=sorted(((v,g) for v,g in G.items() if g[1]),key=lambda a:-a[1][0])[:5]
    if P: print('\n## Frame GPU terberat (target:ms tiap pass)\n'); [print(f'- {v}: {g[0]:.1f} ms  '+' '.join(f'{t}:{m:.1f}' for t,m in g[1])) for v,g in P]
peta=open(sys.argv[2],'rb').read() if len(sys.argv)>2 else z.read('peta.gz') if 'peta.gz' in N else None
if peta:
    M=[]
    for l in gzip.decompress(peta).decode('utf8','replace').split('\n'):
        p=l.rstrip('\n').split(' ',2)
        if len(p)==3: M.append((int(p[0],16),p[2].split('(')[0].replace('{anonymous}::','')))
    M.sort(); A=[m[0] for m in M]; dasar=next(a for a,n in M if n=='hostBasis'); nama=lambda o:M[max(0,bisect.bisect(A,dasar+o)-1)][1]
    for n in sorted(N):
        if not n.startswith('profil_'): continue
        L=T(n).split('\n'); C=collections.defaultdict(collections.Counter); tot=collections.Counter()
        for l in L[1:]:
            p=l.split()
            if len(p)!=4: continue
            f=nama(int(p[1])); c=nama(int(p[2])); luar=f.startswith(('mem','svc','__','_','pthread','operator','malloc','free','std::'))
            C[p[0]][f+(f'  <- {c}' if luar else '')]+=int(p[3]); tot[p[0]]+=int(p[3])
        print(f'\n## {n}: {L[0]}')
        for u in C: print(f'\n**{u}**\n'); [print(f'- {100*v/tot[u]:.1f}% {f}') for f,v in C[u].most_common(30)]
