#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
src=$root/src/srv-drvflsh
sdk=$("$root/tools/qnxsdk.sh")
out=${1:?usage: build.sh <outdir> <firmware>}
bu=$BINUTILS_2_16_1
as=("$bu/gas/as-new" -little)
ld=$BINUTILS_2_17/ld/ld-new
gcc=$GCC_3_4_4_SJLJ/gcc
inc=$QNX_INCLUDE
qnxdefs=(-D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__)
cflags=(-m4a -ml -fno-leading-underscore -Os -fdelayed-branch -fomit-frame-pointer -fno-builtin -fno-crossjumping
          -fno-regmove -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-trapping-math -nostdinc
          -I"$inc/cpp/c" -I"$inc/cpp" -I"$inc"
          "${qnxdefs[@]}")

rm -rf "$out"
mkdir -p "$out"
cd "$out"

variant=(--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1)
pic=(--defsym __PIC__=1)
sed '/^\t\.section \.note,/{N;d}' "$sdk/crt1.s" > crt1.s
"${as[@]}" "${variant[@]}" -o crt1.o crt1.s
sh4-unknown-linux-gnu-objcopy --add-symbol '*ABS*=0,local' crt1.o
"${as[@]}" "${pic[@]}" "${variant[@]}" --defsym SHARED=1 -o crti.o "$sdk/crti.s"
sed '/^\t\.section \.note,/{N;d}' "$sdk/crtn.s" > crtn.s
"${as[@]}" "${pic[@]}" "${variant[@]}" --defsym SHARED=1 -o crtn.o crtn.s
for part in BEGIN END; do
    name=crt$(echo "$part" | tr A-Z a-z)
    "$gcc/xgcc" -B"$gcc/" -m4 -ml -fno-leading-underscore -I"$src/crtstuff" -I- -I"$gcc/ginclude" -O2 -fPIC -g0 \
        -finhibit-size-directive -fno-inline-functions -fno-exceptions -fno-zero-initialized-in-bss \
        -fno-unit-at-a-time -fno-delayed-branch -D_Bool=int -DCRT_$part -DCRTSTUFFS_O -w \
        -S -o "$name.s" "$GCC_3_4_4_SRC/gcc/crtstuff.c"
    "${as[@]}" -o "$name.o" "$name.s"
done
sed -e 's/\$IQ: slog.c,v 1.17 \$/$IQ$/' -e '/^\t\.global\t__slog_mux$/d' "$sdk/slog-1.17-nopic.s" > slog.s
"${as[@]}" --isa=sh3e -o slog.o slog.s

objs=()
for f in CAtaDrvUpd CFlashIt CHBMediaDrive CHBMediaDriveAtapiDevice CHBMediaDriveCRC \
    CHBMediaDriveClockTime CHBMediaDriveDeviceInfo CHBMediaDriveFTenDV0115 CHBMediaDriveFTenDV04 \
    CHBMediaDriveFTenDV05 CHBMediaDriveFTenDV05B3 CHBMediaDriveFTenDV05B3F CHBMediaDriveFTenDV05FT2 \
    CHBMediaDriveFTenDVBase CHBMediaDriveFile CHBMediaDriveIdStrings CHBMediaDriveInquiryInfo \
    CHBMediaDrivePanaYGFD13290 CHBMediaDrivePanaYGFD63790 CHBMediaDrivePassThrough \
    CHBMediaDrivePhilipsM5 CHBMediaDriveSLogInfo CHBMediaDriveSenseData CHBMediaDriveSpecificImpl \
    CHBMediaDriveString CHBMediaDriveSystemTime CHBMediaDriveVerboseOutput DriveUpdate NDrvUpd
do
    "$gcc/xgcc" -B"$gcc/" "${cflags[@]}" -fno-rtti -nostdinc++ -I"$src" -S -o "$f.s" "$src/$f.cpp"
    "${as[@]}" --isa=sh4a -o "$f.o" "$f.s"
    objs+=("$f.o")
done
"$gcc/xgcc" -B"$gcc/" "${cflags[@]}" -I"$src" -S -o hbslog.s "$src/hbslog.c"
"${as[@]}" --isa=sh4a -o hbslog.o hbslog.s
objs+=(hbslog.o)

"$root/src/libcpp/build.sh" "$out/libcpp" "$fw_id" > /dev/null
objs+=(libcpp/{delaop,delop,newaop,newop,gccex,new,raisehan}.o)

gsrc=$GCC_3_4_4_SRC
rtflags=(-m4 -ml -fno-leading-underscore -O2 -fno-delayed-branch -nostdinc -I"$src/runtime" -I"$gsrc/include"
         -I"$gsrc/gcc" -I"$inc" -I"$gcc/ginclude" "${qnxdefs[@]}")
mkdir runtime
for f in libstdc++-v3/libsupc++/{eh_alloc,eh_personality,eh_terminate,eh_unex_handler,eh_throw,pure,tinfo,eh_catch}.cc \
    libstdc++-v3/libsupc++/{eh_exception,eh_globals,eh_term_handler,vterminate}.cc \
    libiberty/cp-demangle.c libstdc++-v3/libsupc++/eh_type.cc gcc/unwind-sjlj.c
do
    name=runtime/$(basename "${f%.*}")
    case $f in
        *.cc) flags=(-nostdinc++ -I"$gsrc/libstdc++-v3/libsupc++" -fPIC -DSUPPORTS_WEAK=1 -DGTHREAD_USE_WEAK=1) ;;
        libiberty/*) flags=(-fPIC -DIN_GLIBCPP_V3 -DHAVE_CONFIG_H) ;;
        *) flags=(-fno-unit-at-a-time -DIN_GCC -DIN_LIBGCC2 -DHAVE_GTHR_DEFAULT) ;;
    esac
    "$gcc/xgcc" -B"$gcc/" "${rtflags[@]}" "${flags[@]}" -w -S -o "$name.s" "$gsrc/$f"
    case $f in
        *.cc) sed -i 's/^\t\.section\t\.data\.rel\(\.ro\)\?,.*/\t.data/' "$name.s" ;;
        *) sed -i 's/^\t\.section\t\.data\.rel\.ro\.local\(,.*\)\?$/\t.section\t.data.rel.ro,"aw",@progbits/' "$name.s" ;;
    esac
    python3 -I "$root/tools/lsda_uleb128.py" "$name.s"
    "${as[@]}" -o "$name.o" "$name.s"
    if [ $f != gcc/unwind-sjlj.c ]; then
        sh4-unknown-linux-gnu-nm -g --defined-only "$name.o" | awk '{print $3}' > "$name.weak"
        sh4-unknown-linux-gnu-objcopy --weaken-symbols "$name.weak" "$name.o"
    fi
    objs+=("$name.o")
done

"$root/tools/sostub.py" --sizes-from "$root/layout/so/sdk4.sizes" "$root/layout/so/libc.so.2" libc.s > /dev/null
"${as[@]}" -o libc.o libc.s
"$ld" -EL -m shlelf_nto -shared -soname libc.so.2 -o libc.so.2 libc.o

"$ld" -EL -m shlelf_nto -dynamic-linker /usr/lib/ldqnx.so.2 -z now -z nocombreloc -E -s -o srv-drvflsh.ld \
    crt1.o crti.o crtbegin.o libc.so.2 "${objs[@]}" slog.o crtend.o crtn.o
"$root/tools/qnx_usemsg.py" --psp3 srv-drvflsh.ld srv-drvflsh "$src/srv-drvflsh.use" NAME=srv-drvflsh \
    DATE=2010/06/24_07-16-34_UTC HOST=OABLP035 USER=RMadival PLABEL=PL_qnx_srv-drvflsh_10254A \
    QNX_LABEL=RL_qnx_632_PSP3_10174A QNX_VERSION=632 GCC_VERSION=3.4.4
