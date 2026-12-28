#!/usr/bin/env python3
"""Write src/MMI3GApplication/thunks/: classes whose second bases make GCC emit the firmware's this-adjusting thunks
(add #-N,r4 and a jump to the method) that no other source has. The secondary vtables of layout/MMI3GApplication.classes
give the class a thunk belongs to and the base's offset, the thunk itself its target. The method bodies are only there to
make GCC emit the thunk: with -thunks in the cflags the build links nothing else of these files. Files are grouped by the
source directory that has most of a class's methods. Addresses given as arguments are left out."""
import collections
import glob
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from classdb import ROOT, fw, off

SRC = os.path.join(ROOT, "src/MMI3GApplication")
OUT = os.path.join(SRC, "thunks")
CFLAGS = "-gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks"
GENERATED = re.compile(r"(leaf|lift|fam\w*|ctorexpr|misc\d*|med\d+|av\d+|hb|thunks)$")
LIMIT = 400


def thunk(a):
    o = off(a)
    if a % 4 or o is None:
        return None
    h = struct.unpack_from("<8H", fw, o)
    if h[:2] == (0xD301, 0x432B) and h[2] >> 8 == 0x74 and h[3] == 9:
        return struct.unpack("<b", bytes([h[2] & 255]))[0], h[4] | h[5] << 16
    if h[:4] == (0x9102, 0xD302, 0x432B, 0x341C) and h[5] == 9:
        return struct.unpack("<h", struct.pack("<H", h[4]))[0], h[6] | h[7] << 16
    return None


def classes():
    out = []
    for line in open(os.path.join(ROOT, "layout/MMI3GApplication.classes")):
        p = line.split()
        if p[0] == "vtable":
            out.append((p[1], p[2], []))
        elif p[0] == "slots":
            out[-1][2].append((abs(int(p[1])), [int(x, 16) if x != "-" else 0 for x in p[3:]]))
    return out


def sources():
    bound, topics = set(), collections.defaultdict(collections.Counter)
    for path in glob.glob(SRC + "/**/*", recursive=True):
        if not path.endswith((".cc", ".h")) or path.startswith(OUT + "/"):
            continue
        text = open(path, encoding="latin-1").read()
        bound.update(int(a, 16) for a in re.findall(r"\b_ZThn\w+=0x([0-9a-f]+)", text))
        topic = os.path.relpath(path, SRC).split("/")[0]
        if not GENERATED.match(topic) and "." not in topic:
            for a in set(re.findall(r"(?:FUN_|=0x)(0[89][0-9a-f]{6})\b", text)):
                topics[int(a, 16)][topic] += 1
    return bound, topics


def write(name, group):
    syms, text = [], []
    for cls, bases in group:
        methods = {}
        offsets = sorted(bases)
        for d in offsets:
            for slot, _, target in bases[d]:
                methods.setdefault(target, "slot%d" % slot if d == offsets[0] else "base%dSlot%d" % (d, slot))
        for d, end in zip(offsets, offsets[1:] + [None]):
            text.append("struct %sBase%d {" % (cls, d))
            text += ["    virtual void %s();" % methods[t] for _, _, t in bases[d]]
            if end and end - d > 4:
                text.append("    int space[%d];" % ((end - d) // 4 - 1))
            text += ["};", ""]
            syms += ["_ZThn%d_N%d%s%d%sEv=0x%08x" % (d, len(cls), cls, len(methods[t]), methods[t], a)
                     for _, a, t in bases[d]]
        text.append("struct %s : Primary<%d>, %s {" % (cls, offsets[0], ", ".join("%sBase%d" % (cls, d) for d in offsets)))
        text += ["    void %s() __asm__(\"FUN_%08x\");" % (m, t) for t, m in methods.items()]
        text += ["};", ""]
        for m in methods.values():
            text += ["void %s::%s()" % (cls, m), "{", "}", ""]
    with open(os.path.join(OUT, name + ".cc"), "w") as f:
        f.write("/* asmtree-cflags: %s */\n/* asmtree-syms: %s */\n#include \"Primary.h\"\n\n#pragma interface\n\n" % (CFLAGS, " ".join(syms)))
        f.write("void firstFunction()\n{\n}\n\n" + "\n".join(text[:-1]) + "\n")


def main():
    bound, topics = sources()
    bound.update(int(a, 16) for a in sys.argv[1:])
    groups = collections.defaultdict(list)
    used = collections.Counter()
    for vtable, name, slots in classes():
        bases, votes = collections.defaultdict(list), collections.Counter()
        for offset, funcs in slots:
            for slot, a in enumerate(funcs):
                t = thunk(a) if a else None
                if t and offset and t[0] == -offset and a not in bound:
                    bound.add(a)
                    bases[offset].append((slot, a, t[1]))
                    votes.update(topics[t[1]])
        if bases:
            cls = "C_" + vtable if name == "-" else name
            used[cls] += 1
            if used[cls] > 1:
                cls += "_" + vtable
            topic = min(votes, key=lambda k: (-votes[k], k)) if votes else "hmi"
            groups[topic].append((cls, bases))
    os.makedirs(OUT, exist_ok=True)
    for path in glob.glob(OUT + "/*.cc"):
        os.remove(path)
    total = 0
    for topic, group in sorted(groups.items()):
        parts, size = [[]], 0
        for g in group:
            n = sum(map(len, g[1].values()))
            if parts[-1] and size + n > LIMIT:
                parts.append([])
                size = 0
            parts[-1].append(g)
            size += n
            total += n
        for i, part in enumerate(parts):
            write(topic + ("_%d" % (i + 1) if i else ""), part)
    print("%d thunks of %d classes" % (total, sum(map(len, groups.values()))))


if __name__ == "__main__":
    main()
