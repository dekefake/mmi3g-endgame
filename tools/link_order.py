#!/usr/bin/env python3
"""Merge C object lines into a link description in .text order and print the link line's input order: units and
objects alternate. Variables (v_xxxxxxxx) go ahead of the first object that has the same section further up. An
object named @X stands for whatever the build script links there (a library, say)."""
import sys


def main():
    base, extra, members, out = sys.argv[1:5]
    lines = open(base).read().splitlines()
    objs = [l for l in lines if l.startswith("object ")]
    objs += [l for l in open(extra).read().splitlines() if l.startswith("object ")]

    def spans(line):
        p = line.split()
        return {k: int(v, 16) for k, v in zip(p[2::3], p[3::3])}

    def text_start(line):
        s = spans(line)
        return s[".text"] if ".text" in s else int(line.split()[3], 16)

    data = sorted((l for l in objs if l.split()[1].startswith("v_")), key=text_start)
    objs = sorted((l for l in objs if l not in data), key=text_start)
    for l in data:
        (sec, addr), = spans(l).items()
        objs.insert(next((i for i, o in enumerate(objs) if spans(o).get(sec, 0) > addr), len(objs)), l)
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
