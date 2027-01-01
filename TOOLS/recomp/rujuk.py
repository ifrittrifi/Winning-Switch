# rujuk.py lo hi : semua rujukan (jal/j/lui+addiu/data) dari tiap modul ke rentang alamat
import os,sys,struct
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import mods
lo,hi=int(sys.argv[1],16),int(sys.argv[2],16);only=sys.argv[3].split(',') if len(sys.argv)>3 else None
for m in mods.load():
    if only and m['name'] not in only: continue
    im=m['img'];b=m['addr'];h={}
    for i in range(0,len(im)//4*4,4):
        x=struct.unpack_from('<I',im,i)[0];o=x>>26;v=None;t=''
        if o in(2,3): v=(x&0x3ffffff)<<2;t='jal' if o==3 else 'j'
        elif o==15: h[(x>>16)&31]=((x&0xffff)<<16,i)
        elif o in(9,0x23,0x2b,0x24,0x28,0x31,0x39,0x20,0x21,0x25,0x29,0x37,0x3f):
            r=(x>>21)&31
            if r in h and i-h[r][1]<400: v=(h[r][0]+((x&0xffff)^0x8000)-0x8000)&0xffffffff;t='lui+%02x'%o
        if v is not None and lo<=v<hi: print(m['name'],hex(b+i),t,hex(v))
        if lo<=x<hi and x%4==0: print(m['name'],hex(b+i),'data',hex(x))
