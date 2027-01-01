# urai pita GS: register + ringkasan prim, satu frame
import struct,sys
f=open(sys.argv[1],'rb'); f.seek(4<<20); mau=int(sys.argv[2]); fr=0
N={0:'PRIM',1:'RGBAQ',2:'ST',3:'UV',4:'XYZF2',5:'XYZ2',6:'TEX0_1',7:'TEX0_2',8:'CLAMP_1',9:'CLAMP_2',0xa:'FOG',0xc:'XYZF3',0xd:'XYZ3',0x14:'TEX1_1',0x15:'TEX1_2',0x16:'TEX2_1',0x18:'XYOFF_1',0x19:'XYOFF_2',0x1a:'PRMODECONT',0x1b:'PRMODE',0x1c:'TEXCLUT',0x3b:'TEXA',0x3d:'FOGCOL',0x3f:'TEXFLUSH',0x40:'SCISSOR_1',0x41:'SCISSOR_2',0x42:'ALPHA_1',0x43:'ALPHA_2',0x45:'DTHE',0x46:'COLCLAMP',0x47:'TEST_1',0x48:'TEST_2',0x49:'PABE',0x4a:'FBA_1',0x4c:'FRAME_1',0x4d:'FRAME_2',0x4e:'ZBUF_1',0x4f:'ZBUF_2',0x50:'BITBLT',0x51:'TRXPOS',0x52:'TRXREG',0x53:'TRXDIR'}
def ket(r,v):
    n=N.get(r,hex(r))
    if r in(6,7): return f"{n} tbp={v&0x3fff:x} tbw={v>>14&63} psm={v>>20&63} {1<<(v>>26&15)}x{1<<(v>>30&15)} tcc={v>>34&1} tfx={v>>35&3} cbp={v>>37&0x3fff:x} cpsm={v>>51&15} csa={v>>56&31}"
    if r in(0x4c,0x4d): return f"{n} fbp={(v&0x1ff)*32:x} fbw={v>>16&63} psm={v>>24&63} msk={v>>32:x}"
    if r in(0x4e,0x4f): return f"{n} zbp={(v&0x1ff)*32:x} psm={v>>24&15} msk={v>>32&1}"
    if r in(0x42,0x43): return f"{n} A{v&3}B{v>>2&3}C{v>>4&3}D{v>>6&3} fix={v>>32&255:x}"
    if r in(0x47,0x48): return f"{n} ate{v&1} atst{v>>1&7} aref{v>>4&255} afail{v>>12&3} date{v>>14&1} datm{v>>15&1} zte{v>>16&1} ztst{v>>17&3}"
    if r in(8,9): return f"{n} wms{v&3} wmt{v>>2&3} minu{v>>4&1023} maxu{v>>14&1023} minv{v>>24&1023} maxv{v>>34&1023}"
    if r in(0x40,0x41): return f"{n} {v&0x7ff},{v>>32&0x7ff}..{v>>16&0x7ff},{v>>48&0x7ff}"
    if r==0x50: return f"{n} s={v&0x3fff:x}/{v>>16&63}/{v>>24&63} d={v>>32&0x3fff:x}/{v>>48&63}/{v>>56&63}"
    return f"{n} {v:x}"
st={};prims=0;titik=[]
offs=[0,0]; pr=0
def tutup():
    global titik
    if titik and fr==mau:
        o=st.get(0x19 if pr>>9&1 else 0x18,0); ox=(o&0xffff)/16; oy=(o>>32&0xffff)/16
        xs=[t[0]/16-ox for t in titik]; ys=[t[1]/16-oy for t in titik]
        print(f"   == prim{pr&7} {'I' if pr&8 else ''}{'T' if pr&16 else ''}{'F' if pr&32 else ''}{'A' if pr&64 else ''}{'U' if pr&256 else ''} ctx{pr>>9&1} n={len(titik)} x {min(xs):.1f}..{max(xs):.1f} y {min(ys):.1f}..{max(ys):.1f} z {min(t[2] for t in titik):x}..{max(t[2] for t in titik):x} uv {titik[0][3]}..{titik[-1][3]} rgba {titik[-1][4]}")
    titik=[]
uv=None; col=None
def reg(r,v,jl):
    global pr,uv,col
    if r==0: 
        if v!=pr: tutup()
        pr=v; return
    if r==1: col=(v&255,v>>8&255,v>>16&255,v>>24&255); return
    if r==2: uv=struct.unpack('<2f',struct.pack('<Q',v&(2**64-1))); uv=(round(uv[0],3),round(uv[1],3)); return
    if r==3: uv=((v&0x3fff)/16,(v>>16&0x3fff)/16); return
    if r in(4,0xc): titik.append((v&0xffff,v>>16&0xffff,v>>32&0xffffff,uv,col)); return
    if r in(5,0xd): titik.append((v&0xffff,v>>16&0xffff,v>>32,uv,col)); return
    if st.get(r)!=v or r in(0x53,):
        tutup(); st[r]=v
        if fr==mau and r!=0x54: print(('v ' if jl else '  ')+ket(r,v))
while 1:
    h=f.read(8)
    if len(h)<8: break
    j,n=struct.unpack('<2I',h); d=f.read(n)
    if j==3: tutup(); fr+=1; 
    elif j==2: r,v=struct.unpack('<2Q',d); reg(r,v,0)
    else:
        o=0
        while o+16<=n:
            lo,hi=struct.unpack_from('<2Q',d,o); o+=16; nl=lo&0x7fff; flg=lo>>58&3; nr=(lo>>60) or 16
            if lo>>46&1 and flg==0: reg(0,lo>>47&0x7ff,j)
            if flg==0:
                for i in range(nl*nr):
                    if o+16>n: break
                    a,b=struct.unpack_from('<2Q',d,o); o+=16; r=hi>>(i%nr*4)&15
                    if r==14: reg(b&255,a,j)
                    elif r==1: reg(1,(a&255)|(a>>32&255)<<8|(b&255)<<16|(b>>32&255)<<24,j)
                    elif r==2: reg(2,a,j)
                    elif r==3: reg(3,(a&0x3fff)|(a>>32&0x3fff)<<16,j)
                    elif r in(4,0xc): reg(r,(a&0xffff)|(a>>32&0xffff)<<16|(b>>4&0xffffff)<<32,j)
                    elif r in(5,0xd): reg(r,(a&0xffff)|(a>>32&0xffff)<<16|(b&0xffffffff)<<32,j)
                    elif r not in(10,15): reg(r,a,j)
            elif flg==1:
                k=nl*nr
                for i in range(k):
                    if o+8>n: break
                    reg(hi>>(i%nr*4)&15,struct.unpack_from('<Q',d,o)[0],j); o+=8
                if k&1:o+=8
            else: o+=nl*16
    if fr>mau: break
