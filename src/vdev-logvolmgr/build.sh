#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/vdev-logvolmgr
src=$root/src/vdev-logvolmgr
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh3e
qnx_libgcc sh4 movstr_i4 sdivsi3_i4 udivsi3_i4 set_fpscr divdi udivmoddi4 clz
qnx_stub sdk3.sizes libsocket.so.2 libc.so.2

objs=()
for f in io_{close,dir,hello,lseek,notify,open,read,resmgr,stat,write} loader_{config_nfm,filedef,pkgdesc} md5 \
         res_{callback,objbase,comm,env,env_thread,filedb,filedef} io_{acdb,comm}_dev \
         res_{list,recalc,if,package_ctl,package,storagedev} lvm_term \
         tool_{link_test,assisted,auth_dvd,auth_sd,cam,crc,dbc,scramble,copy,fsys,xor,md5,persistency,shmem} \
         lvm_util vdev_logvolmgr; do
    qnx_cc -m4 sh4 "$src/$f.c" -O3 -fno-regmove -fomit-frame-pointer
    objs+=("$f.o")
done

qnx_link vdev-logvolmgr.elf "${objs[@]}" libsocket.so.2 libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --data-paddr --fill-bss \
    --usage "$src/vdev-logvolmgr.use" vdev-logvolmgr.elf vdev-logvolmgr NAME=vdev-logvolmgr \
    DATE=2008/09/10_11-23-08_UTC HOST=OEHHOBRUEGGMANN USER=OBrueggmann PLABEL=PL_qnx_vdev-logvolmgr_08373A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08204A GCC_VERSION=3.4.4 CPU=sh
