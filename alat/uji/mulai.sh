#!/bin/bash
cd /home/claude/s; pkill -x sim; sleep 0.3; rm -f pipa; mkfifo pipa; : > out.log; : > err.log
export JEJAK_CD=1 PS2X_GS_ASYNC=0 PS2X_GS_THREADS=1
setsid nohup /home/claude/b/sim/sim /home/claude/game/kecil/SLPM_663.74 /home/claude/game/we10.iso /home/claude/s/mc pipa > out.log 2> err.log < /dev/null &
