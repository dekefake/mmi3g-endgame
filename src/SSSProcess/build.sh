#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/SSSProcess
out=${1:?usage: build.sh <outdir> <firmware>}
src=$root/src/SSSProcess

rm -rf "$out"
mkdir -p "$out/cs"
cd "$out"

libs1=(libpal_core.so libpal_audio.so libtools.so libparsercreator.so libsac.so libscp_core.so)
libs2=(libsvox.so libsse.so libm.so.2 libasound.so.2 libsocket.so.2)
qnx_crt
qnx_stub sdk2.sizes "${libs1[@]}" "${libs2[@]}" libc.so.2
qnx_libgcc sh3e set_fpscr

compile() {
    local flags
    flags=$(sed -n '1s|^/\* asmtree-cflags: -gcc=3.4 \(.*\) \*/$|\1|p' "$1")
    "$gcc/xgcc" -B"$gcc/" -m4 -ml -fno-leading-underscore -nostdinc -I"$QNX_INCLUDE" -D__LANGUAGE_C -D_LANGUAGE_C \
        -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ \
        -fdelayed-branch ${flags/-nopad/} -ffunction-sections -fno-zero-initialized-in-bss -S -o "$2" "$1"
}

mapfile -t srcs < <(find "$src" -name '*.c' | LC_ALL=C sort)
jobs=${BUILD_JOBS:-$(nproc)}
pids=()
for ((j = 0; j < jobs; j++)); do
    for ((i = j; i < ${#srcs[@]}; i += jobs)); do
        compile "${srcs[i]}" "cs/$i.s"
    done &
    pids+=($!)
done
for i in "${pids[@]}"; do
    wait "$i"
done
args=()
for ((i = 0; i < ${#srcs[@]}; i++)); do
    args+=("/dev/null=cs/$i.s")
done
python3 -I "$root/tools/regroup.py" --function-sections "$src/objects.txt" objs "${args[@]}"
for s in objs/*.s; do
    "${as[@]}" --isa=sh4 -o "${s%.s}.o" "$s"
done
objs=(objs/*.o)

"$ld" -EL -m shlelf_nto -dynamic-linker /usr/lib/ldqnx.so.2 -z now --gc-sections -o SSSProcess.elf \
    crt1.o crti.o crtbegin.o "${objs[0]}" "${libs1[@]}" "${objs[@]:1}" "${libs2[@]}" _set_fpscr.o libc.so.2 \
    crtend.o crtn.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --fill-bss --load-paddr \
    --usage-raw "$src/SSSProcess.use" SSSProcess.elf SSSProcess
