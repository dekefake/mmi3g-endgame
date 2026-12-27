#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/dev-videoctrl
src=$root/src/dev-videoctrl
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_stub sdk9.sizes libgf.so.1 libc.so.2
qnx_cc -m4a sh4a "$src/videoctrl.c" -O2 -fomit-frame-pointer -fno-regmove
qnx_link dev-videoctrl.elf videoctrl.o libgf.so.1 libc.so.2
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --fill-bss --data-paddr --usage "$src/dev-videoctrl.use" \
    dev-videoctrl.elf dev-videoctrl \
    NAME=dev-videoctrl DATE=2008/04/08_08-14-14_UTC HOST=OEVSN224 USER=HSaier PLABEL=PL_qnx_dev-videoctrl_08152A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08134A GCC_VERSION=3.4.4 CPU=sh
