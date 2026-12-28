#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
ld=$BINUTILS_2_15/ld/ld-new
fw_place mnt/ifs-root/sbin/io-media-generic
out=${1:?usage: build.sh <outdir> <firmware>}
link=$root/layout/io-media-generic.link
cobjects=$root/layout/io-media-generic.cobjects
original=$root/firmware/${FW_TREE}ifs-root_41/mnt/ifs-root/sbin/io-media-generic
pinned=$root/layout/io-media-generic.pinned
[ ! -f "$pinned" ] || cobjects=$pinned
map=$root/layout/io-media-generic.map

gsm_tgz=$root/.cache/src/libgsm_1.0.10.orig.tar.gz
gsm=$root/.cache/libgsm-1.0.10
if [ ! -d "$gsm" ]; then
    "$root/tools/fetch_src.sh" "$gsm_tgz" 677589d49b7fe505d59ea346a3dd5165991ae3e18ebcc5a582d76f3f146e61c7 \
        https://snapshot.debian.org/file/47dd71b946e0705d74b728c85ef1b5d0a10eabed
    tmp=$(mktemp -d "$gsm.XXXXXX")
    tar xzf "$gsm_tgz" -C "$tmp" --strip-components=1
    chmod 755 "$tmp"
    mv -T "$tmp" "$gsm" 2>/dev/null || rm -rf "$tmp"
fi

rm -rf "$out"
mkdir -p "$out/c"
cd "$out"

variant=(--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1)
pic=(--defsym __PIC__=1)
sdk_obj() {
    local name=$1 abs=$2 note=$3
    shift 3
    if [ "$note" = nonote ]; then
        sed '/^\t\.section \.note,/{N;d}' "$sdk/$name.s" > "$name.s"
    else
        cp "$sdk/$name.s" "$name.s"
    fi
    "${as[@]}" "$@" -o "$name.o" "$name.s"
    if [ "$abs" = abs ]; then
        sh4-unknown-linux-gnu-objcopy --add-symbol '*ABS*=0,local' "$name.o"
    fi
}
sdk_obj crt1 abs nonote "${variant[@]}"
sdk_obj crti - note "${pic[@]}" "${variant[@]}"
sdk_obj crtn - note "${pic[@]}" "${variant[@]}"
sdk_obj crtbegin abs note "${pic[@]}" "${variant[@]}"
sdk_obj crtend abs note "${pic[@]}" "${variant[@]}"

: > names.txt
qnxdefs=(-D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__
         -D__LITTLEENDIAN__)
cc=$GCC_2_95_3/gcc
compile() {
    local addr=$1 src=$2 rest=$3
    local name=c_$addr sections= flags= path f
    local cflags=() asflags=() redef=()
    case $addr in v_*) name=$addr addr=${addr#v_} ;; 00000000) name=${src##*/} name=c_new_${name%.*} ;; esac
    for f in $rest; do
        case $f in
            .*=*) sections+=" $f" ;;
            -redefine-sym=*) redef+=("--redefine-sym=${f#-redefine-sym=}") ;;
            *) flags+=" $f" ;;
        esac
    done
    src=${src//\$GCC_2_95_QNX_SRC/$GCC_2_95_QNX_SRC} flags=${flags//\$GCC_2_95_QNX_SRC/$GCC_2_95_QNX_SRC}
    src=${src//\$QNX_SLOG/$QNX_SLOG}
    case $src in /*) path=$src ;; *) path=$root/$src ;; esac
    [ -n "$flags" ] || flags=$(sed -n 's|^/\* \(asmtree-\)\{0,1\}cflags: \(.*\) \*/$|-fno-delayed-branch \2|p' "$path" | head -1)
    [ -n "$flags" ] || flags="-qnx -O1 -fno-function-cse -fno-delayed-branch"
    for f in $flags; do
        case $f in
            -gcc=2.95) ;;
            -gcc=*) echo "$path: $f is not a compiler of this binary" >&2; return 1 ;;
            -nopad) asflags=(--no-pad-sections) ;;
            -qnx) cflags+=(-nostdinc -I"$QNX_INCLUDE" "${qnxdefs[@]}") ;;
            -I/*) cflags+=("$f") ;;
            -I*) cflags+=(-I"$root/${f#-I}") ;;
            *) cflags+=("$f") ;;
        esac
    done
    case $path in
        *.asm) "$cc/xgcc" -B"$cc/" -m4 -ml -I"$(dirname "$path")" "${cflags[@]}" -x assembler-with-cpp -E \
                   -o "c/$name.s" "$path" ;;
        *) "$cc/xgcc" -B"$cc/" -m4 -ml -fno-leading-underscore -I"$(dirname "$path")" "${cflags[@]}" -S \
               -o "c/$name.s" "$path" ;;
    esac
    case $src in src/io-media-generic/*) ;; *) python3 -I "$root/tools/relabel.py" "$map" "c/$name.s" ;; esac
    "${as[@]}" --isa=sh4 "${asflags[@]}" -o "c/$name.o" "c/$name.s"
    [ ${#redef[@]} -eq 0 ] || sh4-unknown-linux-gnu-objcopy "${redef[@]}" "c/$name.o"
    echo "$name c/$name.o $addr$sections" > "c/$name.cplace"
}
jobs=0
while read -r addr src rest; do
    case $addr in ''|'#'*) continue ;; esac
    if [ "$jobs" -ge "${BUILD_JOBS:-4}" ]; then
        wait -n
        jobs=$((jobs - 1))
    fi
    case $addr in
        v_*) echo "c/$addr.cplace" ;;
        00000000) new=${src##*/}; echo "c/c_new_${new%.*}.cplace" ;;
        *) echo "c/c_$addr.cplace" ;;
    esac >> names.txt
    compile "$addr" "$src" "$rest" < /dev/null &
    jobs=$((jobs + 1))
done < "$cobjects"
while [ "$jobs" -gt 0 ]; do
    wait -n
    jobs=$((jobs - 1))
done
xargs cat < names.txt > cplace.txt
if [ -f "$pinned" ]; then
    python3 -I "$root/tools/pinned.py" --link "$link" --pinned "$pinned" --objects cplace.txt --ld "$ld" \
        "$original" io-media-generic
    exit
fi

{
    echo soname libasound.so.2
    awk 'FNR == 1 { file++ }
         NF < 5 { next }
         file == 1 { if ($5 != "0x0") libc[$1]; next }
         $1 ~ /^(__movstr_i4_odd|__movstrSI12_i4|__udivmoddi4)$/ || $1 == "strcat" { next }
         $1 in libc { $2 = "0x0"; $5 = "0x0" }
         { print }' "$root/layout/so/libc.so.2" "$root/layout/so/libasound.so.2"
} | tac > asound.spec
"$root/tools/sostub.py" --sizes-from "$root/layout/so/sdk17.sizes" asound.spec asound.s > /dev/null
"${as[@]}" -o asound.o asound.s
"$ld" -EL -m shlelf_nto -shared -soname libasound.so.2 -o libasound.so.2 asound.o
qnx_stub sdk17.sizes libsocket.so.2 libaoi.so.1 libc.so.2

awk 'NF > 4 { print $1 }' "$root"/layout/so/{libasound.so.2,libsocket.so.2,libaoi.so.1,libc.so.2} | sort -u > real.txt
python3 -I "$root/tools/cplace.py" --real real.txt "$link" cplace.txt c
objs=()
while read -r name obj rest; do
    grep '^object ' "c/$name.place" >> cobjects.txt
    awk '$1=="place" {print $2, $3, $4}' "c/$name.place" >> placement.txt
    awk '$1=="extern" {print $2, $3}' "c/$name.place" >> extern.txt
    echo "$name $obj" >> members.txt
    objs+=("$obj")
done < cplace.txt
python3 -I "$root/tools/pss_alias.py" placement.txt extern.txt "${objs[@]}" | while read -r o args; do
    sh4-unknown-linux-gnu-objcopy $args "$o"
done

inputs=()
for x in $(python3 -I "$root/tools/link_order.py" "$link" cobjects.txt members.txt link.txt); do
    case $x in
        units/*) ;;
        @ASOUND) inputs+=(libasound.so.2) ;;
        @SOCKET) inputs+=(libsocket.so.2) ;;
        @LIBC) inputs+=(libaoi.so.1 libc.so.2) ;;
        *) inputs+=("$x") ;;
    esac
done
"$ld" -EL -m shlelf_nto -dynamic-linker /usr/lib/ldqnx.so.2 -z now -z nocombreloc -o io-media-generic.elf \
    crti.o crt1.o crtbegin.o "${inputs[@]}" crtend.o crtn.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --pack --usemsg \
    --poke "$root/src/io-media-generic/leftovers.txt" --usage-raw "$root/src/io-media-generic/io-media-generic.use" io-media-generic.elf io-media-generic \
    NAME=io-media-generic 'DESCRIPTION=TEST io-media system' DATE=2009/01/12-11:05:42-EST STATE=stable HOST=ccbuild \
    USER=builder VERSION=12.7.14.2.K TAGID=2039@210807
