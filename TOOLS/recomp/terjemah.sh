#!/bin/bash
# terjemahkan semua modul dengan titik masuk dari need_all.json. KERJA = folder berisi elf/ dan gen/, PS2_RECOMP = program ps2_recomp
ALAT=$(cd "$(dirname "$0")" && pwd); export ALAT; cd "${KERJA:?}"
for e in elf/*.elf; do n=$(basename $e .elf); (cd gen/$n; [ -f cfg0.toml ] || cp cfg.toml cfg0.toml
python3 - $n <<'P'
import json,sys,re,os
n=sys.argv[1];s=open('cfg0.toml').read()
p=os.environ['ALAT']+'/need_all.json';h=json.load(open(p)).get(n,[]) if os.path.exists(p) else []
i=s.index('entry_points = [')+len('entry_points = [')
s=s[:i]+'\n'+''.join(f'  "tambahan_{a:x}@0x{a:08X}",\n' for a in h)+s[i:]
s=s.replace('ghidra_output = ""','ghidra_output = "peta.csv"');open('cfg.toml','w').write(s)
P
rm -rf output; mkdir output; "${PS2_RECOMP:?}" cfg.toml > rc.log 2>&1 || echo GAGAL $n); done
