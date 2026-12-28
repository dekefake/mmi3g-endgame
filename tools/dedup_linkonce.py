#!/usr/bin/env python3
"""Drop from GCC assembly files, given in link order, each .gnu.linkonce section an earlier file already has. ld 2.16.1 does
the same, but with --gc-sections it also takes the discarded copy's PLT references off the kept one's count."""
import re
import sys


def main():
    seen = set()
    for path in sys.argv[1:]:
        out, here, drop = [], set(), False
        for line in open(path):
            m = re.match(r"\s*\.section\s+([^,\s]+)", line)
            if m or re.match(r"\s*\.(text|data)\s*$", line):
                name = m.group(1) if m else ""
                drop = name in seen
                if name.startswith(".gnu.linkonce."):
                    here.add(name)
            if not drop or re.match(r"\s*\.(weak|global|local|comm)\s", line):
                out.append(line)
        seen |= here
        open(path, "w").write("".join(out))


if __name__ == "__main__":
    main()
