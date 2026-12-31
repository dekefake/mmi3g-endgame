#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/.." && pwd)
out=$root/out/cp-host
mkdir -p "$out"
nix shell nixpkgs#gcc -c gcc -O1 -g -Wall -fsanitize=address,undefined -I"$root/src/cpd" -I"$root/src/aad" -o "$out/cp_test" \
    "$root"/tools/cp-host/cp_test.c "$root"/src/cpd/{avcc,nmea,voice}.c "$root"/src/aad/resample.c
"$out/cp_test"
