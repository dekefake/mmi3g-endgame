bu=$BINUTILS_2_16_1
as=("$bu/gas/as-new" -little)
ld=$bu/ld/ld-new
gcc=$GCC_3_4_4/gcc
sdk=$("$root/tools/qnxsdk.sh")
. "$root/tools/libgcc34.sh"
lib1funcs_asflags=()

qnx_crt() {
    local obj args
    for obj in crt1 crti crtn crtbegin crtend; do
        args=(--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1)
        cp "$sdk/$obj.s" "$obj.s"
        if [ $obj = crt1 ] || [ "${1:-}" = nonote ]; then
            sed -i '/^\t\.section \.note,/{N;d}' $obj.s
        fi
        [ $obj = crt1 ] || args+=(--defsym __PIC__=1 --defsym SHARED=1)
        "${as[@]}" "${args[@]}" -o $obj.o $obj.s
        case $obj in crt1|crtbegin|crtend) sh4-unknown-linux-gnu-objcopy --add-symbol '*ABS*=0,local' $obj.o ;; esac
    done
}

qnx_libgcc() {
    local isa=$1 member members=() asflags
    shift
    for member; do
        libgcc34 "$member" "_$member" "$isa"
        asflags=()
        case $member in movstr_i4|sdivsi3_i4|udivsi3_i4|set_fpscr) asflags=("${lib1funcs_asflags[@]}") ;; esac
        "${as[@]}" --isa="$isa" "${asflags[@]}" -o "_$member.o" "_$member.s"
        members+=("_$member.o")
    done
    rm -f libgcc.a
    "$bu/binutils/ar" rc libgcc.a "${members[@]}"
}

qnx_stub() {
    local sizes=/dev/null so versions
    [ "$1" = - ] || sizes=$root/layout/so/$1
    shift
    for so; do
        tac "$root/layout/so/$so" > "$so.spec"
        versions=()
        if awk 'NF > 5 { found = 1 } END { exit !found }' "$so.spec"; then
            versions=(--version-script "$so.map")
        fi
        "$root/tools/sostub.py" --sizes-from "$sizes" "${versions[@]}" "$so.spec" "$so.s" > /dev/null
        if grep -q '^_DYNAMIC .* 0x1 0xfff1' "$so.spec"; then
            printf '\t.hidden %s\n\t.long %s\n' _DYNAMIC{,} _GLOBAL_OFFSET_TABLE_{,} >> "$so.s"
        fi
        "${as[@]}" -o "$so.o" "$so.s" 2> /dev/null
        "$ld" -EL -m shlelf_nto -shared -soname "$so" "${versions[@]}" -o "$so" "$so.o"
    done
}

qnx_cc() {
    local cpu=$1 isa=$2 src=$3 name lang=(-D__LANGUAGE_C -D_LANGUAGE_C)
    shift 3
    name=$(basename "${src%.*}")
    [ "$src" = "${src%.cc}" ] || lang=(-nostdinc++ -I"$QNX_INCLUDE/cpp/c" -I"$QNX_INCLUDE/cpp")
    "$gcc/xgcc" -B"$gcc/" "$cpu" -ml -fno-leading-underscore -nostdinc "${lang[@]}" -I"$QNX_INCLUDE" \
        -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ \
        "$@" -S -o "$name.s" "$src"
    "${as[@]}" --isa="$isa" -o "$name.o" "$name.s"
}

qnx_link() {
    local out=$1
    shift
    "$ld" -EL -m shlelf_nto -dynamic-linker /usr/lib/ldqnx.so.2 -z now -z nocombreloc -o "$out" \
        crt1.o crti.o crtbegin.o "$@" crtend.o crtn.o
}

qnx_slog() {
    "${as[@]}" --isa="$1" -o slog.o "$sdk/slog-1.17-nopic.s"
}
