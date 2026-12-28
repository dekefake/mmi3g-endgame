#!/usr/bin/env python3
"""Translate the FUN_/d_/s_ address names in GCC assembly output, and the pool constants that are addresses, to
another binary's addresses, in place.

relabel.py <map> <file.s>: <map> holds the 'run <start> <end> <shift>' lines of tools/fwmap.py."""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from fwmap import NAME, Map


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    lines = [line.split() for line in open(sys.argv[1])]
    m = Map((int(p[1], 16), int(p[2], 16), int(p[3], 16)) for p in lines if p and p[0] == "run")

    def to(x):
        a = m.at(int(x.group(2), 16))
        if a is None:
            sys.exit("%s: no run in %s covers %s" % (sys.argv[2], sys.argv[1], x.group(0)))
        return "%s_%08x" % (x.group(1), a)

    def const(x):
        a = m.at(int(x.group(2)))
        return x.group(0) if a is None else "%s%d" % (x.group(1), a)

    text = NAME.sub(to, open(sys.argv[2]).read())
    text = re.sub(r"(?m)^(\t\.long\t)([0-9]+)$", const, text)
    with open(sys.argv[2], "w") as f:
        f.write(text)


if __name__ == "__main__":
    main()
