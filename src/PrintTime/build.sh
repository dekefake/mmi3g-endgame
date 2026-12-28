#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
fw_place mnt/ifs-root/usr/bin/PrintTime
src=$root/src/PrintTime
out=${1:?usage: build.sh <outdir> <firmware>}
bu=$BINUTILS_2_16_1
as=("$bu/gas/as-new" -little)
ld=$BINUTILS_2_15/ld/ld-new
gcc=$GCC_3_4_4/gcc
gcc295=$GCC_2_95_3/gcc
inc=$QNX_INCLUDE
libc=$OPENQNX/trunk/lib/c
sdk=$("$root/tools/qnxsdk.sh")
. "$root/tools/libgcc34.sh"
qnxdefs=(-D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__)
mainflags=(-m4 -ml -fno-leading-underscore -O0 -fno-builtin -nostdinc -I"$inc" "${qnxdefs[@]}")
libcflags=(-m4 -ml -fno-leading-underscore -O2 -fdelayed-branch -msmallpools -nostdinc -I"$libc/inc")
libcinc=(-I"$inc" -I"$OPENQNX/trunk/services/system/public" -I"$OPENQNX/trunk/lib/m/public" -I"$OPENQNX/trunk/lib/m/inc"
         -I"$OPENQNX/trunk/lib/pm/public" -idirafter "$libc/public" -D__LANGUAGE_C -D_LANGUAGE_C "${qnxdefs[@]}")

rm -rf "$out"
mkdir -p "$out"
cd "$out"

for obj in crt1 crti crtn crtbegin crtend; do
    args=(--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1)
    [ $obj = crt1 ] || args+=(--defsym __PIC__=1)
    cp "$sdk/$obj.s" $obj.s
    "${as[@]}" "${args[@]}" -o $obj.o $obj.s
done

cp "$libc/asmoff.c" asmoff.c
chmod u+w asmoff.c
patch -s asmoff.c < "$root/patches/openqnx/asmoff.patch"
"$gcc295/xgcc" -B"$gcc295/" "${libcflags[@]}" -I"$libc" "${libcinc[@]}" -I"$OPENQNX/trunk/utils/m/mkasmoff/public" \
    -S -o asmoff.s asmoff.c
python3 -I "$root/tools/mkasmoff.py" asmoff.s asmoff.def

objs=()
mkdir -p kercalls
while read -r file rest; do
    name=${file##*[/:]}
    name=${name%.*}
    flags=()
    patchname=
    leaf=
    pad=--no-pad-sections
    for f in $rest; do
        case $f in
            -leaf) flags+=(-fcall-used-pr) ;;
            -leaf=*) leaf=${f#-leaf=} ;;
            -patch=*) patchname=${f#-patch=} ;;
            *) flags+=("$f") ;;
        esac
    done
    objs+=("$name.o")
    file=${file//\$OPENQNX/$OPENQNX}
    case $file in /*) path=$file ;; *) path=$root/$file ;; esac
    case $file in
        libgcc:*)
            libgcc34 "$name" "$name" sh4
            pad= ;;
        kercall:*)
            mksh "$libc/kercalls/mkkercalls" -s "${name%_r}" "$OPENQNX/trunk/services/system/public/sys/kercalls.h" sh kercalls
            cp "kercalls/$name.s" "$name.s" ;;
        src/PrintTime/*)
            "$gcc/xgcc" -B"$gcc/" "${mainflags[@]}" -S -o "$name.s" "$path" ;;
        *)
            in=$path
            if [ -n "$patchname" ]; then
                in=src-$name.${path##*.}
                cp "$path" "$in"
                chmod u+w "$in"
                patch -s "$in" < "$root/patches/openqnx/$patchname.patch"
            fi
            cc=("$gcc295/xgcc" -B"$gcc295/" "${libcflags[@]}" -I"$(dirname "$path")" "${libcinc[@]}" "${flags[@]}")
            case $in in
                *.s) cp "$in" "$name.s"; chmod u+w "$name.s" ;;
                *.S) "${cc[@]}" -E -o "$name.s" "$in" ;;
                *) "${cc[@]}" -S -o "$name.s" "$in" ;;
            esac
            if [ -n "$leaf" ]; then
                "${cc[@]}" -fcall-used-pr -S -o "$name.leaf.s" "$in"
                python3 -I "$root/tools/ccsplice.py" "$name.s" "$name.leaf.s" "$leaf"
            fi ;;
    esac
    "${as[@]}" --isa=sh4 $pad -o "$name.o" "$name.s"
done < "$src/objects.txt"

"$ld" -EL -m shlelf_nto -static -e _start -Map PrintTime.map -o PrintTime.elf \
    crt1.o crti.o crtbegin.o "${objs[@]}" crtend.o crtn.o
python3 "$root/tools/mkifs_strip.py" --paddr $fw_paddr --size $fw_size --zero-rw-paddr --note-size 0x34 PrintTime.elf PrintTime
