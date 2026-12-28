#!/usr/bin/env bash
set -euo pipefail

root=$(cd "$(dirname "$0")/.." && pwd)
usage='usage: check_release.sh <firmware> <zip> <endgame.txt>'
. "$root/tools/fw.sh" "${1:?$usage}"
zip=${2:?$usage}
info=${3:?$usage}
release=$("$root/tools/release_name.sh" "$fw_id")

tmp=$(mktemp -d)
python3 -I -c 'import sys, zipfile; bad = zipfile.ZipFile(sys.argv[1]).testzip(); sys.exit(bad and bad + ": corrupt in the zip")' "$zip"
python3 -I -m zipfile -e "$zip" "$tmp/card"
diff <(cut -c67- "$root/$FW_PKG_SUMS" | LC_ALL=C sort) <(cd "$tmp/card" && find . -type f | sed 's,^\./,,' | LC_ALL=C sort) >&2 ||
    { echo "$zip: files differ from the stock update" >&2; exit 1; }
python3 -I "$root/tools/check_metainfo.py" "$tmp/card" "$release" "${release##*_}"

for part in ifs-root:ifs efs-system:efs; do
    name=${part%:*} kind=${part#*:}
    python3 -I "$root/tools/${kind}_extract.py" "$tmp/card/$FW_MU/$name/41/default/$name.$kind" "$tmp/$name" > /dev/null
    missing=$(LC_ALL=C comm -23 <(cut -c67- "$root/$FW_SUMS" | sed -n "s,^$FW_TREE${name}_41/,,p" | LC_ALL=C sort) \
        <(cd "$tmp/$name" && find -L . -type f | sed 's,^\./,,' | LC_ALL=C sort))
    [ -z "$missing" ] || { echo "$name: stock files missing:" $missing >&2; exit 1; }
done
cmp "$tmp/efs-system/etc/endgame.txt" "$info"
echo "$zip: unpacks, checksums match, images fit the flash and hold every stock file"
