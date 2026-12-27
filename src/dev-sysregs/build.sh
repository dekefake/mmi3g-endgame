#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
. "$root/tools/fw.sh" "${2:?usage: build.sh <outdir> <firmware>}"
. "$root/tools/qnxlink.sh"
fw_place mnt/ifs-root/usr/bin/dev-sysregs
src=$root/src/dev-sysregs
hbfab=$root/src/deva-ctrl-hbfab
hbfacb=$root/src/deva-ctrl-hbfacb
out=${1:?usage: build.sh <outdir> <firmware>}

rm -rf "$out"
mkdir -p "$out"
cd "$out"

qnx_crt
qnx_slog sh4a
qnx_libgcc sh4a set_fpscr ashldi3
qnx_stub sdk10.sizes libc.so.2
for f in bcmu globals hblog main area open read write devctl status shutdown dma_error dma_error_isr dma_channels options \
         shadow parse_line config fpga_attach cpu_map access; do
    qnx_cc -m4a sh4a "$src/$f.c" -I"$hbfab" -O2 -fomit-frame-pointer -fno-regmove
done
for f in "$src/pcidma.c" "$hbfacb"/pcidma_77{51,80,85}.c "$hbfab/pcidma_bitfield.c" "$src/pcidma_fpga.c"; do
    qnx_cc -m4a sh4a "$f" -I"$hbfab" -O2 -fpic
done
qnx_link dev-sysregs.elf bcmu.o globals.o hblog.o main.o area.o open.o read.o write.o devctl.o status.o shutdown.o \
    dma_error.o dma_error_isr.o dma_channels.o options.o shadow.o parse_line.o config.o fpga_attach.o cpu_map.o access.o \
    pcidma.o pcidma_7751.o pcidma_7780.o pcidma_7785.o pcidma_bitfield.o pcidma_fpga.o libgcc.a libc.so.2 slog.o
python3 "$root/tools/qnx_info.py" --paddr $fw_paddr --size $fw_size --fill-bss --data-paddr --usage "$src/dev-sysregs.use" \
    dev-sysregs.elf dev-sysregs \
    NAME=dev-sysregs DATE=2008/09/23_12-41-04_UTC HOST=OEKAP1R3 USER=MKaya PLABEL=PL_qnx_dev-sysregs_08392A \
    QNX_VERSION=632 QNX_LABEL=RL_qnx_os_632_PSP3_08392A GCC_VERSION=3.4.4 CPU=sh
