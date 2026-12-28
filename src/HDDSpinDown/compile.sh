#!/usr/bin/env bash
set -euo pipefail
gcc=$1 headers=$2 source=$3 cpt=$4 out=$PWD/$5
cwd=/cygdrive/q
work=$(mktemp -d "/tmp/$(printf '%*s' $((${#cwd} - 5)) '' | tr ' ' X)")
trap 'rm -rf "$work"' EXIT
inc=Q:/qnx/qssl/nto/qnx632/Trunk/target/qnx6/usr/include
mkdir -p "$work/$inc"
cp -rs "$headers/." "$work/$inc/"
chmod -R u+w "$work/$inc"
cp -f "$cpt" "$work/$inc/sys/cpt.h"
file='Q:\\project\sysctrl\collect\hddspindown\src\private\HDDSpinDown.c'
cp "$source" "$work/$file"
(cd "$work" && "$gcc/xgcc" -B"$gcc/" -m4 -ml -fno-leading-underscore -nostdinc -I"$inc" \
    -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ \
    -D__LITTLEENDIAN__ -Os -ffunction-sections -fno-crossjumping -g -S -o "$out" "$file")
sed -i -e '1s|.*|\t.file\t"HDDSpinDown.c"|' -e "s|\"$work\"|\"$cwd\"|" \
    -e 's|^\(\t\.file 1 ".*\)\\\\\(HDDSpinDown\.c"\)$|\1/\2|' "$out"
