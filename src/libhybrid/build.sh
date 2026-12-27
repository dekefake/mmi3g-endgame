#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
src=$root/src/libhybrid
out=${1:?usage: build.sh <outdir> <firmware>}
case $fw_id in
    hnav) variant_dir=hb_high gl=(libGLES_CM.so.1 libEGL.so.6) ;;
    bnav) variant_dir=hb_basic gl=() ;;
esac
zlib=$root/.cache/zlib-1.2.2
if [ "$fw_id" = bnav ] && [ ! -d "$zlib" ]; then
    tarball=$root/.cache/src/zlib-1.2.2.tar.gz
    "$root/tools/fetch_src.sh" "$tarball" ebb6f4ded5d95b9c4915c60b53926e4268c4ff06079a4ee15b1714df16d61881 \
        https://zlib.net/fossils/zlib-1.2.2.tar.gz \
        https://downloads.sourceforge.net/project/libpng/zlib/1.2.2/zlib-1.2.2.tar.gz
    rm -rf "$zlib.tmp"
    mkdir -p "$zlib.tmp"
    tar -C "$zlib.tmp" -xzf "$tarball"
    mv "$zlib.tmp/zlib-1.2.2" "$zlib"
    rmdir "$zlib.tmp"
fi

rm -rf "$out"
mkdir -p "$out"
cd "$out"

for name in crti crtn crtbegin crtend; do
    "${as[@]}" --defsym __PIC__=1 --defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1 \
        -o $name.o "$sdk/$name.s"
done
qnx_stub sdk11.sizes libm.so.2 libFF-T2K.so.2 libimg.so.1 "${gl[@]}" libgf.so.1 libc.so.2

compile() {
    local name=$1 c dir
    shift
    for dir in "$src" "$src/$fw_id" "$zlib"; do
        c=$dir/$name.c
        [ ! -f "$c" ] || break
    done
    case $name in hgs*) gcc=$GCC_3_4_4/gcc ;; *) gcc=$GCC_3_3_QNX/gcc ;; esac
    [ $# -gt 0 ] || set -- -fPIC
    case $name in
        hgsfree|hgsconnect|hgsdev|bitmapfont) ;;
        *) set -- "$@" -fno-ident ;;
    esac
    qnx_cc -m4 sh2a-or-sh4 "$c" -I"$root/src/libsysutil/include" -O -fno-delayed-branch -fno-merge-constants \
        -fno-zero-initialized-in-bss -ffunction-sections "$@" -I"$src" -I"$src/$fw_id"
    [ "$name" != fontfileread ] || "${as[@]}" --isa=sh2a-or-sh4 --no-pad-sections -o "$name.o" "$name.s"
}
inputs=()
jobs=0
while read -r name flags; do
    case $name in
        @libm) inputs+=(libm.so.2) ;;
        @libimg) inputs+=(libFF-T2K.so.2 libimg.so.1) ;;
        *)
            inputs+=("$name.o")
            if [ "$jobs" -ge "${BUILD_JOBS:-4}" ]; then
                wait -n
                jobs=$((jobs - 1))
            fi
            compile "$name" $flags &
            jobs=$((jobs + 1))
            ;;
    esac
done < "$src/$fw_id/objects.txt"
while [ "$jobs" -gt 0 ]; do
    wait -n
    jobs=$((jobs - 1))
done

echo '{ global: Java_*; local: *; };' > exports.ver
"$ld" -EL -m shlelf_nto -shared -s -z now --version-script exports.ver -o libhybrid.elf \
    crti.o crtbegin.o "${inputs[@]}" "${gl[@]}" libgf.so.1 libc.so.2 crtend.o crtn.o
"$root/tools/qnx_usemsg.py" --crlf --note "1:$variant_dir\libhybrid.so" libhybrid.elf libhybrid.so "$src/$fw_id/version.c"
