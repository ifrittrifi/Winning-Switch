cd "$(dirname "$0")"; export JALUR=1 IOP_PISAH=1 T=500 LEBAR=1 GPU_SIM=1 GPU_SAJA=1; B="tekan BULAT 6"; rm -f c*.txt L*.ppm
./mulai.sh >/dev/null 2>&1; bash p.sh 00 tunggu "jalan 1400"; bash p.sh 01 "$B" "jalan 300"; bash p.sh 02 "jalan 900" "tekan START 6" "jalan 900"; n=3; for w in 200 300 300 400 150 150; do bash p.sh 0$n "$B" "jalan $w"; n=$((n+1)); done; bash p.sh 09 "tekan KANAN 4" "jalan 20" "$B" "jalan 300"; bash p.sh 10 "$B" "jalan 300"
# aturan mutlak: Season = Winter, Weather = Rain
bash p.sh 11 "tekan ATAS 4" "jalan 20" "tekan ATAS 4" "jalan 20" "tekan KANAN 4" "jalan 20" "tekan KANAN 4" "jalan 20"; bash p.sh 12 "tekan ATAS 4" "jalan 20" "tekan KANAN 4" "jalan 20" "tekan KANAN 4" "jalan 20"
bash p.sh 13 "tekan BAWAH 4" "jalan 20" "tekan BAWAH 4" "jalan 20" "tekan BAWAH 4" "jalan 20" "$B" "jalan 300"
