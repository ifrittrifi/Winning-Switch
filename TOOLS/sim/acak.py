import subprocess,random,sys,time,os
d=sys.argv[1]; random.seed(int(sys.argv[2])); maks=float(sys.argv[3]); os.chdir(d)
def k(*c):
    r=subprocess.run(['python3','k.py',*c],capture_output=True,text=True)
    if r.returncode: print(d,'GAGAL',c,r.stdout[-300:]); sys.exit(1)
    return r.stdout
def err(): return open('err.log','rb').read().count(b'[memori]')
k('tekan BULAT 6','jalan 1600'); 
for _ in range(9): k('tekan START 6','jalan 200')
k('tekan SILANG 10','jalan 200'); t=time.time(); i=0
while time.time()-t<maks:
    i+=1
    k('stik %.1f %.1f'%(random.choice([-1,-1,1,.7,0]),random.choice([0,0,1,-1,.5])),'jalan %d'%random.randint(20,60),'tekan %s 8'%random.choice(['SILANG','SILANG','KOTAK','R1','BULAT','SEGITIGA']),'jalan 20')
    if i%40==0: k('stik 0 0','jalan 900','tekan START 5','jalan 90','tekan SILANG 5','jalan 60')
    if err(): print(d,'KETEMU',i,k('jalan 1')[-60:]); print(os.popen("grep -a memori err.log | head -40").read()); sys.exit()
print(d,'bersih',i,k('jalan 1')[-60:])
