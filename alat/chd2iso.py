import struct,sys,lzma,zlib,os
from multiprocessing import Pool
P=sys.argv[1];O=sys.argv[2]
class Bits:
    def __init__(s,d): s.v=int.from_bytes(d,'big'); s.n=len(d)*8; s.p=0; s.d=d+b'\0'*16
    def peek(s,n):
        b=s.p>>3; x=int.from_bytes(s.d[b:b+10],'big'); return (x>>(80-(s.p&7)-n))&((1<<n)-1)
    def read(s,n):
        r=s.peek(n) if n else 0; s.p+=n; return r
def load():
    f=open(P,'rb'); h=f.read(124)
    logical,mapoff,metaoff,hb,ub=struct.unpack('>QQQII',h[32:64])
    comp=[h[16+i*4:20+i*4] for i in range(4)]
    n=(logical+hb-1)//hb
    f.seek(mapoff); m=f.read(16); mlen=struct.unpack('>I',m[:4])[0]; off=int.from_bytes(m[4:10],'big'); lb,sb,pb=m[12],m[13],m[14]
    b=Bits(f.read(mlen))
    # huffman 16 codes, 8 bits max, RLE tree
    bl=[];
    while len(bl)<16:
        x=b.read(4)
        if x!=1: bl.append(x)
        else:
            x=b.read(4)
            if x==1: bl.append(1)
            else: bl+= [x]*(b.read(4)+3)
    hist=[0]*33
    for x in bl: hist[x]+=1
    cs=0;start=[0]*33
    for L in range(32,0,-1):
        nx=(cs+hist[L])>>1; start[L]=cs; cs=nx
    look=[None]*256
    for i,L in enumerate(bl):
        if L:
            c=start[L]; start[L]+=1
            for k in range(c<<(8-L),(c+1)<<(8-L)): look[k]=(i,L)
    ct=[];last=0;rep=0
    for i in range(n):
        if rep: ct.append(last);rep-=1;continue
        v,L=look[b.peek(8)]; b.p+=L
        if v==7: ct.append(last); q,L=look[b.peek(8)]; b.p+=L; rep=2+q
        elif v==8:
            ct.append(last); q,L=look[b.peek(8)]; b.p+=L; w,L=look[b.peek(8)]; b.p+=L; rep=2+16+(q<<4)+w
        else: ct.append(v); last=v
    mp=[];ls=0;lp=0
    for i,t in enumerate(ct):
        o=off;l=0
        if t<4: l=b.read(lb); off+=l; b.read(16)
        elif t==4: l=hb; off+=l; b.read(16)
        elif t==5: o=ls=b.read(sb)
        elif t==6: o=lp=b.read(pb)
        elif t==9: t=5;o=ls
        elif t==10: ls+=1;t=5;o=ls
        elif t==11: t=6;o=lp=i*hb//ub
        elif t==12: t=6;o=lp
        elif t==13: lp+=hb//ub;t=6;o=lp
        mp.append((t,o,l))
    f.seek(metaoff); md=f.read(16+256)
    return hb,ub,comp,mp,md
hb,ub,comp,mp,md=load()
NS=hb//2448
fd=os.open(P,os.O_RDONLY)
def hunk(i):
    t,o,l=mp[i]
    if t==5: return hunk(o)
    if t==4: d=os.pread(fd,hb,o); return b''.join(d[k*2448:k*2448+2352] for k in range(NS))
    if t>=4: raise Exception(('type',t))
    d=os.pread(fd,l,o); c=comp[t]
    if c in(b'cdlz',b'cdzl'):
        e=(NS+7)//8; cl=int.from_bytes(d[e:e+2],'big'); s=d[e+2:e+2+cl]
        if c==b'cdlz': return lzma.LZMADecompressor(lzma.FORMAT_RAW,filters=[{'id':lzma.FILTER_LZMA1,'dict_size':1<<20,'lc':3,'lp':0,'pb':2}]).decompress(s,NS*2352)
        return zlib.decompressobj(-15).decompress(s)
    raise Exception(('codec',c))
def job(i):
    try: return hunk(i)
    except Exception as e: return repr(e)
if __name__=='__main__':
    print(md[:200]); from collections import Counter; print(Counter(x[0] for x in mp),comp)
    h=hunk(2); print(len(h),h[:32].hex(), h[0:8])
    bad=Counter()
    with open(O,'wb') as w, Pool(2) as p:
        for i,r in enumerate(p.imap(job,range(len(mp)),64)):
            if isinstance(r,str): bad[r]+=1; r=b'\0'*(NS*2352)
            for k in range(NS):
                w.write(r[k*2352+OFF:k*2352+OFF+2048] if (OFF:=globals().get('OFFS',0)) or 1 else b'')
    print('bad',bad, os.path.getsize(O))
