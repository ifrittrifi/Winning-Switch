# main sampai ada adegan penonton (gol), simpan keadaan awal + masukan supaya bisa diulang
import subprocess,random,sys,time,os,re,json
d,seed,maks=sys.argv[1],int(sys.argv[2]),float(sys.argv[3]); os.chdir(d); random.seed(seed)
def k(*c):
    r=subprocess.run(['python3','k.py',*c],capture_output=True,text=True)
    if r.returncode: print(d,'GAGAL',c,r.stdout[-300:]); sys.exit(1)
    return r.stdout
def seg(o): return [int(x) for x in re.findall(r'segitiga=(\d+)',o)]
k('tekan BULAT 6','jalan 1600')
for _ in range(9): k('tekan START 6','jalan 200')
k('tekan SILANG 10','jalan 200'); t=time.time(); i=0; masuk=[]
while time.time()-t<maks:
    if i%25==0: k('stik 0 0','simpan'); masuk=[]
    i+=1
    c=['stik %.1f %.1f'%(random.choice([1,1,1,.7,-1]),random.choice([0,0,.4,-.4])),'jalan %d'%random.randint(20,50),'tekan %s %d'%(random.choice(['SILANG','KOTAK','KOTAK','R1','SEGITIGA']),random.choice([6,12,18])),'gambar 1','gpu','jalan 10','gpu','gambar 0']
    masuk.append(c); s=seg(k(*c))
    if len(s)==2 and s[1]-s[0]>10*25000:
        json.dump(masuk,open('gol.json','w')); print(d,'GOL langkah',i,'sejak simpan',len(masuk),'seg/vsync',(s[1]-s[0])//10,flush=True); sys.exit()
    if i%60==0: k('stik 0 0','jalan 300','tekan START 5','jalan 90','tekan SILANG 5','jalan 60'); masuk=[]; k('simpan')
print(d,'tidak ada gol',i)
