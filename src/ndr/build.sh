#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
. "$root/tools/hbsrc.sh"
fw_place mnt/ifs-root/usr/bin/ndr
out=${1:?usage: build.sh <outdir> <firmware>}
src=$root/src/ndr

rm -rf "$out"
mkdir -p "$out/cs" "$out/objs"
cd "$out"

qnx_crt nonote
qnx_slog sh4
qnx_libgcc sh4 movstr_i4 sdivsi3_i4 udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub sdk15.sizes libsocket.so.2 libm.so.2 libecpp-ne.so.4 libc.so.2

python3 -I "$src/crcTable_gen.py" > crcTable.inc
ndrflags="-O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing
    -fno-zero-initialized-in-bss"
parked=(CIOSRoot dumpIds CResMgr CResMgr_sendReadReply CIFFDataBlock GyroKalman GyroBiasKalman)
mapfile -t names < <(printf '%s\n' "${parked[@]}"; awk '$1 == "file" { for (i = 2; i <= NF; i++) print $i }' "$src/objects.txt")
jobs=${BUILD_JOBS:-$(nproc)}
pids=()
for ((j = 0; j < jobs; j++)); do
    for ((i = j; i < ${#names[@]}; i += jobs)); do
        name=${names[i]}
        path=$(ls "$src/$name".c*)
        flags=$(sed -n 's|^/\* cflags: \(.*\) \*/$|\1|p' "$path" | head -1)
        if [ -z "$flags" ]; then
            flags=$ndrflags
            case $path in *.cc) flags+=" -fno-exceptions -fno-rtti -fno-builtin" ;; esac
        fi
        hb_compile "$path" "cs/$name.s" "-gcc=sjlj $flags" -ffunction-sections
        python3 -I "$root/tools/symnames.py" 0x0808ad0c "$path" "cs/$name.s" "$name.s"
        "${as[@]}" --isa=sh4 -o "$name.o" "$name.s"
    done &
    pids+=($!)
done
for i in "${pids[@]}"; do
    wait "$i"
done
args=()
for name in "${parked[@]}"; do
    args+=("$src/$name.cc=cs/$name.s")
done
python3 -I "$root/tools/regroup.py" --function-sections "$src/objects.txt" objs "${args[@]}"
for s in objs/*.s; do
    "${as[@]}" --isa=sh4 -o "${s%.s}.o" "$s"
done
hb_pure
mapfile -t objs < <(tr ' ' '\n' < objs/order.txt | sed 's/^[^/]*$/&.o/')

qnx_link ndr.elf --gc-sections "${objs[0]}" "${objs[1]}" libsocket.so.2 libm.so.2 "${objs[@]:2}" pure.o \
    libecpp-ne.so.4 libgcc.a libc.so.2 slog.o
python3 "$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size --fill-bss ndr.elf ndr
