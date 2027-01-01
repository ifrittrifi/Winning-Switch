import struct,sys,zlib
def afs(p):
    f=open(p,'rb'); h=f.read(8); n=struct.unpack('<I',h[4:])[0]; t=struct.unpack('<%dI'%(2*n+2),f.read(8*n+8))
    names=[]
    if t[2*n]:
        f.seek(t[2*n]); d=f.read(t[2*n+1]); names=[d[i*48:i*48+32].split(b'\0')[0].decode('latin1') for i in range(n)]
    return f,[(t[2*i],t[2*i+1],names[i] if i<len(names) else '') for i in range(n)]
if __name__=='__main__':
    f,l=afs(sys.argv[1]); print(len(l))
    for i,(o,s,n) in enumerate(l[:int(sys.argv[2])]):
        f.seek(o); print(i,hex(o),s,n,f.read(48).hex())
