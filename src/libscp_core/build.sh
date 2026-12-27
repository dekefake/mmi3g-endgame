#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/lib/libscp_core.so
src=$root/src/libscp_core
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
"${as[@]}" --isa=sh3e --defsym __PIC__=1 --defsym L_set_fpscr=1 -o _set_fpscr.o "$sdk/lib1funcs-3.4.s"
"$bu/binutils/ar" rc libgcc.a _set_fpscr.o
qnx_stub sdk2.sizes libpal_core.so libparsercreator.so libtools.so libm.so.2 libasound.so.2 libsocket.so.2 libc.so.2

objs=()
while read -r name; do
    c=$src/$name.c
    [ -f "$c" ] || c=$root/src/libparsercreator/$name.c
    qnx_cc -m4 sh3e "$c" -fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 \
        -falign-loops=1 -Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss \
        -I"$src" -I"$root/src/libparsercreator" -I"$root/src/libpal_audio"
    sed -i 's/^\t\.section\t\.data\.rel.*/\t.data/' "$name.s"
    "${as[@]}" --isa=sh3e -o "$name.o" "$name.s"
    objs+=("$name.o")
done < "$src/objects.txt"

"$ld" -EL -m shlelf_nto -shared -soname libscp_core.so -z now -z nocombreloc --version-script "$src/libscp_core.map" \
    -o libscp_core.elf crti.o crtbegin.o "${objs[@]}" libpal_core.so libparsercreator.so libtools.so libm.so.2 \
    libasound.so.2 libsocket.so.2 libgcc.a libc.so.2 crtend.o crtn.o
"$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size libscp_core.elf libscp_core.so
