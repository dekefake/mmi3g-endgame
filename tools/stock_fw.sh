#!/usr/bin/env bash
set -euo pipefail

root=$(cd "$(dirname "$0")/.." && pwd)
usage='usage: stock_fw.sh <firmware> [speech <iso>]'
. "$root/tools/fw.sh" "${1:?$usage}"
export LC_ALL=C.UTF-8
dir=${FW_DIR:-$HOME/mmi3g-firmware/original}
archive=
for f in "$dir/$FW_NAME".{zip,rar}; do
    [ ! -f "$f" ] || { archive=$f; break; }
done
[ -n "$archive" ] || { echo "no $FW_NAME.zip or $FW_NAME.rar in $dir; set FW_DIR (research/SOURCE.md: Setup)" >&2; exit 1; }

meta=$(bsdtar -tf "$archive" | grep -E '(^|/)metainfo2\.txt$' | awk -F/ '!n || NF < n { n = NF; p = $0 } END { print p }')
[ -n "$meta" ] || { echo "$archive: no metainfo2.txt" >&2; exit 1; }
top=${meta%metainfo2.txt}

extract() {
    local p patterns=()
    for p in "$@"; do patterns+=("$(sed 's/[][*?\\]/\\&/g' <<< "$top")$p"); done
    bsdtar -xf "$archive" -C "$tmp" "${patterns[@]}"
}

case ${2:-} in
speech)
    [ -n "$FW_SPEECH_SUM" ] || { echo "$FW_NAME: no speech data set up" >&2; exit 1; }
    iso=$(realpath -m "${3:?$usage}")
    mkdir -p "$(dirname "$iso")"
    tmp=$(mktemp -d "$(dirname "$iso")/tmp.XXXXXX")
    trap 'rm -rf "$tmp"' EXIT
    sss=${FW_PKG_GENERAL%/general/*}
    extract "$sss/tts *" "$sss/recog *"
    mkdir -p "$tmp/tree/tts" "$tmp/tree/recog"
    for d in "$tmp/$top$sss/tts "* "$tmp/$top$sss/recog "*; do
        k=${d##*/}
        mv "$d/0/default" "$tmp/tree/${k%% *}/${k#* }"
    done
    sum=$(cd "$tmp/tree" && find . -type f -print0 | LC_ALL=C sort -z | xargs -0 sha256sum | sha256sum)
    [ "${sum%% *}" = "$FW_SPEECH_SUM" ] || { echo "$archive: speech data ${sum%% *}, not the stock $FW_NAME ($FW_SPEECH_SUM)" >&2; exit 1; }
    genisoimage -quiet -R -J -joliet-long -V SPEECH -o "$tmp/speech.iso" "$tmp/tree"
    mv "$tmp/speech.iso" "$iso"
    ;;
'')
    dest=$root/$FW_PKG_LINK
    [ ! -e "$dest" ] && [ ! -L "$dest" ] || { echo "$dest already exists; remove it to unpack $archive there" >&2; exit 1; }
    tmp=$(mktemp -d "$dest.XXXXXX")
    trap 'rm -rf "$tmp"' EXIT
    IFS=, read -ra units <<< "$FW_CARD"
    extract metainfo2.txt "${units[@]}" "$FW_PKG_GENERAL" ${FW_PKG_PERSIST:+"$FW_PKG_PERSIST"}
    mkdir -p "$tmp/pkg/sss"
    mv "$tmp/${top}metainfo2.txt" "${units[@]/#/$tmp/$top}" "$tmp/pkg/"
    mv "$tmp/$top$FW_PKG_GENERAL" "$tmp/pkg/sss/general"
    [ -z "$FW_PKG_PERSIST" ] || mv "$tmp/$top$FW_PKG_PERSIST" "$tmp/pkg/efs-persist.efs"
    chmod -R u+w "$tmp/pkg"
    [ -z "$FW_PKG_ONLY" ] || python3 -I "$root/tools/fw_metainfo.py" "$tmp/pkg/metainfo2.txt" "$FW_MU" "only=$FW_PKG_ONLY"
    (cd "$tmp/pkg" && cat "$root/$FW_PKG_SUMS" "$root/$FW_PKG_EXTRA_SUMS" | sha256sum -c --quiet) || { echo "$archive: not the stock $FW_NAME update" >&2; exit 1; }
    find "$tmp/pkg" -exec touch -d @1 {} +
    mv -T "$tmp/pkg" "$dest" 2> /dev/null || [ -f "$dest/metainfo2.txt" ]
    echo "$dest: stock $FW_NAME from $archive" >&2
    ;;
*) echo "$usage" >&2; exit 1 ;;
esac
