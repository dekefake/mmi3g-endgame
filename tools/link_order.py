#!/usr/bin/env python3
"""Merge C object lines into a link description in .text order and print the link line's input order: units and
objects alternate. An object named @X stands for whatever the build script links there (a library, say). A data-only
object with an empty .text range goes ahead of what else starts at that address. Variables (v_xxxxxxxx) go ahead of the
first object that has one of their sections further up."""
import sys


def main():
    base, extra, members, out = sys.argv[1:5]
    lines = open(base).read().splitlines()
    objs = [l for l in lines if l.startswith("object ")]
    objs += [l for l in open(extra).read().splitlines() if l.startswith("object ")]

    def spans(line):
        p = line.split()
        return {s: (int(a, 16), int(b, 16)) for s, a, b in zip(p[2::3], p[3::3], p[4::3])}

    def position(line):
        p = line.split()
        start, end = spans(line).get(".text", (int(p[3], 16), None))
        return start, p[1].startswith("@") or start != end

    data = sorted((l for l in objs if l.split()[1].startswith("v_")), key=position)
    objs = sorted((l for l in objs if l not in data), key=position)
    for l in reversed(data):
        own = spans(l)
        objs.insert(next((i for i, o in enumerate(objs)
                          if any(spans(o).get(sec, (0,))[0] > addr for sec, (addr, _) in own.items())), len(objs)), l)
    with open(out, "w") as f:
        done = False
        for l in lines:
            if l.startswith("object "):
                continue
            if not done and not l.startswith(("#", "section ")):
                f.write("\n".join(objs) + "\n")
                done = True
            f.write(l + "\n")
    member = {}
    for l in open(members):
        p = l.split()
        member[p[0]] = p[1:]
    order = ["units/unit0.o"]
    for i, l in enumerate(objs, 1):
        name = l.split()[1]
        order += [name] if name.startswith("@") else member[name]
        order.append("units/unit%d.o" % i)
    print(" ".join(order))


if __name__ == "__main__":
    main()
