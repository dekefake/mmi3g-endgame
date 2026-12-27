#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/lib/libtools.so
src=$root/src/libtools
out=${1:?usage: build.sh <outdir> <firmware>}
ucd=$root/.cache/src/UnicodeData-4.0.1.txt
zlib=$root/.cache/src/zlib-1.2.2.tar.gz

"$root/tools/fetch_src.sh" "$ucd" de54d68f2df927a20ea4a83dfd74a543ca7f3e3df2441576e7f6a185ec6fa217 \
    https://www.unicode.org/Public/4.0-Update1/UnicodeData-4.0.1.txt
"$root/tools/fetch_src.sh" "$zlib" ebb6f4ded5d95b9c4915c60b53926e4268c4ff06079a4ee15b1714df16d61881 \
    https://zlib.net/fossils/zlib-1.2.2.tar.gz \
    https://downloads.sourceforge.net/project/libpng/zlib/1.2.2/zlib-1.2.2.tar.gz

rm -rf "$out"
mkdir -p "$out"
cd "$out"
tar -xzf "$zlib"
patch -s -d zlib-1.2.2 -p1 < "$src/zlib-1.2.2.patch"
python3 -I "$src/norm_gen.py" "$ucd" norm_tables.c

qnx_crt
"${as[@]}" --isa=sh3e --defsym __PIC__=1 --defsym L_set_fpscr=1 -o _set_fpscr.o "$sdk/lib1funcs-3.4.s"
"$bu/binutils/ar" rc libgcc.a _set_fpscr.o
qnx_stub sdk2.sizes libpal_core.so libm.so.2 libasound.so.2 libsocket.so.2 libc.so.2

objs=()
while read -r name; do
    flags=(-fno-unit-at-a-time -fdata-sections)
    if [ -f "$src/$name.c" ]; then
        c=$src/$name.c
    elif [ -f "$name.c" ]; then
        c=$name.c
    else
        c=zlib-1.2.2/$name.c
        flags=(-funit-at-a-time)
    fi
    qnx_cc -m4 sh4 "$c" -fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 \
        -falign-loops=1 -Os -fPIC -ffunction-sections -fno-gcse "${flags[@]}" -fno-zero-initialized-in-bss -I"$src"
    sed -i 's/^\t\.section\t\.data\.rel.*/\t.section\t.data.rel.local,"aw",@progbits/' "$name.s"
    "${as[@]}" --isa=sh4 -o "$name.o" "$name.s"
    objs+=("$name.o")
done < "$src/objects.txt"

"$ld" -EL -m shlelf_nto -shared -soname libtools.so -z now -z nocombreloc --version-script "$src/libtools.map" \
    -o libtools.elf crti.o crtbegin.o "${objs[@]}" libpal_core.so libm.so.2 libasound.so.2 libsocket.so.2 \
    libgcc.a libc.so.2 crtend.o crtn.o
"$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size libtools.elf libtools.so
