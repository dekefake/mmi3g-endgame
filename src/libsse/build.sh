#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/lib/libsse.so
src=$root/src/libsse
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
"${as[@]}" --isa=sh3e --defsym __PIC__=1 --defsym L_set_fpscr=1 -o _set_fpscr.o "$sdk/lib1funcs-3.4.s"
"$bu/binutils/ar" rc libgcc.a _set_fpscr.o
qnx_stub sdk2.sizes libpal_core.so libtools.so libm.so.2 libasound.so.2 libsocket.so.2 libc.so.2

compile() {
    qnx_cc -m4 sh4 "$src/$1.c" -fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 \
        -falign-loops=1 -Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss \
        -I"$src"
    sed -i 's/^\t\.section\t\.data\.rel.*/\t.data/' "$1.s"
    "${as[@]}" --isa=sh4 -o "$1.o" "$1.s"
}
mapfile -t names < "$src/objects.txt"
jobs=${BUILD_JOBS:-4}
pids=()
for ((j = 0; j < jobs; j++)); do
    for ((i = j; i < ${#names[@]}; i += jobs)); do
        compile "${names[i]}"
    done &
    pids+=($!)
done
for p in "${pids[@]}"; do
    wait "$p"
done

"$ld" -EL -m shlelf_nto -shared -soname libsse.so -z now -z nocombreloc --version-script "$src/libsse.map" \
    -o libsse.elf crti.o crtbegin.o "${names[@]/%/.o}" libpal_core.so libtools.so libm.so.2 libasound.so.2 \
    libsocket.so.2 libgcc.a libc.so.2 crtend.o crtn.o
"$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size libsse.elf libsse.so
