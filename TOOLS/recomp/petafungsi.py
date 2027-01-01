# Buat peta fungsi (CSV) per modul: buang awal fungsi palsu, tambahkan target jal dan pointer yang sah.
import sys,re,os,json,collections
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import mods,mkelf,numpy as np
S={m['name']:m for m in mods.load() if os.path.exists(f"gen/{m['name']}/cfg0.toml")}
R={k:mkelf.build(m,'/dev/null') for k,m in S.items()}
W={k:np.frombuffer(m['img'][:len(m['img'])//4*4],'<u4') for k,m in S.items()}
def hidup(a,b):
    if a==b or 'main' in(a,b): return True
    x,y=S[a],S[b]; return not(x['addr']<y['addr']+len(y['img'])+y['bss'] and y['addr']<x['addr']+len(x['img'])+x['bss'])
jal=collections.defaultdict(set)
for k,w in W.items():
    b=S[k]['addr'];c=w[(R[k][0]-b)//4:(R[k][1]-b)//4];op=c>>26
    for x in np.unique(c[op==3]):
        t=int((x&0x3ffffff)<<2)
        for n in S:
            if R[n][0]<=t<R[n][1] and hidup(k,n): jal[n].add((t,k))
need=json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)),'need_all.json')));tot=collections.Counter()
for k in S:
    w=W[k];b=S[k]['addr'];g=lambda a:int(w[(a-b)//4]) if R[k][0]<=a<R[k][1] else 0x03e00008
    def batas(a):
        if a==R[k][0]: return True
        j=a-4
        while j>=R[k][0] and g(j)==0 and a-j<=80: j-=4
        T=lambda x:x==0x03e00008 or (x>>26)==2 or (x>>16)==0x1000 or x==0x42000018 or ((x>>26)==0 and (x&63)==8)
        return (j<a-4 and (T(g(j)) or T(g(j-4)))) or T(g(a-8)) or j<R[k][0] or a-j>=0x40
    h=open(f'gen0/{k}.txt').read().split() if os.path.exists(f'gen0/{k}.txt') else None
    if h is None:
        os.makedirs('gen0',exist_ok=True)
        h=sorted({m.group(1) for m in re.finditer(r'_0x([0-9a-f]+)\.cpp',' '.join(f for f in os.listdir(f'gen/{k}/output')))})
        open(f'gen0/{k}.txt','w').write('\n'.join(h))
    sendiri={t for t,n in jal[k] if n==k}
    asing={t for t,n in jal[k] if n!=k}
    c={int(x,16) for x in h}|sendiri|{t for t in asing if batas(t)}|{a for a in need.get(k,[]) if batas(a)}
    ok=sorted(a for a in c if R[k][0]<=a<R[k][1] and (a in sendiri or batas(a)))
    palsu=sorted(a for a in c if a not in ok); tot[k]=len(palsu)
    with open(f'gen/{k}/peta.csv','w') as f:
        f.write('Name,Start,End,Size\n')
        for i,a in enumerate(ok):
            e=ok[i+1] if i+1<len(ok) else R[k][1]
            f.write(f'sub_{a:08X},0x{a:X},0x{e:X},{e-a}\n')
    print(k,'fungsi',len(ok),'palsu dibuang',len(palsu),[hex(x) for x in palsu[:5]])
