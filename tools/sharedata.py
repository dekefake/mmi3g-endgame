#!/usr/bin/env python3
"""Keep the data that shared sources define: one assembly file (data_xxxxxxxx.s) per object whose name has an address in
the map of sharesyms.py. References into an object by address (d_xxxxxxxx) become labels of it. Objects with a
name the map has no address for are left out. The literals that litplace.py placed (its .lits files) are kept too, and
those of a data object with a line in the list of literals, labelled s_xxxxxxxx. A data object links after the last function
below the pivot address if it lies below the pivot's data, else after the last function. Prints cplace.py lines and
writes 'name text-address' lines to the order file.

usage: sharedata.py <map> <literal list> <link> <cplace lines> <pivot object> <outdir> <order file> <source>=<in.s>|<x.lits>..."""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(__file__))
from sharesyms import ADDR, load

WORD = r"\t\.(?:long|word|short|byte|string|ascii|zero|space|align|uaword|ualong)\b.*\n"
DATA = re.compile(r"^([A-Za-z_$][\w$.]*):\n((?:%s)+)" % WORD, re.M)
SIZE = {"long": 4, "word": 2, "short": 2, "byte": 1, "uaword": 2, "ualong": 4}


STRING = re.compile(r'^(\.LC\d+):\n\t\.string\t"(.*)"$', re.M)
ESCAPE = {"n": "\n", "t": "\t", "r": "\r", "b": "\b", "f": "\f"}


def string(text):
    text = re.sub(r"\\([0-7]{3}|.)", lambda m: chr(int(m[1], 8)) if m[1][0].isdigit() else ESCAPE.get(m[1], m[1]), text)
    return text.encode("latin-1") + b"\0"


def size_of(body):
    n = 0
    for op, arg in re.findall(r"^\t\.(\w+)\t?(.*)$", body, re.M):
        if op == "align":
            n += -n % (1 << int(arg))
        elif op in ("zero", "space"):
            n += int(arg)
        elif op in SIZE:
            n += SIZE[op] * (arg.count(",") + 1)
        else:
            return None
    return n


def main():
    if len(sys.argv) < 9:
        sys.exit(__doc__.strip().splitlines()[-1])
    path, litlist, link, cplace, pivot, outdir, orderfile = sys.argv[1:8]
    secs, pivots, named = {}, {}, {}
    for line in open(link):
        p = line.split("#", 1)[0].split()
        if not p:
            continue
        if p[0] == "section":
            secs[p[1]] = (int(p[2], 16), int(p[3], 16))
        elif p[0] == "object" and p[1] == pivot:
            pivots = {s: int(a, 16) for s, a in zip(p[2::3], p[3::3])}
        elif p[0] in ("import", "export"):
            named[p[2]] = p[1]
    funcs = sorted(int(line.split()[2], 16) for line in open(cplace))
    before = max(a for a in funcs if a < pivots[".text"])
    low = secs[".rodata"][0]

    places = {int(p[0], 16): p[1:] for p in (line.split() for line in open(litlist)) if p}
    found, literals = {}, {}
    for arg in sys.argv[8:]:
        if arg.endswith(".lits"):
            for line in open(arg):
                a, data = line.split()
                if literals.setdefault(int(a, 16), data) != data:
                    sys.exit("%s: another literal is at %s" % (arg, a))
            continue
        source, src = arg.split("=", 1)
        names, _ = load(path, source)

        def address(name):
            m = ADDR.match(name)
            return names.get(name) or (names.get(m.group(1)) if m else None)

        text = open(src).read()
        strings = {n: string(s) for n, s in STRING.findall(text)}
        for name, body in DATA.findall(text):
            a = address(name)
            if a is None or int(a, 16) < low or int(a, 16) in found:
                continue
            lcs = list(dict.fromkeys(re.findall(r"\.LC\d+\b", body)))
            at = places.get(int(a, 16), [])
            if len(lcs) != len(at) or not strings.keys() >= set(lcs):
                continue
            for n, s in zip(lcs, at):
                if literals.setdefault(int(s, 16), strings[n].hex()) != strings[n].hex():
                    sys.exit("%s: another literal is at %s" % (src, s))
                body = re.sub(re.escape(n) + r"\b", "s_" + s, body)
            refs = {r: address(r) for r in re.findall(r"^\t\.long\t([A-Za-z_$][\w$]*)", body, re.M)
                    if not re.match(r"s_[0-9a-f]{8}$", r)}
            if any(v is None and k not in named.values() for k, v in refs.items()):
                continue
            body = re.sub(r"(?:\t\.align\b.*\n)+\Z", "", body)
            size = size_of(body)
            if not size:
                continue

            def target(m):
                t = refs.get(m.group(2))
                if t is None:
                    return m.group(0)
                return m.group(1) + named.get(t, ("FUN_" if int(t, 16) < low else "d_") + t)

            found[int(a, 16)] = (size, re.sub(r"(^\t\.long\t)([A-Za-z_$][\w$]*)", target, body, flags=re.M))

    for a, data in literals.items():
        data = bytes.fromhex(data)
        found.setdefault(a, (len(data), "\t.byte\t%s\n" % ", ".join(map(str, data))))

    used = set()
    for f in os.listdir(outdir):
        if f.startswith("c_") and f.endswith(".s"):
            used.update(int(x, 16) for x in re.findall(r"\bd_([0-9a-f]{8})\b", open(os.path.join(outdir, f)).read()))
    for _, body in found.values():
        used.update(int(x, 16) for x in re.findall(r"\bd_([0-9a-f]{8})\b", body))

    end = 0
    with open(orderfile, "w") as order:
        for a, (size, body) in sorted(found.items()):
            sec = next((s for s in (".rodata", ".data") if secs[s][0] <= a < secs[s][1]), None)
            if sec is None or a < end:
                continue
            end = a + size
            file = os.path.join(outdir, "data_%08x" % a)
            with open(file + ".s", "w") as f:
                f.write('\t.section\t%s.d_%08x,"%s",@progbits\n' % (sec, a, "a" if sec == ".rodata" else "aw"))
                f.write("\t.align %d\n" % (0 if a & 1 else 1 if a & 2 else 2))
                labels = {("d", a)} | {("d", u) for u in used if a < u < end}
                labels |= {("s", u) for u in literals if a <= u < end}
                f.write("d_%08x:\n" % a)
                for k, u in sorted(labels):
                    f.write("\t.global\t%s_%08x\n\t.hidden\t%s_%08x\n" % (k, u, k, u))
                    if (k, u) != ("d", a):
                        f.write("\t.set\t%s_%08x, d_%08x+%d\n" % (k, u, a, u - a))
                f.write(body)
            print("data_%08x %s.o %08x %s.d_%08x=%08x" % (a, file, before, sec, a, a))
            order.write("data_%08x %08x\n" % (a, before if a < pivots[sec] else funcs[-1]))


if __name__ == "__main__":
    main()
