#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/srv-hddmgr
src=$root/src/srv-hddmgr
out=${1:?usage: build.sh <outdir> <firmware>}

case $2 in
    hnav) note=nonote; files=(hnav/{hddmgrio,fsm,fsm_util,eide,smart,confparser,ctp_pool,msg_queue}.c timestamp.c hnav/state.c) ;;
    bnav) note=; files=(main.c bnav/{confparser,hddmgrio}.c timestamp.c bnav/state.c) ;;
esac

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt $note
qnx_slog sh4
qnx_libgcc sh4 movstr_i4 sdivsi3_i4 udivsi3_i4 set_fpscr
qnx_stub - libsocket.so.2 libecpp-ne.so.4 libc.so.2

objs=()
for f in "${files[@]}"; do
    name=$(basename "$f" .c)
    cflags=(-Os -fno-omit-frame-pointer -fno-strict-aliasing -fno-unit-at-a-time -fno-crossjumping
        -fno-rerun-cse-after-loop -ffunction-sections -fdata-sections)
    case $name in
        confparser) cflags+=(-funit-at-a-time) ;;
        state) cflags+=(-fno-data-sections) ;;
    esac
    qnx_cc -m4 sh4 "$src/$f" -I"$src" "${cflags[@]}"
    objs+=("$name.o")
done
"${as[@]}" --isa=sh4 --no-pad-sections -o state.o state.s

qnx_link srv-hddmgr.elf --gc-sections "${objs[@]}" libsocket.so.2 libecpp-ne.so.4 libgcc.a libc.so.2 slog.o
"$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --load-paddr --fill-bss \
    --usage-raw "$src/srv-hddmgr.use" srv-hddmgr.elf srv-hddmgr
