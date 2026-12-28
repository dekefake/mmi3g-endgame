#!/usr/bin/env bash
set -euo pipefail
gcc=${1:?usage: client.sh <gcc folder> <name> <output.s>} name=$2 out=$PWD/$3
src=$PWD/src/ShowDisplayables
p4=/cygdrive/d/p4
work=$(mktemp -d "/tmp/$(printf '%*s' $((${#p4} - 5)) '' | tr ' ' X)")
trap 'rm -rf "$work"' EXIT
lm=platform/qnxapp/collect/srv-layermanager/src
inc=D:/p4_qnx/qssl/nto/qnx630/Trunk/target/qnx6/usr/include
mkdir -p "$work/$lm/client" "$work/$lm/common" "$work/$inc"
cp "$src"/GLayermanagerComponent.h "$src"/GLayermanagerHMI.h "$src"/GLayermanagerClientResourcemanagerClient.h \
    "$work/$lm/client/"
cp "$src/GLayermanagerResourcemanager.h" "$work/$lm/common/"
cp -r "$src/include/." "$work/$inc/"
file=${lm//\//\\}\\client\\private\\$name.c
cp "$src/$name.c" "$work/$file"
(cd "$work" && "$gcc/xgcc" -B"$gcc/" -m4 -ml -fno-leading-underscore -nostdinc -I"./$lm/client" -I"./$lm/common" \
    -I"$inc" -O0 -g -S -o "$out" "$file")
sed -i -e "1s|.*|\t.file\t\"$name.c\"|" -e "s|\"$work\"|\"$p4\"|" "$out"
