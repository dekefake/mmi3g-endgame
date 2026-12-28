#!/usr/bin/env bash
set -euo pipefail

usage='usage: fetch_dir.sh <dir> <tarball> <sha256> <url>...'
dir=${1:?$usage}
tarball=${2:?$usage}
shift
[ ! -d "$dir" ] || exit 0

"$(dirname "$0")/fetch_src.sh" "$@"
tmp=$(mktemp -d "$dir.XXXXXX")
trap 'rm -rf "$tmp"' EXIT
tar -xzf "$tarball" -C "$tmp" --strip-components=1
chmod 755 "$tmp"
mv -T "$tmp" "$dir" 2>/dev/null || [ -d "$dir" ]
