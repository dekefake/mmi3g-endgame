#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/mmelauncher
src=$root/src/mmelauncher
libs=(libgf.so.1 libFF-T2K.so.2 libsocket.so.2 libecpp-ne.so.4 libc.so.2)
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt nonote
qnx_stub - "${libs[@]}"
for f in main config; do
    qnx_cc -m4 sh2a-or-sh4 "$src/$f.cc" $(sed -n 's|^/\* cflags: \(.*\) \*/$|\1|p' "$src/$f.cc")
done
gcc=$GCC_2_95_3/gcc qnx_cc -m4 sh2a-or-sh4 "$OPENQNX/trunk/lib/c/1a/popen.c" -O2 -fno-delayed-branch -msmallpools
qnx_link mmelauncher.elf main.o config.o "${libs[@]}" popen.o
python3 "$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size --fill-bss mmelauncher.elf mmelauncher
