#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
. "$root/tools/hbsrc.sh"
fw_place mnt/ifs-root/usr/bin/srv_drivehandler
src=$root/src/srv_drivehandler
out=${1:?usage: build.sh <outdir> <firmware>}
defs=()
case $2 in bnav) defs=(-DPROCESS_CHECKSUM=0xb799ff54) ;; esac

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt nonote
qnx_slog sh4
qnx_libgcc sh4 movstr_i4 sdivsi3_i4 udivsi3_i4 set_fpscr floatdisf divdi udivmoddi4 clz
qnx_stub - libsocket.so.2 libecpp-ne.so.4 libc.so.2

python3 -I "$root/src/MMI3GEmergencyApp/framework/core/base/private/crcTables_gen.py" | sed -n '2s/,$//p' > crc32Table.inc
hb_objects "$src/objects.txt" "$src" "${defs[@]}"
hb_pure

qnx_link srv_drivehandler.elf objs/*.o libsocket.so.2 pure.o libecpp-ne.so.4 libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --load-paddr --fill-bss \
    --usage-raw "$src/srv_drivehandler.use" srv_drivehandler.elf srv_drivehandler
