#!/usr/bin/env bash
# Dijalankan di image devkitpro/devkita64.
#   build-nro.sh kompilasi : runtime (lebih dulu, cepat gagal) lalu kode game, jadi objek
#   build-nro.sh tautkan   : objek + MesaBO2 -> Winning-Switch.nro dan .map.gz
# Lingkungan: REPO, MB (MesaBO2-Switch), MESA_SDK, S2N (sse2neon), OUT, CACHE; PAKAI_CACHE=1 memakai objek lama bila
# sumber, header, setelan, dan kompilernya sama.
set -euo pipefail
: "${REPO:?}" "${MB:?}" "${MESA_SDK:?}" "${S2N:?}" "${OUT:?}"
export DEVKITPRO=${DEVKITPRO:-/opt/devkitpro}
DKA=$DEVKITPRO/devkitA64
GCC=$DKA/bin/aarch64-none-elf-gcc; GXX=$DKA/bin/aarch64-none-elf-g++; NM=$DKA/bin/aarch64-none-elf-nm
O=$OUT/obj; mkdir -p "$O" "$OUT/log"
NAMA=Winning-Switch
SRC=$REPO/SOURCE; RT=$SRC/RUNTIME; SW=$SRC/PLATFORM/switch; SHIM=$REPO/THIRD_PARTY/shim

case "${1:?kompilasi|tautkan}" in
kompilasi)
  CACHE=${CACHE:-$OUT/cache}; mkdir -p "$CACHE"
  VERSI=${GITHUB_SHA:-lokal}; VERSI=${VERSI:0:7}
  dkp-pacman -S --needed --noconfirm switch-zlib switch-libexpat >/dev/null
  # clang bawaan image (14) tidak bisa membaca <chrono> C++20 milik GCC 15
  CLANGPP=
  cari_clang() { for v in 21 20 19 18 17 16; do command -v clang++-$v >/dev/null && { CLANGPP=clang++-$v; return 0; }; done; return 1; }
  cari_clang || { apt-get update -qq; for v in 19 18 17 16; do apt-get install -y -qq clang-$v >/dev/null 2>&1 && break; done; cari_clang; } \
    || { . /etc/os-release; echo "tidak ada clang baru di $PRETTY_NAME"; apt-cache search '^clang-[0-9]*$'; exit 1; }
  echo "kompiler: $($CLANGPP --version | head -1)"
  inc=""
  while read -r d; do inc="$inc -isystem $d"; done < <("$GXX" -E -x c++ - -v </dev/null 2>&1 \
    | sed -n '/#include <...> search starts here:/,/End of search list./p' | grep '^ ' | sed 's/^ //' \
    | grep -vE '/gcc/aarch64-none-elf/[0-9.]+/include(-fixed)?$')
  DEF="-D__SWITCH__ -D_GNU_SOURCE -DUSE_SSE2NEON -DPS2X_HAS_FFMPEG=0 -DPS2_RUNTIME_LOGS=0"
  INC="-I$SHIM -I$RT/include -I$RT/src -I$RT/src/Kernel -I$SRC/GRAPHICS -I$SRC/IOP/include -I$SRC/IOP/src -I$SRC/GAME -I$S2N"
  export CLANG="$CLANGPP --target=aarch64-none-elf --sysroot=$DKA/aarch64-none-elf -mcpu=cortex-a57+crypto -fPIE -femulated-tls $inc $DEF $INC -std=c++20 -O2 -fno-fast-math -ffp-contract=off -fno-strict-aliasing -w"
  # Profil pertandingan (dibuat simulator, lihat docs/kinerja.md): kompiler menata jalur yang sering dilewati.
  PROFIL=-
  if gzip -dc "$REPO/TOOLS/build/profil.profdata.gz" > "$OUT/profil.profdata" && echo 'int a(int x){return x?1:2;}' | $CLANG -fprofile-instr-use="$OUT/profil.profdata" -x c++ -c - -o /dev/null; then
    PROFIL=$(sha256sum < "$OUT/profil.profdata" | cut -c1-16); CLANG="$CLANG -fprofile-instr-use=$OUT/profil.profdata"
  else echo "profil tidak terpakai oleh $CLANGPP"; fi
  echo "profil: $PROFIL"
  KOMPILER=$(echo "$PROFIL"; $CLANGPP --version | head -1; "$GXX" --version | head -1)
  H_RT=$( { echo "$KOMPILER $CLANG"; cd "$REPO" && find SOURCE/RUNTIME SOURCE/GRAPHICS SOURCE/IOP SOURCE/PLATFORM THIRD_PARTY -name '*.h' -o -name '*.inc' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
  H_GM=$( { echo "$KOMPILER $CLANG"; cd "$REPO" && find SOURCE/RUNTIME/include SOURCE/GAME -name '*.h' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
  export O OUT CACHE H_RT H_GM REPO PAKAI_CACHE=${PAKAI_CACHE:-0}
  satu() {   # satu <rt|gm> <berkas> [setelan]
    local j=$1 f=$2 h n k; shift 2
    [ "$j" = rt ] && h=$H_RT || h=$H_GM
    n=$(realpath --relative-to="$REPO" "$f" | tr '/' '_').o
    k=$( { echo "$h $*"; cat "$f"; } | sha256sum | cut -c1-64)
    if [ "$PAKAI_CACHE" = 1 ] && [ -f "$CACHE/$k.o" ]; then cp "$CACHE/$k.o" "$O/$n"; echo "$n" >> "$OUT/dari_cache.txt"; return 0; fi
    if $CLANG "$@" -c "$f" -o "$O/$n" 2> "$OUT/log/$n.log"; then cp "$O/$n" "$CACHE/$k.o"; rm -f "$OUT/log/$n.log"
    else echo "$n" >> "$OUT/gagal.txt"; fi
  }
  export -f satu
  : > "$OUT/gagal.txt"; : > "$OUT/dari_cache.txt"
  lapor() {
    if [ -s "$OUT/gagal.txt" ]; then
      echo "gagal: $(wc -l < "$OUT/gagal.txt") berkas"
      sort "$OUT/gagal.txt" | head -n 40 | while read -r n; do echo "===== $n"; grep -m6 -A4 'error' "$OUT/log/$n.log" || head -n 12 "$OUT/log/$n.log"; done
      exit 1
    fi
  }
  MINC="-I$MB/include -I$MESA_SDK/include"
  {
    find "$RT/src" "$SRC/IOP/src" -name '*.cpp'
    echo "$SW/jembatan.cpp"; echo "$SW/config.cpp"
  } | sort | xargs -P"$(nproc)" -I{} bash -c 'satu rt "$1"' _ {}
  for f in "$SRC"/GRAPHICS/*.cpp; do satu rt "$f" -DVK_NO_PROTOTYPES $MINC; done
  GARCH="-march=armv8-a+crc+crypto -mtune=cortex-a57 -mtp=soft -fPIE -D__SWITCH__"
  GINC="$MINC -I$DEVKITPRO/libnx/include -I$DEVKITPRO/portlibs/switch/include -I$REPO/THIRD_PARTY/stb -I$SRC/PLATFORM/ukur -I$RT/src -I$SRC/GRAPHICS -I$SW"
  for f in "$SW/host_switch.cpp" "$SRC/PLATFORM/ukur/ukur.cpp" "$MB/src/mesabo2.cpp"; do
    n=$(basename "$f").o
    $GXX $GARCH $GINC -std=gnu++20 -O2 -DVK_NO_PROTOTYPES -DWE_VERSI="$VERSI" -c "$f" -o "$O/$n" 2> "$OUT/log/$n.log" || echo "$n" >> "$OUT/gagal.txt"
  done
  for f in "$SW/emutls.c" "$SW/cari_fde.c" "$MB/src/elf_stubs.c"; do $GCC $GARCH $GINC -O2 -c "$f" -o "$O/$(basename "$f").o"; done
  lapor
  echo "runtime selesai"
  # header bersama semua kode game
  P=$OUT/rk.pch; $CLANG -x c++-header "$RT/include/rekompilasi.h" -o "$P"; export P
  find "$SRC/GAME" -name '*.cpp' | sort | xargs -P"$(nproc)" -I{} bash -c 'case $(basename "$1") in tabel_*|modul*) satu gm "$1";; *) satu gm "$1" -include-pch "$P";; esac' _ {}
  lapor
  echo "kode game selesai: $(find "$O" -name '*.o' | wc -l) objek, $(wc -l < "$OUT/dari_cache.txt") dari cache"
  ;;
tautkan)
  CHAIN="$MESA_SDK/lib/libvulkan.a $DEVKITPRO/portlibs/switch/lib/libexpat.a $MESA_SDK/lib/libzstd.a $DEVKITPRO/portlibs/switch/lib/libz.a $DEVKITPRO/libnx/lib/libnx.a"
  find "$O" -name '*.o' | sort > "$OUT/objek.rsp"
  $GXX -specs=$DEVKITPRO/libnx/switch.specs -march=armv8-a+crc+crypto -mtune=cortex-a57 -mtp=soft -fPIE -pthread -Wl,-z,notext -Wl,-u,vkGetInstanceProcAddr -Wl,--wrap=_Unwind_Find_FDE \
    "@$OUT/objek.rsp" $CHAIN $CHAIN -lstdc++ -lm -o "$OUT/$NAMA.elf"
  "$DEVKITPRO/tools/bin/nacptool" --create "World Soccer Winning Eleven 10" ifrittrifi 0.0.1 "$OUT/$NAMA.nacp"
  IKON="$SW/assets/icon.jpg"; [ -f "$IKON" ] || IKON="$DEVKITPRO/libnx/default_icon.jpg"
  "$NM" -n -C --defined-only "$OUT/$NAMA.elf" | awk '$2 ~ /^[tTwW]$/' | gzip > "$OUT/$NAMA.map.gz"
  # peta kode ikut di dalam NRO, supaya laporan alat ukur bisa menyebut nama fungsi
  mkdir -p "$OUT/romfs"; cp "$OUT/$NAMA.map.gz" "$OUT/romfs/peta.gz"
  "$DEVKITPRO/tools/bin/elf2nro" "$OUT/$NAMA.elf" "$OUT/$NAMA.nro" --nacp="$OUT/$NAMA.nacp" --icon="$IKON" --romfsdir="$OUT/romfs"
  "$DKA/bin/aarch64-none-elf-size" "$OUT/$NAMA.elf"
  ls -lh "$OUT/$NAMA.nro" "$OUT/$NAMA.map.gz"
  ;;
esac
