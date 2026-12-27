#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/layermanager
src=$root/src/layermanager
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt nonote
qnx_stub - libgf.so.1 libimg.so.1 libsocket.so.2 libecpp-ne.so.4 libc.so.2

objs=()
for f in main display displayable videolayermoved layerposition videolayerposition buffers alphasurface \
    mergedisplayable layersurface calculatebounds initdisplayable insertdisplayable assignsurfaces \
    assignlayers chipsetup initgf triggerupdate updatelayer lifecycle swapbuffers framebuffer show \
    settings dump options updatethread splashscreen list intmap parseoption blendargb1555 \
    blendbgra8888 blendargb8888 blendrgba5551 blendargb8888alpha snapshot displaysnapshot \
    imageformat synchronizer surfacecache hblog globals
do
    qnx_cc -m4 sh2a-or-sh4 "$src/$f.c" -Os -fno-omit-frame-pointer -fno-strict-aliasing -fno-unit-at-a-time \
        -fno-crossjumping -fno-rerun-cse-after-loop -ffunction-sections -fdata-sections
    objs+=("$f.o")
done

qnx_link layermanager.elf --gc-sections "${objs[@]}" \
    libgf.so.1 libimg.so.1 libsocket.so.2 libecpp-ne.so.4 libc.so.2
"$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size --fill-bss layermanager.elf layermanager
