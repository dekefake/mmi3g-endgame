#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
fw_place mnt/ifs-root/sbin/io-media-generic
ifs=$root/firmware/${FW_TREE}ifs-root_41
original=$ifs/mnt/ifs-root/sbin/io-media-generic
sdk=$("$root/tools/qnxsdk.sh")
out=${1:?usage: build.sh <outdir> <firmware>}
gen=$out/gen
image=$out/image
link=$root/layout/io-media-generic.link
cobjects=$root/layout/io-media-generic.cobjects
pinned=$root/layout/io-media-generic.pinned
[ ! -f "$pinned" ] || cobjects=$pinned
map=$root/layout/io-media-generic.map
bu=$BINUTILS_2_16_1
as=("$bu/gas/as-new" -little)
ld=$BINUTILS_2_15/ld/ld-new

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
mkdir -p "$out/units" "$out/c" "$out/objs"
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

: > members.txt
: > cobjects.txt
: > extern.txt
: > placement.txt
: > names.txt
qnxdefs=(-D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__
         -D__LITTLEENDIAN__)
cc=$GCC_2_95_3/gcc
awk '$1=="export" {print $2}' "$link" | sort -u > exports.txt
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
    "${as[@]}" --isa=sh4 "${asflags[@]}" -o "c/$name.tmp.o" "c/$name.s"
    sh4-unknown-linux-gnu-nm -g --defined-only "c/$name.tmp.o" | awk '{print $3}' | sort -u |
        comm -23 - exports.txt | sed 's/^/\t.hidden /' >> "c/$name.s"
    rm "c/$name.tmp.o"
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
if [ -s cplace.txt ]; then
    python3 -I "$root/tools/cplace.py" "$link" cplace.txt c
    while read -r name obj rest; do
        grep '^object ' "c/$name.place" >> cobjects.txt
        awk '$1=="place" {print $2, $3, $4}' "c/$name.place" >> placement.txt
        echo "$name $obj" >> members.txt
        awk '$1=="extern" {print $2, $3}' "c/$name.place" >> extern.txt
        ln -sf "$out/$obj" objs/
    done < cplace.txt
fi
order=$(python3 -I "$root/tools/link_order.py" "$link" cobjects.txt members.txt link.txt)
"$root/tools/fwasm.sh" "$original" io-media-generic link.txt "$out"
shopt -s nullglob
objs=(c/*.o)
: > defined.txt
: > undefined.txt
if [ ${#objs[@]} -gt 0 ]; then
    python3 -I "$root/tools/pss_alias.py" placement.txt extern.txt "${objs[@]}" | while read -r o args; do
        sh4-unknown-linux-gnu-objcopy $args "$o"
    done
    sh4-unknown-linux-gnu-nm --defined-only "${objs[@]}" | awk 'NF==3 {print $3}' | sort -u > defined.txt
    sh4-unknown-linux-gnu-nm -u "${objs[@]}" | awk 'NF==2 {print $2}' | sort -u > undefined.txt
fi
sort -u extern.txt | awk 'NR==FNR {def[$1]=1; next} FILENAME=="undefined.txt" {und[$1]=1; next} ($1 in und) && !($1 in def)' \
    defined.txt undefined.txt - > need.txt
python3 "$root/tools/linkasm.py" --objects objs --placement placement.txt --need-file need.txt \
    "$image" "$gen" link.txt units
for u in units/unit*.s; do
    "${as[@]}" --isa=sh4 --no-pad-sections -o "${u%.s}.o" "$u"
done

lib=$ifs/mnt/ifs-root/usr/lib
python3 "$root/tools/soshdr.py" --sizes-from "$image" --undefine-from "$ifs/proc/boot/libc.so.2" \
    --drop strcat,__movstr_i4_odd,__movstrSI12_i4,__udivmoddi4 "$lib/libasound.so.2" libasound.so.2
python3 "$root/tools/soshdr.py" --sizes-from "$image" "$lib/libsocket.so.2" libsocket.so.2
python3 "$root/tools/soshdr.py" --sizes-from "$image" "$lib/libaoi.so.1" libaoi.so.1
python3 "$root/tools/soshdr.py" --sizes-from "$image" "$ifs/proc/boot/libc.so.2" libc.so.2

inputs=()
for x in $order; do
    case $x in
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
