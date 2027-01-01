# tanding.py awalan detikMaks mode(main|com) : mainkan sampai selesai/waktu habis; log HUD & potret berkala
import sys,subprocess,random,time,os
from PIL import Image
aw,maks,mode=sys.argv[1],int(sys.argv[2]),sys.argv[3]
WARNA=[((379,18),(24,115,24)),((388,18),(247,247,247)),((394,18),(239,165,24))] if len(sys.argv)<5 else eval(sys.argv[4])
random.seed(len(aw)+11)
def k(*c): 
    r=subprocess.run(['python3','k.py',*c],capture_output=True,text=True); 
    if r.returncode: print('GAGAL',c,r.stdout[-300:],flush=True); sys.exit(1)
def hud():
    k('gambar 1','jalan 3','potret hud.ppm','gambar 0'); im=Image.open('hud.ppm').convert('RGB')
    c=lambda W: all(sum(abs(a-b) for a,b in zip(im.getpixel(p),w))<60 for p,w in W)
    return im,c(WARNA) or c([((379,18),(33,140,33)),((388,18),(247,247,247)),((394,18),(189,33,33))]) or c([((379,18),(33,140,33)),((391,18),(247,247,247)),((397,18),(189,33,33))])
t=time.time(); n=0; kosong=0; i=0
while time.time()-t<maks:
    im,h=hud(); i+=1
    if i%int(os.environ.get('TIAP','12'))==0 or (kosong in(1,8)): im.save('%s_%04d.png'%(aw,n)); n+=1
    if h:
        kosong=0
        if mode=='main':
            for _ in range(3):
                a=random.choice(['KANAN','KANAN','KANAN+ATAS','KANAN+BAWAH','KIRI','ATAS','BAWAH'])
                b=random.choice(['','','','+SILANG','+SILANG','+R1','+R1','+KOTAK'])
                k('tekan %s%s %d'%(a,b,random.choice([8,14,22])),'jalan 8')
        else: k('jalan 120')
    else:
        kosong+=1; k('jalan 60')
        if kosong%14==0: k('tekan %s 5'%('START' if kosong%28==14 else 'BULAT'))
        if kosong>90: print('lama tanpa HUD',flush=True); break
    if i%20==0: print(i,int(time.time()-t),open('out.log','rb').read().rstrip().split(b'\n')[-1][:20] if 0 else '',n,h,flush=True)
