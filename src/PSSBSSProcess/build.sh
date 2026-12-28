#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/PSSBSSProcess
out=${1:?usage: build.sh <outdir> <firmware>}
src=$root/src/PSSBSSProcess
sqlite_tgz=$root/.cache/src/sqlite-version-3.3.7.tar.gz
sqlite_url=https://github.com/sqlite/sqlite/archive/refs/tags/version-3.3.7.tar.gz
sqlite_sha=139cf98560b85c69810e468c72332c2e62f0f0add4dbca56885a80ac07606a6e
sqlite=$root/.cache/sqlite-version-3.3.7

if [ ! -d "$sqlite" ]; then
    "$root/tools/fetch_src.sh" "$sqlite_tgz" "$sqlite_sha" "$sqlite_url"
    t=$(mktemp -d "$sqlite.XXXXXX")
    chmod 755 "$t"
    mkdir -p "$t/top"
    tar xzf "$sqlite_tgz" -C "$t/top" --strip-components=1
    cp "$t"/top/src/*.[ch] "$root"/src/PSSBSSProcess/sqlite/opcodes.[ch] "$t/top/tool/lempar.c" "$t/top/src/parse.y" "$t"
    (
        cd "$t"
        cc -std=gnu89 -w -o lemon top/tool/lemon.c
        ./lemon parse.y > /dev/null
        mv parse.h parse.h.temp
        awk -f top/addopcodes.awk parse.h.temp > parse.h
        cc -std=gnu89 -w -o mkkeywordhash top/tool/mkkeywordhash.c
        ./mkkeywordhash > keywordhash.h
        v=$(cat top/VERSION)
        n=$(echo "$v" | sed 's/[^0-9]/ /g' | awk '{printf "%d%03d%03d",$1,$2,$3}')
        sed -e "s/--VERS--/$v/" -e "s/--VERSION-NUMBER--/$n/" top/src/sqlite.h.in > sqlite3.h
        rm -rf top lemon mkkeywordhash lempar.c parse.y parse.h.temp parse.out
    )
    mv -T "$t" "$sqlite" 2>/dev/null || rm -rf "$t"
fi

rm -rf "$out"
mkdir -p "$out/sqlite" "$out/cs"
cd "$out"

qnx_crt
qnx_stub sdk2.sizes libpal_core.so libpal_audio.so libpal_bt.so libpal_nad_ctrl.so libparsercreator.so libtools.so \
    libscp_core.so libm.so.2 libasound.so.2 libsocket.so.2 libc.so.2

compile() {
    local path=$1 to=$2 cc=$GCC_3_3_5/gcc flags=() f
    shift 2
    for f in $(sed -n 's|^/\* \(asmtree-\)\{0,1\}cflags: \(.*\) \*/$|\2|p' "$path" | head -1); do
        case $f in
            -gcc=3.4) cc=$GCC_3_4_4/gcc ;;
            -gcc=2.95) cc=$GCC_2_95_3/gcc ;;
            -gcc=nto2.95) cc=$GCC_2_95_3_QNX_NTO/gcc ;;
            -nopad) ;;
            *) flags+=("$f") ;;
        esac
    done
    "$cc/xgcc" -B"$cc/" -m4 -ml -fno-leading-underscore -nostdinc -I"$QNX_INCLUDE" -D__LANGUAGE_C -D_LANGUAGE_C \
        -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ \
        -fdelayed-branch "${flags[@]}" "$@" -S -o "$to" "$path"
}

sqlite1=(legacy main os_unix prepare printf random table tokenize trigger update utf util vdbeapi vdbeaux vdbefifo vdbemem
         vtab where)
sqlite2=(analyze attach auth btree build callback delete expr func hash insert loadext opcodes os pager parse pragma select
         vacuum vdbe alter date)
sqliteflags=(-I"$sqlite" -Os -fno-gcse -ffunction-sections -fdata-sections -DSQLITE_DISABLE_LFS -DTEMP_STORE=3)
for name in "${sqlite1[@]}" "${sqlite2[@]}"; do
    qnx_cc -m4 sh4 "$sqlite/$name.c" "${sqliteflags[@]}" -fdelayed-branch
    "${as[@]}" --isa=sh4 --no-pad-data-sections -o "sqlite/$name.o" "$name.s"
done

iochar=(io_write tx_inject job timer_queue timer_tick ttc iochar_send_event tte check_drain tti_flags tti tti2 wait
    drain_check tti_page tti_unpage tto_checkclients tcflush_dev iochar_init_power iochar_pm_activate iochar_setpower
    iochar_power_thread io_close_dup io_close_ocb devctl_wait_power iochar_endian_swap io_devctl io_notify io_pathconf
    io_read tto_findchar tti_raw tti_canon tti_pty io_unblock pstore_create pstore_delete pstore_save_state
    pstore_restore_state pstore tto_echo tti_edit)
libpm=(_pm_connect pm_valid_hdl _pm_pathname pmd_activate pmd_attach pmd_power_null pmd_attr pmd_lock pmd_handler
    pmd_power pmd_setmode)
libps=(drv_ps_obj_id ps_obj_close ps_connect ps_obj_load ps_obj_loadable ps_obj_store ps_obj_open ps_obj_unlink)
a2dp=(a2dp_absvol avctp_idle avctp_txbuf avrcp_callKeys)
qnxstatic=("${iochar[@]/#/io-char/}" "${libpm[@]/#/libpm/}" "${libps[@]/#/libps/}")
a2dpobjs=("${a2dp[@]/#/a2dp/}")
a2dpobjs=("${a2dpobjs[@]/%/.o}")
for path in "${qnxstatic[@]}" "${a2dp[@]/#/a2dp/}" libgcc/ashldi3 libc/_salloc libc/slog; do
    pad=()
    ! grep -q '^/\* cflags: .* -nopad ' "$src/$path.c" || pad=(--no-pad-sections)
    mkdir -p "$(dirname "$path")"
    compile "$src/$path.c" "$path.s"
    "${as[@]}" --isa=sh4 "${pad[@]}" -o "$path.o" "$path.s"
done
qnx_libgcc sh3e set_fpscr

mapfile -t srcs < <(cd "$src" && LC_ALL=C ls -- *.c)
jobs=${BUILD_JOBS:-$(nproc)}
pids=()
for ((j = 0; j < jobs; j++)); do
    for ((i = j; i < ${#srcs[@]}; i += jobs)); do
        compile "$src/${srcs[i]}" "cs/$i.s" -ffunction-sections -fno-zero-initialized-in-bss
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
python3 -I "$root/tools/regroup.py" --function-sections "$src/objects.txt" objs "${args[@]}"
for s in objs/*.s; do
    "${as[@]}" --isa=sh4 -o "${s%.s}.o" "$s"
done
mapfile -t objs < <(sed "s|^sqlite1$|${sqlite1[*]/%/.o}|;s|^sqlite2$|${sqlite2[*]/%/.o}|" objs/order.txt | tr ' ' '\n' |
    sed '/^objs/!s|^|sqlite/|')

unreferenced=(iochar_power_thread iochar_setpower pstore_delete pstore_save_state tti2 pmd_power_null
    drv_ps_obj_id_from_addr32 ps_obj_store)
"$ld" -EL -m shlelf_nto -dynamic-linker /usr/lib/ldqnx.so.2 -z now --gc-sections \
    "${unreferenced[@]/#/-u}" -o PSSBSSProcess.elf crt1.o crti.o crtbegin.o "${objs[@]}" "${a2dpobjs[@]}" \
    libpal_core.so libpal_audio.so libpal_bt.so libpal_nad_ctrl.so libparsercreator.so libtools.so libscp_core.so libm.so.2 libasound.so.2 \
    libsocket.so.2 "${qnxstatic[@]/%/.o}" _set_fpscr.o libgcc/ashldi3.o libc.so.2 \
    libc/_salloc.o libc/slog.o crtend.o crtn.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --grow --fill-bss --load-paddr \
    --usage-raw "$src/PSSBSSProcess.use" PSSBSSProcess.elf PSSBSSProcess
