import struct,sys
UP={0x28:'ADD',0x29:'MADD',0x2a:'MUL',0x2b:'MAX',0x2c:'SUB',0x2d:'MSUB',0x2e:'OPMSUB',0x2f:'MINI',0x1c:'MULq',0x1e:'MULi',0x1d:'MAXi',0x1f:'MINIi',0x20:'ADDq',0x21:'MADDq',0x22:'ADDi',0x23:'MADDi',0x24:'SUBq',0x25:'MSUBq',0x26:'SUBi',0x27:'MSUBi'}
for i,n in enumerate(['ADDbc','SUBbc','MADDbc','MSUBbc','MAXbc','MINIbc','MULbc']):
    for b in range(4): UP[i*4+b]=n[:-2]+'xyzw'[b]
US={0x28:'ADDA',0x29:'MADDA',0x2a:'MULA',0x2c:'SUBA',0x2d:'MSUBA',0x2e:'OPMULA',0x2f:'NOP',0x1c:'MULAq',0x1e:'MULAi',0x1d:'ABS',0x1f:'CLIP',0x20:'ADDAq',0x21:'MADDAq',0x22:'ADDAi',0x23:'MADDAi',0x24:'SUBAq',0x25:'MSUBAq',0x26:'SUBAi',0x27:'MSUBAi',0x10:'ITOF0',0x11:'ITOF4',0x12:'ITOF12',0x13:'ITOF15',0x14:'FTOI0',0x15:'FTOI4',0x16:'FTOI12',0x17:'FTOI15'}
for i,n in {0:'ADDA',1:'SUBA',2:'MADDA',3:'MSUBA',6:'MULA'}.items():
    for b in range(4): US[i*4+b]=n+'xyzw'[b]
LO={0:'LQ',1:'SQ',4:'ILW',5:'ISW',8:'IADDIU',9:'ISUBIU',0x10:'FCEQ',0x11:'FCSET',0x12:'FCAND',0x13:'FCOR',0x14:'FSEQ',0x15:'FSSET',0x16:'FSAND',0x17:'FSOR',0x18:'FMEQ',0x1a:'FMAND',0x1b:'FMOR',0x1c:'FCGET',0x20:'B',0x21:'BAL',0x24:'JR',0x25:'JALR',0x28:'IBEQ',0x29:'IBNE',0x2c:'IBLTZ',0x2d:'IBGTZ',0x2e:'IBLEZ',0x2f:'IBGEZ'}
LD={0x30:'IADD',0x31:'ISUB',0x32:'IADDI',0x34:'IAND',0x35:'IOR'}
LS={0x30:'MOVE',0x31:'MR32',0x34:'LQI',0x35:'SQI',0x36:'LQD',0x37:'SQD',0x38:'DIV',0x39:'SQRT',0x3a:'RSQRT',0x3b:'WAITQ',0x3c:'MTIR',0x3d:'MFIR',0x3e:'ILWR',0x3f:'ISWR',0x40:'RNEXT',0x41:'RGET',0x42:'RINIT',0x43:'RXOR',0x64:'MFP',0x68:'XTOP',0x69:'XITOP',0x6c:'XGKICK',0x70:'ESADD',0x71:'ERSADD',0x72:'ELENG',0x73:'ERLENG',0x74:'EATANxy',0x75:'EATANxz',0x76:'ESUM',0x78:'ESQRT',0x79:'ERSQRT',0x7a:'ERCPR',0x7b:'WAITP',0x7c:'ESIN',0x7d:'EATAN',0x7e:'EEXP'}
def D(w):
    d=w>>21&15; return ''.join(c for i,c in enumerate('xyzw') if d>>(3-i)&1)
def s(v,b): return v-(1<<b) if v>>(b-1)&1 else v
def upper(w):
    op=w&0x3f; ft,fs,fd=w>>16&31,w>>11&31,w>>6&31; d=D(w)
    if op>=0x3c:
        k=(w&3)|(w>>4&0x7c); n=US.get(k,'?%02x'%k)
        if n=='NOP': return 'NOP'
        if n in('ITOF0','ITOF4','ITOF12','ITOF15','FTOI0','FTOI4','FTOI12','FTOI15','ABS'): return '%s.%s vf%d,vf%d'%(n,d,ft,fs)
        if n=='CLIP': return 'CLIP vf%d,vf%d'%(fs,ft)
        if n[-1] in 'qi': return '%s.%s ACC,vf%d'%(n,d,fs)
        return '%s.%s ACC,vf%d,vf%d'%(n,d,fs,ft)
    n=UP.get(op,'?%02x'%op)
    if n[-1] in'qi': return '%s.%s vf%d,vf%d'%(n,d,fd,fs)
    return '%s.%s vf%d,vf%d,vf%d'%(n,d,fd,fs,ft)
def lower(w,pc):
    if w in(0,0x8000033c): return 'NOP'
    op=w>>25; it,is_,id_=w>>16&15,w>>11&15,w>>6&15; ft,fs=w>>16&31,w>>11&31; d=D(w); i11=s(w&0x7ff,11)
    if op==0x40:
        o=w&0x3f
        if o<0x3c:
            n=LD.get(o,'?%02x'%o)
            return 'IADDI vi%d,vi%d,%d'%(it,is_,s(w>>6&31,5)) if o==0x32 else '%s vi%d,vi%d,vi%d'%(n,id_,is_,it)
        k=(w&3)|(w>>4&0x7c); n=LS.get(k,'?%02x'%k); fsf='xyzw'[w>>21&3]; ftf='xyzw'[w>>23&3]
        if n in('MOVE','MR32'): return '%s.%s vf%d,vf%d'%(n,d,ft,fs)
        if n=='LQI': return 'LQI.%s vf%d,(vi%d++)'%(d,ft,is_)
        if n=='LQD': return 'LQD.%s vf%d,(--vi%d)'%(d,ft,is_)
        if n=='SQI': return 'SQI.%s vf%d,(vi%d++)'%(d,fs,it)
        if n=='SQD': return 'SQD.%s vf%d,(--vi%d)'%(d,fs,it)
        if n in('DIV','RSQRT'): return '%s Q,vf%d%s,vf%d%s'%(n,fs,fsf,ft,ftf)
        if n=='SQRT': return 'SQRT Q,vf%d%s'%(ft,ftf)
        if n=='MTIR': return 'MTIR vi%d,vf%d%s'%(it,fs,fsf)
        if n=='MFIR': return 'MFIR.%s vf%d,vi%d'%(d,ft,is_)
        if n in('ILWR','ISWR'): return '%s.%s vi%d,(vi%d)'%(n,d,it,is_)
        if n in('XTOP','XITOP'): return '%s vi%d'%(n,it)
        if n=='XGKICK': return 'XGKICK vi%d'%is_
        if n=='MFP': return 'MFP.%s vf%d'%(d,ft)
        if n in('WAITQ','WAITP'): return n
        if n in('ESADD','ERSADD','ELENG','ERLENG','ESUM','EATANxy','EATANxz'): return '%s P,vf%d'%(n,fs)
        return '%s vf%d%s'%(n,fs,fsf)
    n=LO.get(op,'?%02x'%op)
    if n=='LQ': return 'LQ.%s vf%d,%d(vi%d)'%(d,ft,i11,is_)
    if n=='SQ': return 'SQ.%s vf%d,%d(vi%d)'%(d,fs,i11,it)
    if n in('ILW','ISW'): return '%s.%s vi%d,%d(vi%d)'%(n,d,it,i11,is_)
    if n in('IADDIU','ISUBIU'): return '%s vi%d,vi%d,%#x'%(n,it,is_,(w&0x7ff)|(w>>10&0x7800))
    if n in('FCEQ','FCSET','FCAND','FCOR'): return '%s %#x'%(n,w&0xffffff)
    if n in('FSEQ','FSSET','FSAND','FSOR'): return '%s vi%d,%#x'%(n,it,(w&0x7ff)|(w>>10&0x800))
    if n in('FMEQ','FMAND','FMOR'): return '%s vi%d,vi%d'%(n,it,is_)
    if n=='FCGET': return 'FCGET vi%d'%it
    t=(pc+8+i11*8)&0x3fff
    if n=='B': return 'B %x'%t
    if n=='BAL': return 'BAL vi%d,%x'%(it,t)
    if n=='JR': return 'JR vi%d'%is_
    if n=='JALR': return 'JALR vi%d,vi%d'%(it,is_)
    if n in('IBEQ','IBNE'): return '%s vi%d,vi%d,%x'%(n,it,is_,t)
    return '%s vi%d,%x'%(n,is_,t)
if __name__=='__main__':
    c=open(sys.argv[1],'rb').read(); o=int(sys.argv[4],16) if len(sys.argv)>4 else 0
    for a in range(int(sys.argv[2],16),int(sys.argv[3],16),8):
        l,u=struct.unpack('<II',c[o+a:o+a+8]); f=''.join(c if u>>(31-i)&1 else '' for i,c in enumerate('IEMDT'))
        print('%04x %-3s %-34s %s'%(a,f,upper(u&0x07ffffff),'LOI %g'%struct.unpack('<f',struct.pack('<I',l)) if u>>31 else lower(l,a)))
