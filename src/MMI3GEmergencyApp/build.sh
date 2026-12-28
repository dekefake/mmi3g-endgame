#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
. "$root/tools/hbsrc.sh"
case $fw_id in
    hnav) paddr=0x08724000 ;;
    bnav) paddr=0x084f6000 ;;
esac
out=${1:?usage: build.sh <outdir> <firmware>}
src=$root/src/MMI3GEmergencyApp
shared=$root/layout/MMI3GEmergencyApp.shared

ztar=$root/.cache/src/zlib-1.2.3.tar.gz
"$root/tools/fetch_src.sh" "$ztar" 1795c7d067a43174113fdf03447532f373e1c6c57c08d61d9e4e9be5e244b05e \
    https://zlib.net/fossils/zlib-1.2.3.tar.gz \
    https://downloads.sourceforge.net/project/libpng/zlib/1.2.3/zlib-1.2.3.tar.gz

rm -rf "$out"
mkdir -p "$out/cs"
cd "$out"

qnx_crt nonote
qnx_libgcc sh4 floatdisf
qnx_stub sdk12.sizes libgf.so.1 libFF-T2K.so.2 libsocket.so.2 libecpp-ne.so.4 libc.so.2

tar -xzf "$ztar"
patch -s -d zlib-1.2.3 -p1 < "$root/src/MMI3GApplication/zlib-1.2.3.patch"
zlib=(inflate inffast deflate crc32 adler32 zutil trees inftrees)
declare -A dropped=(
    [inflate]=".text.inflateCopy .text.inflateGetHeader .text.inflatePrime .text.inflateSetDictionary .text.inflateSync
        .text.inflateSyncPoint .text.syncsearch"
    [deflate]=".rodata.deflate_copyright .rodata.my_version.0 .text.deflateBound .text.deflateCopy .text.deflateParams
        .text.deflatePrime .text.deflateSetDictionary .text.deflateSetHeader .text.deflateTune"
    [crc32]=".text.crc32_combine .text.get_crc_table .text.gf2_matrix_square .text.gf2_matrix_times"
    [adler32]=.text.adler32_combine
    [zutil]=".text.zError .text.zlibCompileFlags .text.zlibVersion"
    [trees]=.text._tr_tally
    [inftrees]=.rodata.inflate_copyright
)
for name in "${zlib[@]}"; do
    qnx_cc -m4 sh4 "zlib-1.2.3/$name.c" -Izlib-1.2.3 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing \
        -fno-rerun-cse-after-loop -ffunction-sections -fdata-sections
    python3 -I "$root/tools/drop_sections.py" "$name.s" ${dropped[$name]:-}
    "${as[@]}" --isa=sh4 -o "$name.o" "$name.s"
done
python3 -I "$src/framework/core/base/private/crcTables_gen.py" > crcTables.inc
ircflags="-gcc=sjlj -Os -finline-limit=47 -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-builtin
    -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop"
mapfile -t srcs < <({ awk '$1 == "source" {print $2}' "$shared"
    cd "$root" && find src/MMI3GEmergencyApp -name '*.c' -o -name '*.cc' -o -name '*.cpp'; } | LC_ALL=C sort -u)
jobs=${BUILD_JOBS:-$(nproc)}
pids=()
for ((j = 0; j < jobs; j++)); do
    for ((i = j; i < ${#srcs[@]}; i += jobs)); do
        path=$root/${srcs[i]}
        flags=$(sed -n 's|^/\* cflags: \(.*\) \*/$|\1|p' "$path" | head -1)
        defs=()
        case $path in
            *.cpp)
                flags="${flags:-$ircflags} -Isrc/ircCtrl"
                defs=(-DHB_SOURCE_FILE="\"${path##*/}\"") ;;&
            "$src"/*.cpp) flags="-Isrc/MMI3GEmergencyApp $flags" ;;
        esac
        hb_compile "$path" "cs/$i.in.s" "$flags" -ffunction-sections -fno-zero-initialized-in-bss "${defs[@]}"
        python3 -I "$root/tools/sharesyms.py" "$shared" "${srcs[i]}" "cs/$i.in.s" 0x0808f28c "cs/$i.s"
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
python3 -I "$root/tools/regroup.py" "$src/objects.txt" objs "${args[@]}"
for s in objs/*.s; do
    "${as[@]}" --isa=sh4 -o "${s%.s}.o" "$s"
done
hb_pure
mapfile -t objs < <(sed "s/^zlib$/${zlib[*]/%/.o}/" objs/order.txt | tr ' ' '\n')

qnx_link MMI3GEmergencyApp.elf libgf.so.1 libFF-T2K.so.2 "${objs[@]}" pure.o libsocket.so.2 libecpp-ne.so.4 \
    libgcc.a libc.so.2
python3 "$root/tools/mkifs_strip.py" --paddr $paddr --size 0x60818 --zero-rw-paddr \
    MMI3GEmergencyApp.elf MMI3GEmergencyApp
