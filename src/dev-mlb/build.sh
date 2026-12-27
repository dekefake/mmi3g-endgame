#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/dev-mlb
src=$root/src/dev-mlb
devn=$root/src/devn-mlb
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh4a
qnx_libgcc sh4a set_fpscr divdi udivmoddi4 clz udivsi3_i4
qnx_stub sdk9.sizes libc.so.2
for f in "$src"/{list,strbuf,fpga,hal,handler,main}.c "$devn/mutex.c" "$src"/{info,options,queue,device,script}.c \
         "$devn"/{thread,trace}.c; do
    qnx_cc -m4a sh4a "$f" -I"$devn" -O2 -fomit-frame-pointer -fno-regmove
done
qnx_link dev-mlb.elf list.o strbuf.o fpga.o hal.o handler.o main.o mutex.o info.o options.o queue.o device.o script.o \
    thread.o trace.o libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --usage "$src/dev-mlb.use" dev-mlb.elf dev-mlb \
    NAME=dev-mlb DATE=2008/04/18_05-37-06_UTC HOST=OEKAP66P USER=TLink PLABEL=PL_qnx_dev-mlb_08165A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08154A GCC_VERSION=3.4.4 CPU=sh
