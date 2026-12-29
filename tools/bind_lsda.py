#!/usr/bin/env python3
"""Point the LSDA words of a GCC assembly file at tables placed away from the object. The list names each function's
table: function=ADDRESS writes the compiled table to <outdir>/v_ADDRESS.s, to be placed there, and prints ADDRESS;
function=symbol binds to that symbol and drops the table."""
import argparse
import os
import re


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("asm")
    ap.add_argument("bind", help="comma-separated function=address or function=symbol")
    ap.add_argument("outdir")
    ap.add_argument("--orig")
    args = ap.parse_args()
    bind = dict(b.split("=", 1) for b in filter(None, args.bind.split(",")))
    out, inside, fn, seen, align = [], False, None, {}, []
    tables, alias = {}, {}
    for line in open(args.asm):
        m = re.match(r"\s*\.section\s+([^,\s]+)", line)
        if m or re.match(r"\s*\.(text|data)\s*$", line):
            inside = bool(m) and m.group(1) == ".gcc_except_table"
            label, align = None, []
        if inside:
            t = re.match(r"(\.LLSDA\d+):", line)
            if t:
                label = t.group(1)
                tables[label] = [align, []]
            elif label:
                if re.match(r"\s*\.(byte|long|align|uleb128|sleb128)\s", line):
                    tables[label][1].append(line)
                elif not re.match(r"\s*\.(section|weak|hidden|global)\s|\.LLSDA\w+:", line):
                    raise SystemExit("%s: unexpected line in a table: %s" % (args.asm, line.strip()))
            elif re.match(r"\s*\.align\s", line):
                align = [line]
            if re.match(r"\s*\.(weak|hidden|global)\s", line):
                out.append(line)
            continue
        t = re.match(r"\s*\.set\s+([^,\s]+),\s*(\S+)\s*$", line)
        if t:
            alias[t.group(1)] = t.group(2)
        t = re.match(r"\s*\.type\s+([^,\s]+),\s*@function", line)
        if t:
            fn = t.group(1)
        w = re.search(r"\.LLSDA\d+", line)
        if w:
            if fn not in bind:
                raise SystemExit("%s: no LSDA symbol given for %s" % (args.asm, fn))
            to = bind[fn]
            addr = to.split(":", 1)[0]
            line = line.replace(w.group(0), "d_" + addr if re.fullmatch("[0-9a-f]{8}", addr) else to)
            seen[fn] = w.group(0)
        out.append(line)
    if args.orig and set(seen) != set(bind):
        orig_fn = None
        for line in open(args.orig):
            t = re.match(r"\s*\.set\s+([^,\s]+),\s*(\S+)\s*$", line)
            if t:
                alias.setdefault(t.group(1), t.group(2))
            t = re.match(r"\s*\.type\s+([^,\s]+),\s*@function", line)
            if t:
                orig_fn = t.group(1)
            w = re.search(r"\.LLSDA\d+", line)
            if w and orig_fn in bind and orig_fn not in seen:
                seen[orig_fn] = w.group(0)
    if set(seen) != set(bind):
        raise SystemExit("%s: no LSDA word in %s" % (args.asm, " ".join(sorted(set(bind) - set(seen)))))
    open(args.asm, "w").writelines(out)
    for fn, to in bind.items():
        addr, _, mod = to.partition(":")
        if re.fullmatch("[0-9a-f]{8}", addr):
            align, body = tables[seen[fn]]
            if mod == "4" and not align:
                align = ["\t.align 2\n"]
            body = [re.sub(r"(\.long\s+)(\S+)", lambda m: m.group(1) + alias.get(m.group(2), m.group(2)), l) for l in body]
            with open(os.path.join(args.outdir, "v_%s.s" % addr), "w") as f:
                f.write('\t.section\t.gcc_except_table,"aw",@progbits\n' + "".join(align))
                f.write("\t.global\td_%s\n\t.hidden\td_%s\nd_%s:\n" % (addr, addr, addr) + "".join(body))
            print(addr)


if __name__ == "__main__":
    main()
