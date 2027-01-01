# konst.py hi16[,lo16] ... : cari lui konstanta float di semua modul
import os,sys,struct
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import mods
t=[int(x,16) for x in sys.argv[1:]]
for m in mods.load():
    im=m['img']
    for i in range(0,len(im)//4*4,4):
        x=struct.unpack_from('<I',im,i)[0]
        if x>>26==15 and (x&0xffff) in t and (x>>21)&31==0:
            n=struct.unpack_from('<I',im,i+4)[0] if i+8<=len(im) else 0
            lo=(n&0xffff) if n>>26==13 else None
            print(m['name'],hex(m['addr']+i),hex(x&0xffff),hex(lo) if lo is not None else '')
