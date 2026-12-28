#!/usr/bin/env bash
set -euo pipefail
usage='usage: compile.sh <gcc> <include> <sysutil.c> <jni.h> <jniport.h> <out.s>'
gcc=${1:?$usage} include=${2:?$usage} source=${3:?$usage} jni_h=${4:?$usage} jniport_h=${5:?$usage}
out=$(realpath -m "${6:?$usage}")

cwd=/cygdrive/q
work=$(mktemp -d "/tmp/$(printf '%*s' $((${#cwd} - 5)) '' | tr ' ' X)")
trap 'rm -rf "$work"' EXIT
inc=Q:/qnx/qssl/nto/qnx632/Trunk/target/qnx6/usr/include
jni=Q:/project/dsi/base/java/native/src
mkdir -p "$work/$inc" "$work/$jni"
cp -rs "$include/." "$work/$inc/"
chmod -R u+w "$work/$inc"
cp "$jni_h" "$jniport_h" "$work/$jni/"
file='Q:\\project\dsi\trace\java\native\private\sysutil.c'
cp "$source" "$work/$file"
(cd "$work" && "$gcc/xgcc" -B"$gcc/" -m4 -ml -fno-leading-underscore -nostdinc -I"$jni" -I"$inc" \
    -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ \
    -D__LITTLEENDIAN__ -Os -fPIC -ffunction-sections -g -S -o "$out" "$file")
sed -i -e '1s|.*|\t.file\t"sysutil.c"|' -e "s|\"$work\"|\"$cwd\"|" \
    -e 's|^\(\t\.file 1 ".*\)\\\\\(sysutil\.c"\)$|\1/\2|' "$out"
