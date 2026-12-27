#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
fw_place mnt/ifs-root/usr/bin/vdev-flexgps
src=$root/src/vdev-flexgps
out=${1:?usage: build.sh <outdir> <firmware>}
bu=$BINUTILS_2_16_1
as=("$bu/gas/as-new" -little)
ld=$BINUTILS_2_17/ld/ld-new
gcc=$GCC_3_4_4_SJLJ/gcc
inc=$QNX_INCLUDE
qnxdefs=(-D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__)
cflags=(-m4a -ml -fno-leading-underscore -O3 -fno-unit-at-a-time -fno-regmove -fno-crossjumping -fdelayed-branch -fomit-frame-pointer -nostdinc -I"$inc" "${qnxdefs[@]}")
cxxflags=(-m4a -ml -fno-leading-underscore -O3 -fno-regmove -fno-crossjumping -fdelayed-branch -fomit-frame-pointer -nostdinc -nostdinc++ -I"$inc/cpp/c" -I"$inc/cpp"
          -I"$inc" "${qnxdefs[@]}")
libcppflags=(-m4 -ml -fno-builtin -fno-delayed-branch -nostdinc -nostdinc++ -isystem "$inc/cpp/c" -isystem "$inc/cpp"
             -idirafter "$inc" -D__QNX__ -D__QNXNTO__ -D__NO_INLINE__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__
             -D__sh__ -D__LITTLEENDIAN__ -O2 -fno-exceptions -D_NO_EX)
rtbase=(-m4 -ml -fno-leading-underscore -O2 -fno-delayed-branch -nostdinc -I"$root/src/srv-drvflsh/runtime"
        -I"$GCC_3_4_4_SRC/include" -I"$GCC_3_4_4_SRC/gcc" -I"$inc" -I"$GCC_3_4_4_SJLJ/gcc/ginclude" "${qnxdefs[@]}")
rtflags=("${rtbase[@]}" -fno-unit-at-a-time -DIN_GCC -DIN_LIBGCC2 -DHAVE_GTHR_DEFAULT -w)
supcxxflags=("${rtbase[@]}" -nostdinc++ -I"$GCC_3_4_4_SRC/libstdc++-v3/libsupc++" -fPIC -DSUPPORTS_WEAK=1
             -DGTHREAD_USE_WEAK=1 -ffunction-sections -fdata-sections -w)
demangleflags=("${rtbase[@]}" -fPIC -DIN_GLIBCPP_V3 -DHAVE_CONFIG_H -w)
libgcc2flags=(-m4 -ml -fno-leading-underscore -nostdinc -I"$root/src/ndr/libgcc" -I"$GCC_3_4_4_SRC/gcc"
              -I"$GCC_3_4_4_SRC/gcc/config" -I"$GCC_3_4_4_SRC/include" -isystem "$gcc/ginclude" -I"$inc" "${qnxdefs[@]}"
              -DIN_GCC -DIN_LIBGCC2 -D__GCC_FLOAT_NOT_NEEDED -Dinhibit_libc -O2 -fno-delayed-branch -fno-regmove -w)
crtflags=(-m4 -ml -fno-leading-underscore -I"$root/src/srv-drvflsh/crtstuff" -I- -I"$GCC_3_4_4_SJLJ/gcc/ginclude" -O2 -fPIC
          -g0 -finhibit-size-directive -fno-inline-functions -fno-exceptions -fno-zero-initialized-in-bss
          -fno-unit-at-a-time -fno-delayed-branch -D_Bool=int -DCRTSTUFFS_O -w)
libc=$OPENQNX/trunk/lib/c
sdk=$("$root/tools/qnxsdk.sh")
libcflags=(-m4 -ml -fno-leading-underscore -O2 -fno-delayed-branch -msmallpools -nostdinc -I"$libc/inc")
libcinc=(-I"$inc" -I"$OPENQNX/trunk/services/system/public" -I"$OPENQNX/trunk/lib/m/public" -I"$OPENQNX/trunk/lib/m/inc"
         -I"$OPENQNX/trunk/lib/pm/public" -idirafter "$OPENQNX/trunk/lib/c/public" -D__LANGUAGE_C -D_LANGUAGE_C
         "${qnxdefs[@]}")

rm -rf "$out"
mkdir -p "$out"
cd "$out"

for obj in crt1 crti crtn; do
    args=(--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1)
    [ $obj = crt1 ] || args+=(--defsym __PIC__=1 --defsym SHARED=1)
    sed '/^\t\.section \.note,/{N;d}' "$sdk/$obj.s" > $obj.s
    "${as[@]}" "${args[@]}" -o $obj.o $obj.s
done
for obj in BEGIN END; do
    "$gcc/xgcc" -B"$gcc/" "${crtflags[@]}" -DCRT_$obj -S -o crt$obj.s "$GCC_3_4_4_SRC/gcc/crtstuff.c"
    "${as[@]}" --isa=sh4a -o crt$obj.o crt$obj.s
done

objs=()
while read -r file rest; do
    name=${file##*[/:]}
    name=${name%.*}
    [ ! -e "$name.o" ] || { dir=${file%/*}; name=${dir##*/}-$name; }
    flags=()
    kind=
    patchname=
    drop=()
    for f in $rest; do
        case $f in
            -libc|-libcpp|-gccrt|-divdi|-supcxx) kind=$f ;;
            -patch=*) patchname=${f#-patch=} ;;
            -drop=*) drop+=("${f#-drop=}") ;;
            *) flags+=("$f") ;;
        esac
    done
    objs+=("$name.o")
    file=${file//\$OPENQNX/$OPENQNX}
    file=${file//\$GCC_3_4_4_SRC/$GCC_3_4_4_SRC}
    file=${file//\$GCC_3_3_QNX_SRC/$GCC_3_3_QNX_SRC}
    case $file in /*) path=$file ;; *) path=$root/$file ;; esac
    cc=$gcc
    case $kind:$file in
        :*.c) langflags=("${cflags[@]}" -I"$src") ;;
        :*) langflags=("${cxxflags[@]}" -I"$src") ;;
        -libcpp:*) cc=$GCC_3_3_QNX/gcc langflags=("${libcppflags[@]}") ;;
        -gccrt:*) langflags=("${rtflags[@]}") ;;
        -supcxx:*.c) langflags=("${demangleflags[@]}") ;;
        -supcxx:*) langflags=("${supcxxflags[@]}") ;;
        -divdi:*) langflags=(-m4 -ml -fno-leading-underscore -O2 -fno-delayed-branch -nostdinc -I"$inc") ;;
        -libc:*) cc=$GCC_2_95_3/gcc langflags=("${libcflags[@]}" -I"$(dirname "$path")" "${libcinc[@]}") ;;
    esac
    [ "$kind" != -libc ] || [ ${#drop[@]} = 0 ] || langflags+=(-ffunction-sections)
    pad=
    case $file in
        lib1funcs:*)
            printf '\t.set\t%s,1\n' "${file#lib1funcs:}" | cat - "$sdk/lib1funcs-3.4.s" > "$name.s"
            pad=--no-pad-sections ;;
        kercall:*)
            k=${file#kercall:}
            mkdir -p kercalls
            mksh "$OPENQNX/trunk/lib/c/kercalls/mkkercalls" -s "${k%_r}" "$OPENQNX/trunk/services/system/public/sys/kercalls.h" sh kercalls
            cp "kercalls/$k.s" "$name.s" ;;
        libgcc2:*)
            "$gcc/xgcc" -B"$gcc/" "${libgcc2flags[@]}" -DL_"${file#libgcc2:}" -S -o "$name.s" "$GCC_3_4_4_SRC/gcc/libgcc2.c" ;;
        *)
            in=$path
            if [ -n "$patchname" ]; then
                in=src-$name.${path##*.}
                cp "$path" "$in"
                chmod u+w "$in"
                patch -s "$in" < "$root/patches/openqnx/$patchname.patch"
            fi
            case $in in
                *.s) [ "$in" = "$name.s" ] || { cp "$in" "$name.s"; chmod u+w "$name.s"; } ;;
                *.S)
                    if [ ! -e asmoff.def ]; then
                        cp "$libc/asmoff.c" asmoff.c
                        chmod u+w asmoff.c
                        patch -s asmoff.c < "$root/patches/openqnx/asmoff.patch"
                        "$cc/xgcc" -B"$cc/" "${libcflags[@]}" -I"$libc" "${libcinc[@]}" \
                            -I"$OPENQNX/trunk/utils/m/mkasmoff/public" -S -o asmoff.s asmoff.c
                        python3 -I "$root/tools/mkasmoff.py" asmoff.s asmoff.def
                    fi
                    "$cc/xgcc" -B"$cc/" "${langflags[@]}" "${flags[@]}" -E -o "$name.s" "$in" ;;
                *) "$cc/xgcc" -B"$cc/" "${langflags[@]}" "${flags[@]}" -S -o "$name.s" "$in" ;;
            esac ;;
    esac
    if [ "$kind" = -supcxx ]; then
        sed -i 's/^\t\.section\t\.data\.rel\.ro\.local\(,.*\)\?$/\t.section\t.data.rel.ro,"aw",@progbits/' "$name.s"
        python3 -I "$root/tools/lsda_uleb128.py" "$name.s"
    fi
    [ ${#drop[@]} = 0 ] || python3 -I "$root/tools/drop_sections.py" "$name.s" "${drop[@]}"
    "${as[@]}" --isa=sh4a $pad -o "$name.o" "$name.s"
done < "$src/objects.txt"

"$ld" -EL -m shlelf_nto -static -e 0x080400c0 -Map vdev-flexgps.map -o vdev-flexgps.ld \
    crt1.o crti.o crtBEGIN.o "${objs[@]}" crtEND.o crtn.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --fill-bss --load-paddr \
    --usage "$src/vdev-flexgps.use" vdev-flexgps.ld vdev-flexgps NAME=vdev-flexgps \
    DATE=2010/07/02_08-41-27_UTC HOST=OEHHOBRUEGGMANN USER=OBrueggmann PLABEL=PL_qnx_vdev-flexgps_10265A \
    QNX_LABEL=RL_qnx_632_PSP3_09452A QNX_VERSION=632 GCC_VERSION=3.4.4
