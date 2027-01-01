# ELF sintetis per modul: .text (kode) dan .data terpisah
import struct,sys,os,re
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import mods,numpy as np
SKIP={'mime','https','netlib','lobby'}
def build(m,out):
    a=m['addr'];img=m['img']
    if m['name']=='main': ts,te,ent=0,0x255158,0x100008
    else: ts,te,ent=0x40,min(m['text']+0x40,len(img)),a+0x40
    if m['name']!='main':
        w=np.frombuffer(img[:te//4*4],'<u4');jr=np.where(w==0x03e00008)[0]
        if len(jr)==0: return None
        te=len(w)*4
    secs=[('.text',1,6,a+ts,img[ts:te]),('.data',1,3,a+te,img[te:])]
    names=b'\0.text\0.data\0.bss\0.shstrtab\0'
    off=0x1000;body=b'';sh=[struct.pack('<10I',*([0]*10))];ph=[]
    for n,t,f,ad,d in secs:
        pad=(-(off+len(body)))%16; body+=b'\0'*pad
        o=off+len(body); body+=d
        sh.append(struct.pack('<10I',names.index(n.encode()),t,f,ad,o,len(d),0,0,4,0))
        ph.append(struct.pack('<8I',1,o,ad,ad,len(d),len(d),5 if f==6 else 6,16))
    sh.append(struct.pack('<10I',names.index(b'.shstrtab'),3,0,0,off+len(body),len(names),0,0,1,0)); body+=names
    so=(off+len(body)+15)//16*16
    eh=b'\x7fELF\1\1\1'+b'\0'*9+struct.pack('<2H5I6H',2,8,1,ent,52,so,0x20924001,52,32,len(ph),40,len(sh),len(sh)-1)
    f=eh+b''.join(ph); f+=b'\0'*(off-len(f))+body; f+=b'\0'*(so-len(f))+b''.join(sh)
    open(out,'wb').write(f); return a+ts,a+te
if __name__=='__main__':
    os.makedirs('elf',exist_ok=True)
    for m in mods.load():
        if m['name'] in SKIP: continue
        r=build(m,f"elf/{m['name']}.elf")
        if r: print(m['name'],hex(r[0]),hex(r[1]))
