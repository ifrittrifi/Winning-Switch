#!/usr/bin/env python3
# Pembuat build.ninja untuk simulasi PC (x86-64, tanpa layar)
import glob,os,sys
A=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))));B=sys.argv[1];os.makedirs(B,exist_ok=True)
VK=os.environ.get('VULKAN','/usr/include') # folder header Vulkan
CXX=os.environ.get('CXX','clang++')
D='-DPS2X_SIM=1 -DPS2X_HAS_FFMPEG=0 -DPS2_RUNTIME_LOGS=%s'%os.environ.get('LOG','0')
I=' '.join(f'-I{A}/{x}' for x in('THIRD_PARTY/shim','SOURCE/RUNTIME/include','SOURCE/RUNTIME/src','SOURCE/RUNTIME/src/Kernel','SOURCE/GRAPHICS','SOURCE/IOP/include','SOURCE/IOP/src','SOURCE/GAME','SOURCE/PLATFORM/ukur','THIRD_PARTY/stb'))
F=f'-std=c++20 -march=x86-64-v3 -ffp-contract=off -fno-strict-aliasing -w -g1 {D} {I}'
G='-std=c++20 -march=x86-64-v3 -ffp-contract=off -fno-strict-aliasing -w %s %s'%(D,I)
# PGO=1: simulator perekam profil (perintah 'profiltulis'); PGO=berkas.profdata: pakai profil itu. OPT menimpa -O1 kode game.
P=os.environ.get('PGO');T=' -fprofile-instr-generate -DPS2X_PGO' if P=='1' else f' -fprofile-instr-use={P}' if P else '';F+=T;G+=T;OG=os.environ.get('OPT','-O1')
n=[f'cxx = {CXX}','rule cc','  command = $cxx $f -MD -MF $out.d -c $in -o $out','  depfile = $out.d','  deps = gcc','rule pch','  command = $cxx $f -MD -MF $out.d -x c++-header $in -o $out','  depfile = $out.d','  deps = gcc','rule link','  command = $cxx -rdynamic -o $out @$out.rsp -lpthread -ldl -lz','  rspfile = $out.rsp','  rspfile_content = $in']
O=[]
def cc(p,f,extra='',imp=''):
    o='obj/'+os.path.relpath(p,A).replace('/','_')+'.o';O.append(o);n.append(f'build {o}: cc {p}{" | "+imp if imp else ""}\n  f = {f} {extra}')
bad=('vita','android','debug_panel')
for p in sorted(glob.glob(f'{A}/SOURCE/RUNTIME/src/**/*.cpp',recursive=True)+glob.glob(f'{A}/SOURCE/GRAPHICS/*.cpp')+glob.glob(f'{A}/SOURCE/IOP/src/**/*.cpp',recursive=True)+glob.glob(f'{A}/SOURCE/PLATFORM/sim/*.cpp')+glob.glob(f'{A}/SOURCE/PLATFORM/ukur/*.cpp')):
    if any(b in os.path.basename(p) for b in bad): continue
    cc(p,F,'-O2'+(f' -DVK_NO_PROTOTYPES -I{VK}' if 'GRAPHICS' in p or 'gpu' in p else ''))
n.append(f'build rk.pch: pch {A}/SOURCE/RUNTIME/include/rekompilasi.h\n  f = {G} {OG}')
for p in sorted(glob.glob(f'{A}/SOURCE/GAME/*.cpp')):
    t=os.path.basename(p); cc(p,G,OG if t.startswith(('tabel_','modul')) else OG+' -include-pch rk.pch','' if t.startswith(('tabel_','modul')) else 'rk.pch')
n.append('build sim: link '+' '.join(O));n.append('default sim')
open(f'{B}/build.ninja','w').write('\n'.join(n)+'\n')
