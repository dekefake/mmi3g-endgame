#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
. "$root/tools/hbsrc.sh"
fw_place mnt/ifs-root/usr/bin/dev-mv2trace
src=$root/src/dev-mv2trace
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt nonote
qnx_slog sh3e
qnx_libgcc sh4 movstr_i4 sdivsi3_i4 udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub sdk13.sizes libsocket.so.2 libecpp-ne.so.4 libc.so.2

python3 -I "$root/src/MMI3GEmergencyApp/framework/core/base/private/crcTables_gen.py" > crcTables.inc
sed -n '2s/,$//p' crcTables.inc > crc32Table.inc
hb_objects --function-sections "$src/objects.txt" "$src"
hb_pure

qnx_link dev-mv2trace.elf objs/*.o libsocket.so.2 pure.o libecpp-ne.so.4 libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --load-paddr --fill-bss \
    --usage-raw "$src/dev-mv2trace.use" dev-mv2trace.elf dev-mv2trace
