#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/vdev-medialaunch
src=$root/src/vdev-medialaunch
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh4a
qnx_libgcc sh4a sdivsi3_i4 set_fpscr
qnx_stub sdk9.sizes libusbdi.so.2 libsocket.so.2 libc.so.2
objs=()
for f in card cleanup hub options resmgr util config connect umass usb usb_remove net pfs serial hblog main; do
    qnx_cc -m4a sh4a "$src/$f.c" -O0 -fomit-frame-pointer
    objs+=("$f.o")
done
qnx_link vdev-medialaunch.elf "${objs[@]}" libusbdi.so.2 libsocket.so.2 libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --data-paddr --fill-bss \
    --usage "$src/vdev-medialaunch.use" vdev-medialaunch.elf vdev-medialaunch \
    NAME=vdev-medialaunch DATE=2008/09/08_15-48-06_UTC HOST=OEKAP692 USER=NPatil PLABEL=PL_qnx_vdev-medialaunch_08371A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08353A GCC_VERSION=3.4.4 CPU=sh
