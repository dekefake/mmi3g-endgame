#!/usr/bin/env python3
"""For references by address label (FUN_/d_/s_xxxxxxxx) or by another name to something a C object defines, print
objcopy --redefine-sym arguments per object so they use the defining object's name."""
import subprocess
import sys


def main():
    placement, extern, objs = sys.argv[1], sys.argv[2], sys.argv[3:]
    placed = {}
    for line in open(placement):
        obj, sec, addr = line.split()
        placed[(obj, sec)] = int(addr, 16)
    at = {}
    for i in range(0, len(objs), 500):
        out = subprocess.run(["sh4-unknown-linux-gnu-objdump", "-t", *objs[i:i + 500]], capture_output=True, text=True).stdout
        for line in out.splitlines():
            if ":     file format " in line:
                base = line.split(":     file format ")[0].rsplit("/", 1)[-1]
                continue
            p = line.replace(" .hidden ", " ").split()
            if len(p) >= 6 and p[1] in "gw" and (base, p[-3]) in placed:
                addr = placed[(base, p[-3])] + int(p[0], 16)
                if p[1] == "g" or addr not in at:
                    at[addr] = p[-1]
    want = {}
    for line in open(extern):
        name, addr = line.split()
        a = int(addr, 16)
        if a in at and at[a] != name:
            want[name] = at[a]
    und = {}
    for i in range(0, len(objs), 500):
        out = subprocess.run(["sh4-unknown-linux-gnu-nm", "-A", "-u", *objs[i:i + 500]], capture_output=True, text=True).stdout
        for line in out.splitlines():
            o, name = line.split(":", 1)
            und.setdefault(o, []).append(name.split()[-1])
    for o in objs:
        args = ["--redefine-sym=%s=%s" % (n, want[n]) for n in und.get(o, []) if n in want]
        if args:
            print(o, " ".join(args))


if __name__ == "__main__":
    main()
