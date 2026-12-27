#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/devc-ser8250hb
src=$root/src/devc-ser8250hb
pss=$root/src/PSSBSSProcess
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh3e
lib1funcs_asflags=(--no-pad-sections)
qnx_libgcc sh4a movstr_i4 udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub - libc.so.2

objs=()
cc295() {
    local path=$1 name flags cc=$GCC_2_95_3/gcc asflags=()
    name=$(basename "$path" .c)
    flags=" $(sed -n 's|^/\* cflags: \(.*\) \*/$|\1|p' "$path") "
    case $flags in *" -gcc=nto2.95 "*) cc=$GCC_2_95_3_QNX_NTO/gcc ;; esac
    case $flags in *" -nopad "*) asflags=(--no-pad-sections) ;; esac
    flags=$(echo "$flags" | sed 's/ -gcc=[^ ]* / /; s/ -nopad / /')
    "$cc/xgcc" -B"$cc/" -m4 -ml -fdelayed-branch -fno-leading-underscore -nostdinc -I"$QNX_INCLUDE" -D__LANGUAGE_C -D_LANGUAGE_C \
        -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ \
        $flags -S -o "$name.s" "$path"
    "${as[@]}" --isa=sh4 "${asflags[@]}" -o "$name.o" "$name.s"
    sh4-unknown-linux-gnu-objcopy --redefine-syms="$root/layout/devc-ser8250hb.redefine" "$name.o"
    objs+=("$name.o")
}

for f in dbg fpga set_port create_device ser_intr uptime_ms main options build_info query_defdev stackdump ser_stty tto \
         iochar_funcs; do
    qnx_cc -m4a sh4a "$src/$f.c" -O2 -fomit-frame-pointer -fno-regmove -fno-crossjumping
    sh4-unknown-linux-gnu-objcopy --redefine-syms="$root/layout/devc-ser8250hb.redefine" "$f.o"
    objs+=("$f.o")
done
for f in "$pss"/io-char/{ttc,iochar_send_event,tte,check_drain,tti_flags,tti,tti2}.c "$src"/{tto_getchar,tto_clients}.c \
         "$pss"/io-char/{wait,tti_page,tti_unpage,tto_checkclients,tcflush_dev,iochar_init_power,iochar_pm_activate}.c \
         "$pss"/io-char/{iochar_setpower,iochar_power_thread,io_close_dup,io_close_ocb,devctl_wait_power}.c \
         "$pss"/io-char/{iochar_endian_swap,io_devctl,io_notify,io_pathconf,io_read,tto_findchar,tti_raw,tti_canon}.c \
         "$pss"/io-char/{tti_pty,io_unblock,io_write,tx_inject,job,pstore_create,pstore_delete,pstore_save_state}.c \
         "$pss"/io-char/{pstore_restore_state,pstore,timer_queue,timer_tick,tto_echo,tti_edit}.c \
         "$pss"/libpm/{_pm_connect,pm_valid_hdl,_pm_pathname,pmd_activate,pmd_attach,pmd_power_null,pmd_attr,pmd_lock}.c \
         "$pss"/libpm/{pmd_handler,pmd_power,pmd_setmode}.c \
         "$pss"/libps/{drv_ps_obj_id,ps_obj_close,ps_connect,ps_obj_load,ps_obj_loadable,ps_obj_store,ps_obj_open}.c \
         "$pss"/libps/ps_obj_unlink.c; do
    cc295 "$f"
done
prog=("${objs[@]}")
cc295 "$pss/libc/_salloc.c"

qnx_link devc-ser8250hb.elf "${prog[@]}" libgcc.a libc.so.2 _salloc.o slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --usage "$src/devc-ser8250hb.use" \
    devc-ser8250hb.elf devc-ser8250hb NAME=devc-ser8250hb DATE=2008/11/03_09-14-05_UTC HOST=OEKAN238 USER=JFelleisen \
    PLABEL=PL_qnx_devc-ser8250hb_FMod07411A_08451A QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08443A \
    GCC_VERSION=3.4.4 CPU=sh
