import struct,os,sys
f=open(os.environ.get('GAME','.')+'/we10.iso','rb')
def rd(l,n): f.seek(l*2048); return f.read(n)
def walk(l,n,p):
    d=rd(l,n);i=0
    while i<n:
        L=d[i]
        if L==0: i=(i//2048+1)*2048; continue
        r=d[i:i+L]; i+=L
        nm=r[33:33+r[32]]
        if nm in(b'\0',b'\1'): continue
        e=struct.unpack('<I',r[2:6])[0]; s=struct.unpack('<I',r[10:14])[0]; q=p+'/'+nm.decode().split(';')[0]
        if r[25]&2: yield from walk(e,s,q)
        else: yield q,e,s
r=rd(16,2048)[156:190]
out=os.environ.get('GAME','.')+'/disc'
for q,e,s in walk(struct.unpack('<I',r[2:6])[0],struct.unpack('<I',r[10:14])[0],''):
    print(q,e,s)
    if s<60_000_000 or len(sys.argv)>1:
        os.makedirs(os.path.dirname(out+q),exist_ok=True); open(out+q,'wb').write(rd(e,s))
