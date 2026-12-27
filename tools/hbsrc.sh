hb_compile() {
    local path=$1 to=$2 flags=$3 cc=$GCC_3_4_4/gcc cflags=() incs=() f
    shift 3
    [ -n "$flags" ] || flags=$(sed -n 's|^/\* cflags: \(.*\) \*/$|\1|p' "$path" | head -1)
    if [ -z "$flags" ]; then
        flags="-Os -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop"
        case $path in *.cc) flags+=" -fno-exceptions -fno-rtti -fno-builtin" ;; esac
    fi
    for f in $flags; do
        case $f in
            -gcc=2.95) cc=$GCC_2_95_3/gcc ;;
            -gcc=q3.3) cc=$GCC_3_3_QNX/gcc ;;
            -gcc=sjlj) cc=$GCC_3_4_4_SJLJ/gcc ;;
            -gcc=3.4|-qnx) ;;
            -I\$GCC_3_3_QNX_SRC/*) incs+=("-I$GCC_3_3_QNX_SRC/${f#-I\$GCC_3_3_QNX_SRC/}") ;;
            -I\$CC/*) incs+=("-I$cc/${f#-I\$CC/}") ;;
            -I*) incs+=("-I$root/${f#-I}") ;;
            *) cflags+=("$f") ;;
        esac
    done
    incs+=(-I"$PWD")
    case $path in
        *.cc|*.cpp) incs=(-nostdinc++ "${incs[@]}" -I"$QNX_INCLUDE/cpp/c" -I"$QNX_INCLUDE/cpp" -I"$QNX_INCLUDE") ;;
        *) incs+=(-I"$QNX_INCLUDE" -D__LANGUAGE_C -D_LANGUAGE_C) ;;
    esac
    "$cc/xgcc" -B"$cc/" -m4 -ml -fno-leading-underscore -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ \
        -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I"$(dirname "$path")" -nostdinc "${incs[@]}" "${cflags[@]}" "$@" \
        -S -o "$to" "$path"
}

hb_objects() {
    local own=() order dir srcs args=() i j pids=() jobs=${BUILD_JOBS:-$(nproc)} s
    [ "$1" != --function-sections ] || { own=("$1"); shift; }
    order=$1 dir=$2
    shift 2
    mapfile -t srcs < <(find "$dir" -name '*.c' -o -name '*.cc' | LC_ALL=C sort)
    mkdir -p cs objs
    for ((j = 0; j < jobs; j++)); do
        for ((i = j; i < ${#srcs[@]}; i += jobs)); do
            hb_compile "${srcs[i]}" "cs/$i.s" "" -ffunction-sections -fno-zero-initialized-in-bss "$@"
        done &
        pids+=($!)
    done
    for i in "${pids[@]}"; do
        wait "$i"
    done
    for ((i = 0; i < ${#srcs[@]}; i++)); do
        args+=("${srcs[i]}=cs/$i.s")
    done
    python3 -I "$root/tools/regroup.py" "${own[@]}" "$order" objs "${args[@]}"
    for s in objs/*.s; do
        "${as[@]}" --isa=sh4 -o "${s%.s}.o" "$s"
    done
}

hb_pure() {
    hb_compile "$GCC_3_3_QNX_SRC/libstdc++-v3/libsupc++/pure.cc" pure.s "-gcc=q3.3 -Isrc/ndr/supc++
        -I\$GCC_3_3_QNX_SRC/libstdc++-v3/libsupc++ -I\$CC/include -O2 -fno-delayed-branch -fPIC"
    "${as[@]}" --isa=sh4 -o pure.o pure.s
    sh4-unknown-linux-gnu-objcopy -R .comment -R .ident -W __cxa_pure_virtual pure.o
}
