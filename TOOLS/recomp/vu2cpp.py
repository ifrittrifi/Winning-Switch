# vu2cpp.py nama mikro.bin panjang unit keluaran.cpp : mikroprogram VU -> satu fungsi C++ (tanpa penafsir)
# Pipa (interlock VF/VI, Q 7 siklus, bendera CLIP/status 4 siklus, keterlambatan VI di cabang bersyarat) dihitung saat menerjemahkan.
import os,struct,sys,collections
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import vudis
nama,berkas,panjang,unit,keluar=sys.argv[1],sys.argv[2],int(sys.argv[3],16),int(sys.argv[4]),sys.argv[5]
MASUK=[int(x,16) for x in sys.argv[6].split(',')]
TAK_LANGSUNG=[int(x,16) for x in sys.argv[7].split(',')] if len(sys.argv)>7 and sys.argv[7] else []
K=open(berkas,'rb').read()[:panjang]
MASK=0x3fff if unit else 0xfff; QM='0x3ffu' if unit else '0xffu'
def rd(pc): return struct.unpack('<II',K[pc:pc+8])
L='xyzw'
def lanes(d): return [i for i in range(4) if d>>(3-i)&1]
def imm_bl(d): return sum(1<<i for i in lanes(d))
s11=lambda v: v-2048 if v&1024 else v
class P: pass
def dek(pc):
    l,u=rd(pc); p=P(); p.pc=pc; p.l=l; p.u=u
    p.I=u>>31&1; p.E=u>>30&1
    p.baca=[]; p.tulisU=None; p.tulisL=None; p.viB=[]; p.viT=None; p.viLat=1; p.tunda=False
    p.fdiv=0; p.waitq=False; p.cabang=None; p.fmac=False; p.q=False; p.clip=False; p.kick=False
    op=u&0x3f; ft,fs,fd=u>>16&31,u>>11&31,u>>6&31; d=u>>21&15
    k=(u&3)|(u>>4&0x7c) if op>=0x3c else None
    p.un=None
    if k is None:
        n=vudis.UP[op]; p.tulisU=(fd,d); p.baca.append((fs,d)); p.un=n
        if op<=0x1b: p.baca.append((ft,8>>(op&3)))
        elif op>=0x28: p.baca.append((ft,0xe if op==0x2e else d))
        if op==0x2e: p.baca[0]=(fs,0xe)
        p.fmac=not n.startswith(('MAX','MINI')); p.q=n.endswith('q')
    else:
        n=vudis.US[k]; p.un=n
        if n=='NOP': pass
        elif n=='CLIP': p.baca+=[(fs,0xe),(ft,1)]; p.clip=True
        elif n.startswith(('ITOF','FTOI','ABS')): p.baca.append((fs,d)); p.tulisU=(ft,d)
        else:
            p.baca.append((fs,0xe if n=='OPMULA' else d))
            if k<=0x1b: p.baca.append((ft,8>>(k&3)))
            elif k>=0x28: p.baca.append((ft,0xe if n=='OPMULA' else d))
            p.fmac=True; p.acc=True; p.q=n.endswith('q')
    if p.tulisU and p.tulisU[0]==0: p.tulisU=(0,0)
    p.ln='NOP'
    if p.I or l in(0,0x8000033c): return p
    o=l>>25; it,is_,id_=l>>16&15,l>>11&15,l>>6&15; lt,ls=l>>16&31,l>>11&31; ld=l>>21&15
    fsf,ftf=l>>21&3,l>>23&3
    def viw(r,lat=1,t=False):
        if r: p.viT=r; p.viLat=lat; p.tunda=t
    if o==0x40:
        f=l&0x3f
        if f<0x3c:
            p.ln=vudis.LD[f]; p.viB=[is_] if f==0x32 else [is_,it]; viw(it if f==0x32 else id_,1,True); return p
        n=p.ln=vudis.LS[(l&3)|(l>>4&0x7c)]
        if n in('MOVE','MR32'): p.baca.append((ls,0xf if n=='MR32' else ld)); p.tulisL=(lt,ld,4)
        elif n in('LQI','LQD'): p.viB=[is_]; viw(is_,1,True); p.tulisL=(lt,ld,4)
        elif n in('SQI','SQD'): p.viB=[it]; viw(it,1,True); p.baca.append((ls,ld))
        elif n in('DIV','RSQRT'): p.fdiv=7 if n=='DIV' else 13; p.baca+=[(ls,8>>fsf),(lt,8>>ftf)]
        elif n=='SQRT': p.fdiv=7; p.baca.append((lt,8>>ftf))
        elif n=='WAITQ': p.waitq=True
        elif n=='MTIR': p.baca.append((ls,8>>fsf)); viw(it,1,True)
        elif n=='MFIR': p.viB=[is_]; p.tulisL=(lt,ld,4)
        elif n=='ILWR': p.viB=[is_]; viw(it,4)
        elif n=='ISWR': p.viB=[is_,it]
        elif n in('XTOP','XITOP'): viw(it)
        elif n=='XGKICK': p.viB=[is_]; p.kick=True
        else: raise Exception('belum didukung '+n)
        return p
    n=p.ln=vudis.LO[o]
    if n=='LQ': p.viB=[is_]; p.tulisL=(lt,ld,4)
    elif n=='SQ': p.viB=[it]; p.baca.append((ls,ld))
    elif n=='ILW': p.viB=[is_]; viw(it,4)
    elif n=='ISW': p.viB=[is_,it]
    elif n in('IADDIU','ISUBIU'): p.viB=[is_]; viw(it,1,True)
    elif n in('FCAND','FCOR','FCEQ'): viw(1)
    elif n in('FSAND',): assert (l&0x7ff)|(l>>10&0x800)==2; viw(it)
    elif n=='FCGET': viw(it)
    elif n in('B','BAL'): p.cabang=n; viw(it if n=='BAL' else 0)
    elif n in('JR','JALR'): p.cabang=n; p.viB=[is_]; viw(it if n=='JALR' else 0)
    elif n[0:2]=='IB': p.cabang=n; p.viB=[is_]+([it] if n in('IBEQ','IBNE') else [])
    else: raise Exception('belum didukung '+n)
    return p
# keadaan: (vf: {(reg,lane):sisa}, vi:{reg:sisa}, q:sisa|0, clip:((slot,sisa)..), tanda:((slot,sisa)..), lama: reg VI yang nilai lamanya masih terlihat cabang)
def kanon(vf,vi,q,cl,sg,lama):
    return (tuple(sorted((k,v) for k,v in vf.items() if v>0)),tuple(sorted((k,v) for k,v in vi.items() if v>0)),q,tuple(cl),tuple(sg),lama)
label={}; antre=collections.deque(); out=[]; tujuan_ln={}
LINK=sorted({(pc+16) for pc in range(0,panjang,8) for p in [None] if (rd(pc)[0]>>25) in(0x21,0x25) and not rd(pc)[1]>>31})
LINKR={pc+16:(rd(pc)[0]>>16&15) for pc in range(0,panjang,8) if (rd(pc)[0]>>25) in(0x21,0x25) and not rd(pc)[1]>>31}
def lab(pc,st):
    k=(pc,st)
    if k not in label: label[k]='L%04x_%d'%(pc,sum(1 for a in label if a[0]==pc)); antre.append(k)
    return label[k]
def e_up(p):
    u=p.u; op=u&0x3f; ft,fs,fd=u>>16&31,u>>11&31,u>>6&31; d=u>>21&15; n=p.un
    k=(u&3)|(u>>4&0x7c) if op>=0x3c else None
    A='v%d'%fs; B='v%d'%ft
    def bc(i): return 'BC(%s,%d)'%(B,i)
    if n.startswith('ITOF'): return 'V t=ITOF(%s,%s);'%(A,{'0':'1.0f','4':'0.0625f','12':'0.000244140625f','15':'0.000030517578125f'}[n[4:]])
    if n.startswith('FTOI'): return 'V t=FTOI(%s,%s);'%(A,{'0':'1.0f','4':'16.0f','12':'4096.0f','15':'32768.0f'}[n[4:]])
    if n=='ABS': return 'V t=ABSV(%s);'%A
    if n=='OPMSUB': return 'V t=BERSIH(SUBV(acc,MULV(YZX(%s),ZXY(%s))));'%(A,B)
    if n=='OPMULA': return 'V t=BERSIH(MULV(YZX(%s),ZXY(%s)));'%(A,B)
    base=n; 
    if n[-1] in 'xyzw': X=bc('xyzw'.index(n[-1])); base=n[:-1]
    elif n[-1]=='q' : X='VSET(q)'; base=n[:-1]
    elif n[-1]=='i' : X='VSET(ir)'; base=n[:-1]
    else: X=B
    if base not in('MADDA','MULA','ADDA','SUBA','MSUBA') : b=base
    else: b=base[:-1]
    if b=='MAX': return 'V t=MAXV(%s,%s);'%(A,X)
    if b=='MINI': return 'V t=MINV(%s,%s);'%(A,X)
    # bentuk x*w dari vf0 = 1: perkalian dengan satu
    satu=(fs!=0 and ft==0 and X==bc(3))
    nol=(ft==0 and n[-1] in 'xyz')
    M=A if satu else 'MULV(%s,%s)'%(A,X)
    if b=='ADD': return 'V t=BERSIH(ADDV(%s,%s));'%(A,X)
    if b=='SUB': return 'V t=BERSIH(SUBV(%s,%s));'%(A,X)
    if b=='MUL': return 'V t=BERSIH(%s);'%M
    if b=='MADD': return 'V t=BERSIH(ADDV(acc,%s));'%M
    if b=='MSUB': return 'V t=BERSIH(SUBV(acc,%s));'%M
    raise Exception(n)
def tulis(r,d,src): 
    if r==0 or d==0: return ''
    return 'v%d=%s;'%(r,src) if d==15 else 'v%d=BL(v%d,%s,%d);'%(r,r,src,imm_bl(d))
def I(r): return 'i%d'%r if r else '0'
def e_lo(p):
    l=p.l; n=p.ln; it,is_,id_=l>>16&15,l>>11&15,l>>6&15; lt,ls=l>>16&31,l>>11&31; d=l>>21&15; im=s11(l&0x7ff); fsf,ftf=l>>21&3,l>>23&3
    im15=(l&0x7ff)|(l>>10&0x7800); S='(int16_t)'
    def al(r,i=0): return ('((uint32_t)(%s%+d)&%s)'%(I(r),i,QM)) if r else '%du'%(i&int(QM[:-1],16))
    if n=='NOP' or n=='WAITQ': return ''
    w=lambda r,e: '%s=%s;'%(I(r),e) if r else ''
    if n=='IADD': return w(id_,'%s(%s+%s)'%(S,I(is_),I(it)))
    if n=='ISUB': return w(id_,'%s(%s-%s)'%(S,I(is_),I(it)))
    if n=='IADDI': k=l>>6&31; k=k-32 if k&16 else k; return w(it,'%s(%s%+d)'%(S,I(is_),k))
    if n=='IAND': return w(id_,'%s&%s'%(I(is_),I(it)))
    if n=='IOR': return w(id_,'%s|%s'%(I(is_),I(it)))
    if n=='IADDIU': return w(it,'%s(%s+%d)'%(S,I(is_),im15))
    if n=='ISUBIU': return w(it,'%s(%s-%d)'%(S,I(is_),im15))
    if n=='MOVE': return tulis(lt,d,'v%d'%ls)
    if n=='MR32': return tulis(lt,d,'MR32V(v%d)'%ls)
    if n=='LQ': return tulis(lt,d,'LD(%s)'%al(is_,im))
    if n=='LQI': return tulis(lt,d,'LD(%s)'%al(is_))+w(is_,'%s(%s+1)'%(S,I(is_)))
    if n=='LQD': return w(is_,'%s(%s-1)'%(S,I(is_)))+tulis(lt,d,'LD(%s)'%al(is_))
    st=lambda a: 'ST(%s,v%d);'%(a,ls) if d==15 else 'STM(%s,v%d,%d);'%(a,ls,imm_bl(d)) if d else ''
    if n=='SQ': return st(al(it,im))
    if n=='SQI': return st(al(it))+w(it,'%s(%s+1)'%(S,I(it)))
    if n=='SQD': return w(it,'%s(%s-1)'%(S,I(it)))+st(al(it))
    c=lanes(d)[0] if d else 3
    if n=='ILW': return w(it,'LDW(%s,%d)'%(al(is_,im),c))
    if n=='ILWR': return w(it,'LDW(%s,%d)'%(al(is_),c))
    if n in('ISW','ISWR'): a=al(is_,im if n=='ISW' else 0); return ''.join('STW(%s,%d,%s);'%(a,x,I(it)) for x in lanes(d))
    if n=='DIV': return 'qn=vuBagi(LN(v%d,%d),LN(v%d,%d));'%(ls,fsf,lt,ftf)
    if n=='RSQRT': return 'qn=vuRsqrt(LN(v%d,%d),LN(v%d,%d));'%(ls,fsf,lt,ftf)
    if n=='SQRT': return 'qn=std::sqrt(std::fabs(LN(v%d,%d)));'%(lt,ftf)
    if n=='MTIR': return w(it,'(int16_t)LNI(v%d,%d)'%(ls,fsf))
    if n=='MFIR': return tulis(lt,d,'VSETI(%s)'%I(is_))
    if n=='XTOP': return w(it,'(int32_t)(top&0x3ffu)')
    if n=='XITOP': return w(it,'(int32_t)(itop&0x3ffu)')
    if n=='XGKICK': return 'kirim(kt,data,(uint32_t)%s&%s);'%(I(is_),QM)
    if n=='FCAND': return 'i1=(cv&0x%xu)!=0;'%(l&0xffffff)
    if n=='FCOR': return 'i1=(cv|0x%xu)==0xffffffu;'%(l&0xffffff)
    if n=='FCEQ': return 'i1=cv==0x%xu;'%(l&0xffffff)
    if n=='FCGET': return w(it,'(int32_t)(cv&0xfffu)')
    if n=='FSAND': return w(it,'sv?2:0')
    raise Exception(n)
# register VI yang dibaca cabang bersyarat tepat sesudah pc
def dibaca_cabang(pc):
    if pc>=panjang: return ()
    p=dek(pc); return p.viB if p.cabang and p.cabang.startswith('IB') else ()
def jalan(pc,st):
    vf=dict(st[0]); vi=dict(st[1]); q=st[2]; cl=list(st[3]); sg=list(st[4]); lama=st[5]
    o=[]; tunda_c=None; habis=False
    def maju(n):
        nonlocal q,cl,sg
        for _ in range(n):
            for m in(vf,vi):
                for k in list(m):
                    m[k]-=1
                    if m[k]<=0: del m[k]
            if q:
                q-=1
                if q==0: o.append('q=qn;')
            for nm,F in(('c',cl),('s',sg)):
                for j in range(len(F)): F[j]=(F[j][0],F[j][1]-1)
                while F and F[0][1]<=0: o.append('%sv=%s%d;'%(nm,nm,F[0][0])); F.pop(0)
    langkah=0
    while True:
        if langkah and tunda_c is None and not habis and (pc in BLOK):
            o.append('goto %s;'%lab(pc,kanon(vf,vi,q,cl,sg,lama))); return o
        langkah+=1
        if pc+8>panjang: o.append('pc=0x%x; goto keluar_tafsir;'%pc); return o
        p=dek(pc)
        t=0
        for r,d in p.baca:
            if r:
                for i in lanes(d): t=max(t,vf.get((r,i),0))
        for r in p.viB: t=max(t,vi.get(r,0))
        if (p.fdiv or p.waitq) and q: t=max(t,q)
        maju(t)
        b=['/*%04x*/'%pc]; akhir=''
        par_u=p.un not in(None,'NOP','CLIP')
        # cabang: syarat dihitung sebelum tulisan pasangan ini
        c=p.cabang; kond=None; tj=None
        if c:
            l=p.l; im=s11(l&0x7ff); tj=(pc+8+im*8)&MASK; is_,it=l>>11&15,l>>16&15
            R=lambda r: 'vb' if r and r==lama else I(r)
            if c in('IBEQ','IBNE'): kond='%s%s%s'%(R(is_),'==' if c=='IBEQ' else '!=',R(it))
            elif c=='IBLTZ': kond=R(is_)+'<0'
            elif c=='IBGTZ': kond=R(is_)+'>0'
            elif c=='IBLEZ': kond=R(is_)+'<=0'
            elif c=='IBGEZ': kond=R(is_)+'>=0'
            elif c in('JR','JALR'): b.append('jt=((uint32_t)%s*8u)&0x%xu;'%(I(is_),MASK))
            if kond: b.append('sy=%s;'%kond)
            if c in('BAL','JALR') and it: akhir+='i%d=%d;'%(it,(pc+16)//8)
        if par_u:
            x=e_up(p)
            # Mode VU membulatkan ke nol, jadi luapan sudah menjadi nilai terbesar; penjepitan cukup pada hasil akhir, bukan akumulator.
            if p.fmac and getattr(p,'acc',False) and x.startswith('V t=BERSIH('): x='V t='+x[len('V t=BERSIH('):-2]+';'
            b.append(x)
        if p.un=='CLIP':
            u=p.u; slot=min(set(range(6))-{x[0] for x in cl}); b.append('cw=((cw<<6)|CLIPV(v%d,v%d))&0xffffffu; c%d=cw;'%(u>>11&31,u>>16&31,slot)); cl.append((slot,4))
        if p.viT and p.tunda and p.viT in TUNDA_BACA.get(pc,()):
            b.append('vb=%s;'%I(p.viT)); lama_baru=p.viT
        else: lama_baru=0
        if not c: 
            supp=p.tulisL and p.tulisU and p.tulisL[0]==p.tulisU[0] and p.tulisU[0]!=0
            if not supp: b.append(e_lo(p))
            elif p.ln in('LQI','LQD'): raise Exception('LQI+upper sama')
        else: b.append(akhir)
        if p.tulisU: b.append(tulis(p.tulisU[0],p.tulisU[1],'t'))
        d=p.u>>21&15
        if p.fmac:
            if getattr(p,'acc',False): b.append('acc=t;' if d==15 else 'acc=BL(acc,t,%d);'%imm_bl(d) if d else '')
            if d and PAKAI_TANDA:
                slot=min(set(range(6))-{x[0] for x in sg})
                if (pc in TANDA_PERLU): b.append('s%d=TANDA(t,%d);'%(slot,imm_bl(d)))
                sg.append((slot,4))
        if p.I: b.append('ir=%s;'%('bitf(0x%08xu)'%p.l))
        if p.fdiv: q=p.fdiv
        o.append('{'+' '.join(x for x in b if x)+'}')
        # tandai latensi
        if p.tulisL and p.tulisL[0]:
            if not(p.tulisU and p.tulisL[0]==p.tulisU[0]):
                for i in lanes(p.tulisL[1]): vf[(p.tulisL[0],i)]=4
        if p.tulisU and p.tulisU[0]:
            for i in lanes(p.tulisU[1]): vf[(p.tulisU[0],i)]=4
        if p.viT: vi[p.viT]=p.viLat
        lama=lama_baru
        maju(1)
        if habis:
            # akhir program: semua pipa dikuras
            if q: o.append('q=qn;')
            for nm,F in(('c',cl),('s',sg)):
                if F: o.append('%sv=%s%d;'%(nm,nm,F[-1][0]))
            o.append('pc=0x%x; goto selesai;'%((pc+8)&MASK)); return o
        if tunda_c:
            c,kond,tj,asal=tunda_c; s2=kanon(vf,vi,q,cl,sg,lama)
            if kond: o.append('if(sy) goto %s;'%lab(tj,s2)); o.append('goto %s;'%lab(pc+8,s2)); return o
            if c in('B','BAL'): o.append('goto %s;'%lab(tj,s2)); return o
            r=rd(asal)[0]>>11&15
            T=[x for x in LINK if LINKR[x]==r] if c=='JR' else TAK_LANGSUNG
            o.append('switch(jt){'+''.join('case 0x%x: goto %s;'%(x,lab(x,s2)) for x in T)+'default:')
            if q: o.append('q=qn;')
            o.append('pc=jt; goto keluar_tafsir;}'); return o
        if c: tunda_c=(c,kond,tj,pc); pc+=8; continue
        if p.E: habis=True
        pc+=8
# batas blok: tujuan cabang + masuk
BLOK=set(MASUK)|set(LINK)|set(TAK_LANGSUNG); TUNDA_BACA={}; PAKAI_TANDA=False
for pc in range(0,panjang,8):
    try: p=dek(pc)
    except Exception as e: continue
    if p.cabang and p.cabang not in('JR','JALR'): BLOK.add((pc+8+s11(p.l&0x7ff)*8)&MASK); BLOK.add(pc+16)
    if p.ln=='FSAND': PAKAI_TANDA=True
# nilai lama VI hanya relevan bila pasangan berikut (atau tujuan cabang bila di slot tunda) adalah cabang bersyarat
for pc in range(0,panjang,8):
    try: p=dek(pc)
    except Exception: continue
    if p.viT and p.tunda:
        s=set(dibaca_cabang(pc+8))
        if pc>=8:
            try: b=dek(pc-8)
            except Exception: b=None
            if b and b.cabang and b.cabang not in('JR','JALR'): s|=set(dibaca_cabang((pc+s11(b.l&0x7ff)*8)&MASK))
        TUNDA_BACA[pc]=s
TANDA_PERLU=set(range(0,panjang,8)) # pengoptimal kompiler membuang yang tidak dibaca
kosong=kanon({},{},0,[],[],0)
for m in MASUK: lab(m,kosong)
badan=[]
while antre:
    k=antre.popleft(); badan.append('%s:\n'%label[k]+'\n'.join(jalan(*k)))
    if len(label)>6000: raise Exception('varian meledak')
c=collections.Counter(a[0] for a in label); print('label',len(label),'blok',len(c),'terbanyak',[(hex(a),b) for a,b in c.most_common(6)],'baris',sum(x.count('\n') for x in badan))
h=0xcbf29ce484222325
for i in range(0,panjang,8): h=((h^struct.unpack('<Q',K[i:i+8])[0])*0x100000001b3)&(2**64-1)
w=open(keluar,'w')
w.write('// Dihasilkan oleh vu2cpp.py dari mikroprogram VU%d game (%d byte). Jangan disunting.\n#include "vu_rek.h"\n'%(unit,panjang))
w.write('extern const uint32_t vu_%s_panjang=%d; extern const uint64_t vu_%s_sidik=0x%016xull;\n'%(nama,panjang,nama,h))
w.write('bool vu_%s(VuRek& k){\nuint8_t* const data=k.data; void* const kt=k.kt; const uint32_t top=k.top,itop=k.itop; (void)top;(void)itop;(void)kt;\n'%nama)
w.write('V v0=VSET4(0,0,0,1);\n'+''.join('V v%d=LDV(k.vf[%d]);'%(i,i) for i in range(1,32))+'\nV acc=LDV(k.acc);\n')
w.write(''.join('int32_t i%d=k.vi[%d];'%(i,i) for i in range(1,16))+'\n')
w.write('float q=*k.q,qn=q,ir=*k.i; uint32_t cw=*k.cw,cv=*k.cv,jt=0,pc=0; bool sv=(*k.status>>1)&1,sy=false; int32_t vb=0; uint32_t '+','.join('c%d=0'%i for i in range(6))+'; bool '+','.join('s%d=false'%i for i in range(6))+';\n')
w.write('(void)sy;(void)vb;(void)jt;(void)ir;'+''.join('(void)c%d;(void)s%d;'%(i,i) for i in range(6))+'\n')
w.write('switch(k.pc){'+''.join('case 0x%x: goto %s;'%(m,label[(m,kosong)]) for m in MASUK)+'default: return false;}\n')
w.write('\n'.join(badan)+'\nselesai: k.lanjut=false; goto simpan;\nkeluar_tafsir: k.lanjut=true; goto simpan;\nsimpan:\n')
w.write(''.join('SDV(k.vf[%d],v%d);'%(i,i) for i in range(1,32))+'SDV(k.acc,acc);\n'+''.join('k.vi[%d]=i%d;'%(i,i) for i in range(1,16))+'\n')
w.write('*k.q=q;*k.i=ir;*k.cw=cw;*k.cv=cv;*k.status=(*k.status&~2u)|(sv?2u:0u);k.pc=pc;return true;\n}\n')
w.close()
