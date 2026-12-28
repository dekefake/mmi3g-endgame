#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/srv-starter-QNX
src=$root/src/srv-starter-QNX
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt nonote
qnx_slog sh3e
qnx_libgcc sh4 sdivsi3_i4 udivsi3_i4 set_fpscr
qnx_stub sdk3.sizes libsocket.so.2 libecpp-ne.so.4 libc.so.2

objs=()
for f in main utils status resmgr startmgr sconfig; do
    cflags=(-O2 -fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1
        -fno-regmove -frename-registers -fno-gcse -fno-rerun-cse-after-loop -fweb -fno-unit-at-a-time
        -fno-strict-aliasing -funswitch-loops -ffunction-sections)
    [ $f != sconfig ] || cflags+=(-finline-limit=2000 -fno-zero-initialized-in-bss -fdata-sections)
    qnx_cc -m4 sh4 "$src/$f.c" "${cflags[@]}"
    objs+=("$f.o")
done

qnx_link srv-starter-QNX.elf "${objs[@]}" libsocket.so.2 libecpp-ne.so.4 libgcc.a libc.so.2 slog.o
"$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size --fill-bss srv-starter-QNX.elf srv-starter-QNX
