#!/usr/bin/env python3
"""Susun hasil terjemahan menjadi sumber siap kompilasi:
 - panggilan beralamat tetap -> panggilan fungsi langsung (tanpa tabel)
 - tail call J -> panggilan langsung (tidak lagi membongkar tumpukan ke scheduler)
 - buang penulisan ctx->pc / in_delay_slot yang mati dan komentar
 - satu namespace per modul; satu daftar entri per modul untuk overlay"""
import re,os,sys,collections,shutil
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import mods,mkelf
GEN,OUT=sys.argv[1],sys.argv[2]
UKURAN=700_000
HOOK=set()   # alamat yang boleh diganti saat jalan -> tetap lewat tabel
for l in open(os.path.join(os.path.dirname(os.path.abspath(__file__)),'hook.txt')):
    l=l.split('#')[0].strip()
    if l: HOOK.add(int(l,16))
# ganti.txt: modul alamat nama [asli]  -> isi fungsi diganti ganti_<nama>() di runtime/ganti.cpp; 'asli' menyimpan versi game sebagai <fungsi>_asli
GANTI={}
for l in open(os.path.join(os.path.dirname(os.path.abspath(__file__)),'ganti.txt')):
    l=l.split('#')[0].split()
    if l: GANTI[(l[0],int(l[1],16))]=(l[2],len(l)>3)
E={};R={};S={}
for m in mods.load():
    p=f"{GEN}/{m['name']}/output/register_functions.cpp"
    if not os.path.exists(p): continue
    E[m['name']]={int(b,16):a for a,b in re.findall(r'\] = (\w+); // 0x([0-9a-f]+)',open(p).read())}
    R[m['name']]=mkelf.build(m,'/dev/null');S[m['name']]=m
def rentang(k): m=S[k]; return m['addr'],m['addr']+len(m['img'])+m['bss']
def tabrakan(a,b):
    x,y=rentang(a);u,v=rentang(b); return x<v and u<y
R['main']=(0x100000,0x355158)
stat=collections.Counter()
def cari(k,t):
    if t in HOOK: return None
    if t in E[k]: return k,E[k][t]
    c=[n for n in E if n!=k and t in E[n] and (n=='main' or k=='main' or not tabrakan(n,k))]
    if len(c)==1: return c[0],E[c[0]][t]
    if len(c)>1: return c
    return None
C1=re.compile(r'if \(!runtime->dispatchGuestBranch\(rdram, ctx, (\w+), (0x[0-9A-Fa-f]+)u?, (0x[0-9A-Fa-f]+)u?, PS2Runtime::GuestBranchKind::(\w+), "[^"]*"\)\) \{')
PC=re.compile(r'^\s*ctx->pc = 0x[0-9a-fA-F]+u;$')
HENTI=('return','runtime->','goto','throw','{','EXCEPTION','eeCheckpoint','PS2_PANGGIL')
pakai=set()
def proses(k,txt):
    i=txt.index('void ',txt.index('// Function:') if '// Function:' in txt else 0) if '// Function:' in txt else txt.index('void ')
    txt=txt[i:]
    txt=re.sub(r'#if(?:def PS2_FUNCTION_LOG_TRACKER|def _DEBUG)\n.*?#endif\n','',txt,flags=re.S)
    txt=re.sub(r'[ \t]*#if defined\(PS2X_STRICT.*?#else\n(.*?)[ \t]*#endif\n',r'\1',txt,flags=re.S)
    o=[];L=txt.split('\n');j=0
    while j<len(L):
        s=L[j]; t=s.strip()
        if not t or t.startswith('//') or t.startswith('ctx->in_delay_slot =') or t.startswith('ctx->branch_pc ='): j+=1;continue
        m=C1.search(t)
        if m:
            tgt,src,ft,kind=m.groups()
            # lewati isi blok { return; }
            q=j+1;isi=[]
            while L[q].strip()!='}': isi.append(L[q].strip()); q+=1
            assert isi in(['return;'],[]),isi
            if tgt.startswith('0x'):
                r=cari(k,int(tgt.rstrip('u'),16))
                if isinstance(r,list):
                    stat['pilih-modul']+=1; T=int(tgt.rstrip('u'),16)
                    pakai.update((n,E[n][T]) for n in r)
                    P=''.join(f'if (g_aktif[MODUL_{n}]) {{ m_{n}::{E[n][T]}(rdram, ctx, runtime); }} else ' for n in r)+f'PS2_TABEL({tgt})(rdram, ctx, runtime);'
                    if 'Call' in kind: o.append(f'PS2_PANGGIL_PILIH({tgt}, {ft}u, {P})')
                    else: o.append(f'PS2_LOMPAT_PILIH({tgt}, {P})')
                    j=q+1;continue
                if r: pakai.add(r); stat['langsung']+=1; fn=(f'm_{r[0]}::' if r[0]!=k else '')+r[1]
                else: stat['tabel-'+kind]+=1; fn=f'PS2_TABEL({tgt})'
            else: stat['tidak-tetap-'+kind]+=1; fn=f'PS2_TABEL({tgt})'
            if 'Call' in kind: o.append(f'PS2_PANGGIL({tgt}, {fn}, {ft}u);')
            else: o.append(f'PS2_LOMPAT({tgt}, {fn});')
            j=q+1;continue
        o.append(t);j+=1
    # buang ctx->pc mati
    r=[]
    for i,s in enumerate(o):
        if PC.match(s):
            mati=False
            for n in o[i+1:i+40]:
                if PC.match(n) or n.startswith('PS2_PANGGIL(') or n.startswith('PS2_LOMPAT(') or '_PILIH(' in n: mati=True;break
                if any(h in n for h in HENTI): break
            else: mati=False
            if mati: stat['pc-dibuang']+=1;continue
        r.append(s)
    return '\n'.join(r)+'\n'
CASE=re.compile(r'^case (0x[0-9a-fA-F]+)u: goto (label_\w+);$')
CEKPC=re.compile(r'^if \(ctx->pc == (0x[0-9a-fA-F]+)u\) \{$')
LBL=re.compile(r'^(label_\w+):$')
GT=re.compile(r'goto (label_\w+);')
SETPC=re.compile(r'^ctx->pc = (?:0x[0-9a-fA-F]+u|\w+);$')
def rapikan(txt,boleh,awal):
    """Sisakan hanya titik masuk yang benar-benar bisa didatangi dan tulisan ctx->pc yang benar-benar dibaca."""
    L=txt.rstrip('\n').split('\n')
    # switch pembuka
    sw=next((i for i,l in enumerate(L[:4]) if l=='switch (ctx->pc) {'),None)
    kasus=set()
    if sw is not None:
        e=L.index('}',sw); isi=[]
        for l in L[sw+1:e]:
            m=CASE.match(l)
            if m:
                if int(m[1],16) in boleh: isi.append(l); kasus.add(m[2])
                else: stat['titik-masuk-dibuang']+=1
        kepala=L[:sw]; badan=L[e+1:]
    else: kepala=L[:1]; badan=L[1:]; isi=[]
    while True:
        G=set(kasus)
        for l in badan: G.update(GT.findall(l))
        o=[];i=0;ubah=False
        while i<len(badan):
            m=CEKPC.match(badan[i])
            if m and int(m[1],16) not in boleh and not any(g.startswith('label_%x'%int(m[1],16)) for g in G):
                d=1;i+=1
                while d:
                    d+=badan[i].count('{')-badan[i].count('}'); i+=1
                stat['slot-tunda-dibuang']+=1; ubah=True; continue
            o.append(badan[i]); i+=1
        badan=o
        if not ubah: break
    o=[]
    for l in badan:
        m=LBL.match(l)
        if m and m[1] not in G: stat['label-dibuang']+=1; continue
        o.append(l)
    badan=o
    # liveness ctx->pc
    n=len(badan); lab={LBL.match(l)[1]:i for i,l in enumerate(badan) if LBL.match(l)}
    tutup={};st=[]
    for i,l in enumerate(badan):
        for c in re.sub(r'"[^"]*"','',l):
            if c=='{': st.append(i)
            elif c=='}' and st: tutup[st.pop()]=i
    suc=[];pakai_=[];bunuh=[]
    for i,l in enumerate(badan):
        s=[lab[g] for g in GT.findall(l) if g in lab]
        akhir=l.startswith(('goto ','return;','PS2_LOMPAT','throw'))
        if not akhir: s.append(i+1)
        if l.endswith('{') and i in tutup: s.append(tutup[i]+1)
        if l.startswith('}') and l.endswith('{'): pass
        suc.append([x for x in s])
        u='ctx->pc ==' in l or 'return' in l or ('runtime->' in l and not re.search(r'runtime->(?:Load|Store|clearLLBit)',l)) or 'throw' in l or 'EXCEPTION' in l or ('ctx->pc' in l and not SETPC.match(l) and not l.startswith('PS2_')) or (l.startswith('PS2_') and 'PANGGIL' not in l and 'LOMPAT' not in l)
        pakai_.append(u); bunuh.append(bool(SETPC.match(l)) or l.startswith(('PS2_PANGGIL','PS2_LOMPAT')))
    hidup=[False]*(n+2); hidup[n]=True  # akhir fungsi: pemanggil membaca pc
    berubah=True
    while berubah:
        berubah=False
        for i in range(n-1,-1,-1):
            keluar=any(hidup[min(x,n)] for x in suc[i])
            h=pakai_[i] or (keluar and not bunuh[i])
            if h!=hidup[i]: hidup[i]=h; berubah=True
    o=[]
    for i,l in enumerate(badan):
        if SETPC.match(l) and not any(hidup[min(x,n)] for x in suc[i]): stat['pc-mati']+=1; continue
        o.append(l)
    if isi:
        kepala=kepala+['if (__builtin_expect(ctx->pc != 0x%xu, 0)) switch (ps2Lanjut(ctx->pc)) {'%awal]+[l for l in isi if int(CASE.match(l)[1],16)!=awal]+['default: break;','}'] if any(int(CASE.match(l)[1],16)!=awal for l in isi) else kepala
    return '\n'.join(kepala+o)+'\n'
os.makedirs(OUT,exist_ok=True);ditulis=set();terpakai=set()
def simpan(p,t):   # jangan sentuh berkas yang isinya sama -> build bertahap
    ditulis.add(os.path.basename(p))
    if not (os.path.exists(p) and open(p).read()==t): open(p,'w').write(t);stat['berkas-berubah']+=1
decl=['#pragma once','#include "ps2_runtime.h"']
nf=0
PAR='(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*)'
def dek(p):
    d=collections.defaultdict(set)
    for a,b in p: d[a].add(b)
    return ''.join(f'namespace m_{a} {{\n'+''.join(f'void {n}{PAR};\n' for n in sorted(d[a]))+'}\n' for a in sorted(d))
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from tambal import TAMBAL,DAFTAR_CARI,DAFTAR_UBAH,tandaiDaftar,gantiCari
sudah_tambal=set()
MASUK_={k:collections.defaultdict(set) for k in E}
for k in E:
    for a,nm in E[k].items(): MASUK_[k][nm].add(a)
# --- titik lanjut: hanya alamat yang benar-benar bisa menjadi ctx->pc saat penjadwal kembali ---
TEKS={};AWAL={};PERLU=collections.defaultdict(set)   # PERLU[modul] = alamat
import struct
def nol(f): return int(f.rsplit('_0x',1)[1],16)
FS={k:sorted(f for f in os.listdir(f"{GEN}/{k}/output") if f.endswith('.cpp') and f!='register_functions.cpp') for k in E}
PGL=re.compile(r'PS2_(PANGGIL|LOMPAT)(_PILIH)?\((0x[0-9a-fA-F]+)u?, ?(.*)$')
for k in E:
    for f in FS[k]:
        t=proses(k,open(f"{GEN}/{k}/output/{f}").read()).replace('runtime->eeCheckpointDue()','PS2_CEK(32)')
        TEKS[k,f]=(t,set(pakai)); pakai.clear(); PERLU[k].add(nol(f[:-4]))
        PERLU[k].update(int(x,16) for x in re.findall(r'SET_GPR_U32\(ctx, \d+, (0x[0-9a-fA-F]+)u\)',t))   # alamat balik (juga panggilan ke diri sendiri)
        for l in t.split('\n'):
            if 'PS2_PANGGIL' in l:
                m=re.search(r'(0x[0-9a-fA-F]+)u\);$',l) if '_PILIH' not in l else re.search(r'PS2_PANGGIL_PILIH\([^,]+, (0x[0-9a-fA-F]+)u,',l)
                PERLU[k].add(int(m[1],16))
            for T in re.findall(r'PS2_(?:PANGGIL|LOMPAT)(?:_PILIH)?\((0x[0-9a-fA-F]+)',l):
                T=int(T,16)
                for n in E:
                    if T in E[n]: PERLU[n].add(T)
for n,m in S.items():                       # penunjuk kode di dalam data modul mana pun
    img=m['img']; 
    for i in range(0,len(img)-3,4):
        v=struct.unpack_from('<I',img,i)[0]
        if 0x100000<=v<0xE00000 and not v&3:
            for q in E:
                if v in E[q]: PERLU[q].add(v)
for (k,x) in [(a[0],a[1]) for a in GANTI]: PERLU[k].add(x)
MASUK_={k:collections.defaultdict(set) for k in E}
for k in E:
    for a,nm in E[k].items(): MASUK_[k][nm].add(a)
HASIL={}
# cabang ke tubuh fungsi lain: 'ctx->pc = X; return;' -> lompatan langsung
LUAR=re.compile(r'^ctx->pc = (0x[0-9a-fA-F]+)u;\nreturn;$',re.M)
for (k,f),(t,pk) in list(TEKS.items()):
    nm=f[:-4]; punya=MASUK_[k].get(nm,set())
    def ganti(m):
        T=int(m[1],16)
        if T in punya: return m[0]
        r=cari(k,T)
        if not isinstance(r,tuple): return m[0]
        pk.add(r); PERLU[r[0]].add(T); stat['cabang-luar-langsung']+=1
        return 'PS2_LOMPAT(0x%xu, %s%s);'%(T,f'm_{r[0]}::' if r[0]!=k else '',r[1])
    t2=LUAR.sub(ganti,t)
    TEKS[k,f]=(t2,pk)
    for x in re.findall(r'^ctx->pc = (0x[0-9a-fA-F]+)u;',t2,re.M):
        T=int(x,16)
        if T not in punya:
            for n in E:
                if T in E[n]: PERLU[n].add(T)
for (k,f),(t,pk) in TEKS.items():
    nm=f[:-4]; punya=MASUK_[k].get(nm,set()); al=nol(nm); boleh=(PERLU[k]&punya)|{al}
    for putar in range(12):
        simp=dict(stat); h=rapikan(t,boleh,al); 
        tambah={int(x,16) for x in re.findall(r'(?<!== )ctx->pc = (0x[0-9a-fA-F]+)u',h)}&punya
        tambah|={int(x,16) for x in re.findall(r'^ctx->pc = (0x[0-9a-fA-F]+)u;',h,re.M)}&punya
        if tambah<=boleh: break
        boleh|=tambah; stat.clear(); stat.update(simp)
    PERLU[k]|=boleh; HASIL[k,f]=(h,pk)
n0=sum(len(v) for v in E.values())
for k in E: E[k]={a:n for a,n in E[k].items() if a in PERLU[k]}
print('titik masuk tabel',n0,'->',sum(len(v) for v in E.values()))
for k in E:
    d=f"{GEN}/{k}/output";fs=sorted(f for f in os.listdir(d) if f.endswith('.cpp') and f!='register_functions.cpp')
    nama=sorted(set(E[k].values())|{f[:-4] for f in fs})
    decl.append(f'namespace m_{k} {{');decl+= [f'void {n}(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime);' for n in nama]+['}']
    buf=[];n=0;c=0;atas=set()
    def tulis():
        global nf
        simpan(f'{OUT}/{k}_{c:03}.cpp','#include "rekompilasi.h"\n'+dek(pakai)+''.join(sorted(atas))+'namespace m_%s {\n'%k+''.join(buf)+'}\n');nf+=1;atas.clear();pakai.clear()
    for f in fs:
        t,pk=HASIL[k,f]; pakai.update(pk)
        t=t.replace('(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime)','(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime)')
        al=int(f[:-4].rsplit('_0x',1)[1],16)
        t=re.sub(r'^runtime->handleSyscall\(([^;]*)\);',r'if (__builtin_expect(runtime->handleSyscall(\1), 0)) return;',t,flags=re.M)
        for m_,a_,daftar in TAMBAL:
            if (m_,a_)!=(k,al): continue
            for lama,baru_ in daftar:
                if t.count(lama)!=1: sys.exit(f'tambal {m_} {a_:#x}: {t.count(lama)}x {lama!r}')
                t=t.replace(lama,baru_)
            atas.add('extern float g_lebarX; bool ps2Menunggu(PS2Runtime *runtime) noexcept;\n'); sudah_tambal.add((k,al))
        if k=='main' and DAFTAR_UBAH[0]<=al<DAFTAR_UBAH[1]: t=tandaiDaftar(t); atas.add('extern uint32_t g_daftarUbah;\n')
        if k=='main' and al==DAFTAR_CARI: t=gantiCari(t); atas.add('bool ps2CariDaftar(uint8_t *rdram, R5900Context *ctx) noexcept;\n')
        kun=(k,al) if (k,al) in GANTI else next(((k,int(x,16)) for x in re.findall(r'^entry_([0-9a-f]+)_',f) if (k,int(x,16)) in GANTI),None)
        if kun:
            nm,asli=GANTI[kun]; terpakai.add(kun); fn=f[:-4]
            atas.add(f'void ganti_{nm}(uint8_t*, R5900Context*, PS2Runtime*);\n')
            par='(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime)'
            baru=f'void {fn}{par} {{ ::ganti_{nm}(rdram, ctx, runtime); }}\n'
            t=(t.replace(f'void {fn}(',f'void {fn}_asli(',1) if asli else '')+baru
        pakai.update((k,x) for x in re.findall(r'(?<![:\w])(\w+_0x[0-9a-f]+)\(rdram, ctx, runtime\)',t) if x!=f[:-4])
        buf.append(t);n+=len(t)
        if n>UKURAN: tulis();buf=[];n=0;c+=1
    if buf: tulis()
    a,b=rentang(k)
    import io
    if 1:
        g=io.StringIO()
        g.write('#include "overlay.h"\n#define PS2_RESTRICT __restrict\n'+dek({(k,n) for n in E[k].values()})+'using namespace m_%s;\nstatic const EntriFungsi e[] = {\n'%k)
        g.write(''.join(f'{{{x:#x}u,{y}}},\n' for x,y in sorted(E[k].items())))
        g.write(f'}};\nextern const ModulKode modul_{k} = {{"{k}",{S[k]["id"]}u,{a:#x}u,{b:#x}u,e,sizeof(e)/sizeof(e[0])}};\n')
        simpan(f'{OUT}/tabel_{k}.cpp',g.getvalue())
simpan(f'{OUT}/deklarasi.h','#pragma once\n#include <cstdint>\nenum { '+', '.join(f'MODUL_{k}' for k in E)+' };\nextern uint8_t g_aktif[];\n')
if 1:
    g=io.StringIO()
    g.write('#include "overlay.h"\n'+''.join(f'extern const ModulKode modul_{k};\n' for k in E))
    g.write('const ModulKode* const g_modul[] = {'+','.join(f'&modul_{k}' for k in E)+f'}};\nconst unsigned g_jumlahModul = {len(E)};\n')
simpan(f'{OUT}/modul.cpp',g.getvalue())
for f in os.listdir(OUT):
    if f not in ditulis: os.remove(f'{OUT}/{f}')
if len(sudah_tambal)!=len(TAMBAL): sys.exit('tambal.py: ada fungsi yang tidak ketemu')
for x in set(GANTI)-terpakai: sys.exit(f'ganti.txt: {x[0]} {x[1]:#x} bukan awal fungsi')
print(nf,'berkas',dict(stat))
if os.environ.get('RINCI'):
    c=collections.Counter();ex={}
    for f in os.listdir(OUT):
        if not f.endswith('.cpp'): continue
        k=f.rsplit('_',1)[0]
        for a in re.findall(r'PS2_TABEL\((0x[0-9A-Fa-f]+)u?\)',open(f'{OUT}/{f}').read()):
            t=int(a,16); cc=tuple(n for n in E if t in E[n]); inn=tuple(n for n in S if n!=k and rentang(n)[0]<=t<rentang(n)[1] and (k=='main' or n=='main' or not tabrakan(n,k)))
            key=(k,cc,inn); c[key]+=1; ex[key]=a
    for x,n in c.most_common(25): print(n,x,ex[x])
