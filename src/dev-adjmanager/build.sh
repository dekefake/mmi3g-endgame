#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/dev-adjmanager
src=$root/src/dev-adjmanager
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh4
qnx_libgcc sh4 udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub sdk3.sizes libc.so.2

objs=()
for f in bios flash uptime crc byteorder startpattern main version; do
    qnx_cc -m4 sh4 "$src/$f.c" -O2 -fomit-frame-pointer -fno-regmove -fno-crossjumping
    objs+=("$f.o")
done

qnx_link dev-adjmanager.elf "${objs[@]}" libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --fill-bss --data-paddr --crlf \
    --usage "$src/dev-adjmanager.use" dev-adjmanager.elf dev-adjmanager NAME=dev-adjmanager \
    DATE=2008/04/29_12-08-24_UTC HOST=OEKAP727 USER=WDoczkal PLABEL=PL_qnx_dev-adjmanager_08182A QNX_VERSION=632 \
    QNX_LABEL=RL_qnx_os_632_PSP3_08154A GCC_VERSION=3.4.4 CPU=sh
