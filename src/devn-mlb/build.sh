#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/lib/dll/devn-mlb.so
src=$root/src/devn-mlb
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

for name in crti crtbegin crtend crtn; do
    pad=(--no-pad-sections --defsym SHARED=1)
    [ $name != crtn ] || pad=()
    sed '/__set_fpscr/d; /__dso_handle/d' "$sdk/$name.s" > $name.s
    "${as[@]}" "${pad[@]}" --defsym __PIC__=1 --defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1 \
        -o $name.o $name.s
done
sed '/\.global\t__ashldi3/,/\.size\t__ashldi3/d' "$sdk/libgcc-3.4-fpic.s" > libgcc2.s
"${as[@]}" --isa=sh4 -o libgcc2.o libgcc2.s
"${as[@]}" --isa=sh4 -o _udivsi3_i4.o "$sdk/_udivsi3_i4.s"
"$bu/binutils/ar" rc libgcc.a libgcc2.o _udivsi3_i4.o
qnx_stub sdk1.sizes libc.so.2

for name in mlb ionet txthread funcs init rxproc rxthread flush mutex thread trace; do
    qnx_cc -m4 sh4 "$src/$name.c" -O2 -fPIC -fno-delayed-branch -fomit-frame-pointer -fno-regmove
    "$root/tools/mergestr.py" $name.s
    "${as[@]}" --isa=sh4 -o $name.o $name.s
done
nic=(-O -fPIC -fdelayed-branch)
gcc=$GCC_2_95_3/gcc qnx_cc -m4 sh4 "$src/libdrvr/nic.c" "${nic[@]}" -fcall-used-pr
mv nic.s nic.leaf.s
gcc=$GCC_2_95_3/gcc qnx_cc -m4 sh4 "$src/libdrvr/nic.c" "${nic[@]}"
python3 -I "$root/tools/ccsplice.py" nic.s nic.leaf.s nic_strtomac,nic_ether_mcast_valid
"${as[@]}" --isa=sh4 --no-pad-sections -o nic.o nic.s
"${as[@]}" --isa=sh3e --no-pad-sections -o slog.o "$QNX_SLOG/slog.s"
for name in hwi_find_item hwi_find_tag hwi_off2tag __hwi_base __hwi_find_string; do
    "${as[@]}" --isa=sh3e --no-pad-sections -o $name.o "$QNX_HWI/$name.s"
done

"$ld" -EL -m shlelf_nto -shared -Bsymbolic -soname devn-mlb.so -z now -z nocombreloc -o devn-mlb.elf \
    crti.o crtbegin.o mlb.o ionet.o txthread.o funcs.o init.o rxproc.o rxthread.o flush.o mutex.o thread.o trace.o nic.o \
    libgcc.a libc.so.2 hwi_find_item.o hwi_find_tag.o hwi_off2tag.o slog.o __hwi_base.o __hwi_find_string.o crtend.o crtn.o
"$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --usage "$src/mlb.c" devn-mlb.elf devn-mlb.so \
    NAME=devn-mlb.so DATE=2007/07/20_09-03-39_UTC HOST=OEKAP84H USER=TLink PLABEL=PL_qnx_devn-mlb_07295A \
    QNX_VERSION=630 QNX_LABEL=RL_qnx_os_630SP2_PSP10_07252A GCC_VERSION=3.4.4 CPU=sh
