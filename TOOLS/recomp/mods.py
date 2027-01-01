import os,struct,sys
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from afs import afs
D=os.environ.get('GAME','.')+'/disc/'
def load():
    m=[]
    e=open(D+'SLPM_663.74','rb').read()
    m.append(dict(name='main',id=0,addr=0x100000,img=e[0x800:0x800+0x2c9680],bss=0x230980))
    f,l=afs(D+'OVER.AFS')
    for o,s,n in l:
        f.seek(o); d=f.read(s)
        mg,i,a,t,da,b,c1,c2=struct.unpack('<4s7I',d[:32]); assert mg==b'MWo3'
        m.append(dict(name=d[32:64].split(b'\0')[0].decode().replace('.ovl',''),id=i,addr=a,text=t,data=da,bss=b,ctor=(c1,c2),img=d,file=s))
    return m
if __name__=='__main__':
    import numpy as np
    T=0
    for x in load():
        w=np.frombuffer(x['img'][:len(x['img'])//4*4],'<u4'); jr=np.where(w==0x03e00008)[0]
        T+=x.get('text',0)
        print(f"{x['id']:3} {x['name']:20} {x['addr']:#x} text={x.get('text',0):#x} data={x.get('data',0):#x} bss={x['bss']:#x} file={len(x['img']):#x} jr={len(jr)} first={x['addr']+int(jr[0])*4 if len(jr) else 0:#x} last={x['addr']+int(jr[-1])*4 if len(jr) else 0:#x}")
    print(hex(T))
