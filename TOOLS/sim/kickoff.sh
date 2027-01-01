#!/bin/bash
cd "$(dirname "$0")"; ./formasi.sh; python3 k.py "tekan BULAT 6" "jalan 1600" >/dev/null; for i in 1 2 3 4 5 6 7 8 9; do python3 k.py "tekan START 6" "jalan 200" >/dev/null; done; python3 k.py "tekan SILANG 10" "jalan 200" simpan | tail -1
