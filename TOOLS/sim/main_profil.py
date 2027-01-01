import subprocess,random,sys,time
random.seed(7)
def k(*c):
    r=subprocess.run(['python3','k.py',*c],capture_output=True,text=True)
    if r.returncode: print('GAGAL',c,r.stdout[-300:]); sys.exit(1)
    return r.stdout
t=time.time(); i=0
while time.time()-t<float(sys.argv[1]):
    i+=1
    k('stik %.1f %.1f'%(random.choice([1,1,-1,.7,0]),random.choice([0,0,1,-1,.5])),'jalan %d'%random.randint(20,60),'tekan %s 8'%random.choice(['SILANG','SILANG','KOTAK','R1','BULAT','SEGITIGA']),'jalan 20')
    if i%60==0: k('stik 0 0','jalan 600','tekan START 5','jalan 90','tekan SILANG 5','jalan 60')
print(i,k('jalan 1')[-60:])
