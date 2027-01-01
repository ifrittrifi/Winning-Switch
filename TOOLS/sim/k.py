#!/usr/bin/env python3
# k.py perintah...  : kirim perintah, tunggu SIAP berikutnya. potret otomatis dikonversi ke png
import sys,time,os,subprocess
S=os.path.dirname(os.path.abspath(__file__))+'/';T=float(os.environ.get('T','500'))
def siap(): return open(S+'out.log','rb').read()
for c in sys.argv[1:]:
    if c=='simpan' and os.environ.get('JALUR'): continue
    n0=siap().count(b'\nSIAP')+siap().startswith(b'SIAP'); k0=len(siap())
    if c!='tunggu':
        with open(S+'pipa','w') as f: f.write(c+'\n')
    t=time.time()
    while time.time()-t<T:
        d=siap()
        if c.split()[0] in('jalan','tekan','muat','tunggu'):
            if d.count(b'\nSIAP')+d.startswith(b'SIAP')>n0 or (c=='tunggu' and d.rstrip().split(b'\n')[-1].startswith((b'SIAP',b'OK'))): break
        elif b'OK\n' in d[k0:]: break
        if subprocess.run(['pgrep','-x','sim'],capture_output=True).returncode: print('SIM MATI');sys.exit(1)
        time.sleep(0.05)
    else: print('HABIS WAKTU',c);sys.exit(2)
    new=siap()[k0:].decode('latin1').strip()
    print(c,'->',new[-6000:] if c.startswith(('mem','utas','sys','prof')) else ' | '.join(new.split('\n')[-3:]))
    if c.startswith('potret'):
        p=c.split()[1]
        from PIL import Image
        Image.open(p).save(p.rsplit('.',1)[0]+'.png')
