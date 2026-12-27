#!/usr/bin/env python3
"""Like litresolve.py, without the firmware: the list (layout/<name>.literals) has a `<function> <literal>...` line of
addresses for every function that uses __lit_ literals (splitfuncs.py --lits), in the order its code refers to them.
Prints 'object --redefine-sym=__lit_x=s_xxxxxxxx ...' lines for objcopy and writes '<address> <hex bytes>' lines of the
literals for sharedata.py.

usage: litplace.py <list> <out> <x.lits.o> <function.o>..."""
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from litresolve import literal
from objmatch import sections, symbols


def used(o):
    secs = sections(o)
    syms = list(symbols(o, secs))
    for i, s in enumerate(secs):
        m = re.match(r"\.text\.FUN_([0-9a-f]{8})$", s[0])
        if not m:
            continue
        refs = []
        for r in secs:
            if r[2] == 4 and r[8] == i:
                refs += [struct.unpack_from("<II", o, r[5] + 12 * k) for k in range(r[6] // 12)]
        names = [syms[info >> 8][1] for _, info in sorted(refs)]
        yield m.group(1), list(dict.fromkeys(n for n in names if n.startswith("__lit_")))


def main():
    if len(sys.argv) < 4:
        sys.exit(__doc__.strip().splitlines()[-1])
    places = {p[0]: p[1:] for p in (line.split() for line in open(sys.argv[1])) if p}
    lits = literal(open(sys.argv[3], "rb").read())
    out = {}
    for path in sys.argv[4:]:
        for func, names in used(open(path, "rb").read()):
            addrs = places.get(func, [])
            if len(addrs) != len(names):
                sys.exit("%s: %d literals, %s lists %d" % (path, len(names), sys.argv[1], len(addrs)))
            if names:
                print(path, " ".join("--redefine-sym=%s=s_%s" % x for x in zip(names, addrs)))
            for n, a in zip(names, addrs):
                if out.setdefault(a, lits[n]) != lits[n]:
                    sys.exit("%s: two literals at %s" % (path, a))
    with open(sys.argv[2], "w") as f:
        f.write("".join("%s %s\n" % (a, d.hex()) for a, d in sorted(out.items())))


if __name__ == "__main__":
    main()
