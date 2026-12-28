#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/lib/dll/devg-fpga.so
out=${1:?usage: build.sh <outdir> <firmware>}
src=$root/src/devg-fpga
rm -rf "$out"
mkdir -p "$out"
cd "$out"

for name in crti crtn crtbegin crtend; do
    sed '/__set_fpscr/d' "$sdk/$name.s" > $name.s
    "${as[@]}" --defsym __PIC__=1 --defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1 \
        --defsym SHARED=1 -o $name.o $name.s
done
qnx_stub sdk16.sizes libffb.so.2 libc.so.2

objs=()
for name in render state render_surface blitter vcap config context imagecopy core dmac engine2d i2c info init isr layer \
    memory misc mode prim queue regmap snapshot span_x555 span_x888 texture util; do
    qnx_cc -m4 sh4 "$src/$name.c" -O2 -fPIC -fomit-frame-pointer -fno-regmove -ffast-math -I"$src"
    mv $name.o driver-$name.o
    objs+=(driver-$name.o)
done

gcc=$GCC_2_95_3/gcc
for name in misc delay mem pci vmemmgr usecspin; do
    qnx_cc -m4 sh4 "$src/disputil/$name.c" -O -fPIC -fno-delayed-branch
done
cache_flags=(-O -fPIC -fdelayed-branch)
qnx_cc -m4 sh4 "$src/libcache/init.c" "${cache_flags[@]}" -fcall-used-pr
mv init.s init.leaf.s
for name in fini init msync; do
    qnx_cc -m4 sh4 "$src/libcache/$name.c" "${cache_flags[@]}"
    [ $name != init ] || python3 -I "$root/tools/ccsplice.py" init.s init.leaf.s cache_query
    "${as[@]}" --isa=sh4 --no-pad-sections -o cache-$name.o $name.s
done

"${as[@]}" --isa=sh4 --defsym L_movstr_i4=1 -o _movstr_i4.o "$sdk/lib1funcs-3.4.s"
"${as[@]}" --isa=sh4 -o libgcc2.o "$sdk/libgcc-3.4-fpic.s"
"${as[@]}" --isa=sh4 -o slog.o "$QNX_SLOG/slog-mux.s"

"$ld" -EL -m shlelf_nto -shared -Bsymbolic -soname devg-fpga.so -z now -z nocombreloc -o devg-fpga.elf \
    crti.o crtbegin.o "${objs[@]}" libffb.so.2 misc.o delay.o mem.o pci.o vmemmgr.o usecspin.o cache-fini.o cache-init.o cache-msync.o \
    _movstr_i4.o libgcc2.o libc.so.2 slog.o crtend.o crtn.o
"$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --usage "$src/fpga.c" devg-fpga.elf devg-fpga.so \
    NAME=devg-fpga.so DATE=2007/12/14_09-31-44_UTC HOST=OEVSP510 USER=GHuber PLABEL=PL_qnx_devg-fpga_07505A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_07414A GCC_VERSION=3.4.4 CPU=sh
