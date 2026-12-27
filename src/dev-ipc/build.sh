#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/dev-ipc
src=$root/src/dev-ipc
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh4a
qnx_libgcc sh4a udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub sdk9.sizes libc.so.2
objs=()
for f in list strbuf flowctrl fpga hal version options handler main mutex queue channel script statistics thread timer trace \
         cycles watchdog; do
    qnx_cc -m4a sh4a "$src/$f.c" -O2 -fomit-frame-pointer -fno-regmove
    objs+=("$f.o")
done
qnx_link dev-ipc.elf "${objs[@]}" libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --usage "$src/dev-ipc.use" dev-ipc.elf dev-ipc \
    NAME=dev-ipc DATE=2008/04/18_05-44-15_UTC HOST=OEKAP66P USER=TLink PLABEL=PL_qnx_dev-ipc_08165A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08154A GCC_VERSION=3.4.4 CPU=sh
