#!/bin/bash
cd "$(dirname "$0")"; pkill -x sim; sleep 0.3; rm -f pipa; mkfifo pipa; : > out.log; : > err.log
export JEJAK_CD=1 PS2X_GS_ASYNC=0 PS2X_GS_THREADS=1
setsid nohup ${SIMBIN:?} ${GAME:?}/kecil/SLPM_663.74 ${GAME:?}/we10.iso mc pipa > out.log 2> err.log < /dev/null &
