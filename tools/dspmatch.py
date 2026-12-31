#!/usr/bin/env python3
"""dspmatch.py [--at function=address]... [--flags "..."] [--whole] [--show] <source.c>: compile with TI's compiler, compare with the image"""
import argparse
import os
import re
import struct
import tempfile

import dspasm
import ticoff
import ticompile

ELF = "firmware/3gh-k0257/0257_6---5th_3_MU9308_efs-system_41/etc/NvDspCodecs.elf"
FUNCTIONS = "layout/NvDspCodecs.functions"
CGT = "out/build-hnav-eu/NvDspCodecs/"
MASKS = {"abs32": 0, "pcr21": ~(0x1fffff << 7), "low16": ~(0xffff << 7), "high16": ~(0xffff << 7),
         **{kind: ~(0x7fff << 8) for kind in ticoff.SCALES}}


def trimmed(section):
    size = section.size
    while size >= 4 and section.data[size - 4:size] == b"\0\0\0\0":
        size -= 4
    return size


def words(blob):
    return struct.unpack("<%dI" % (len(blob) // 4), blob)


def masks(section, count):
    found = [0xffffffff] * count
    for r in section.relocs:
        found[r.offset // 4] = MASKS[r.kind] & 0xffffffff
    return found


def search(records, want, mask, phase):
    fixed = [i for i, m in enumerate(mask) if m == 0xffffffff]
    if not fixed:
        return []
    runs, start = [], fixed[0]
    for a, b in zip(fixed, fixed[1:] + [None]):
        if b != a + 1:
            runs.append((a + 1 - start, start))
            start = b
    length, first = max(runs)
    key, hits = struct.pack("<%dI" % length, *want[first:first + length]), []
    for base, blob in records:
        at = blob.find(key)
        while at >= 0:
            begin = at - 4 * first
            if at % 4 == 0 and begin >= 0 and begin + 4 * len(want) <= len(blob):
                have = words(blob[begin:begin + 4 * len(want)])
                if (base + begin) % 32 == phase and all((a ^ b) & m == 0 for a, b, m in zip(have, want, mask)):
                    hits.append(base + begin)
            at = blob.find(key, at + 1)
    return hits


def targets(section, address, have):
    found, low = {}, {}
    for r in sorted(section.relocs, key=lambda r: r.offset):
        if r.offset // 4 >= len(have):
            continue
        value = ticoff.field(r.kind, have[r.offset // 4], address + r.offset)
        key = r.section or r.symbol[1:]
        if r.kind == "low16":
            low.setdefault((key, r.addend & 0xffff), []).append(value)
            continue
        if r.kind in ticoff.SCALES:
            value += ticoff.STATIC_BASE
        if r.kind == "high16":
            lows = low.get((key, r.addend & 0xffff))
            if not lows:
                continue
            value = value << 16 | lows[0]
        found.setdefault(key, set()).add(value - r.addend & 0xffffffff)
    return found


def listing(blob, address):
    lines = dspasm.disassemble(bytes(address % 32) + blob + bytes(-(address + len(blob)) % 32), address & ~31)
    inside = lambda m: "+%x" % (int(m[0], 16) - address) if address <= int(m[0], 16) < address + len(blob) else m[0]
    return [re.sub(r"0x[0-9a-f]{5,}", inside, lines.get(address + i, "?")) for i in range(0, len(blob), 4)]


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("source")
    p.add_argument("--at", action="append", default=[])
    p.add_argument("--flags", default="")
    p.add_argument("--whole", action="store_true", help="the file's .text as one section, as nVidia built it")
    p.add_argument("--gap", action="append", default=[], help="function=size, besides the .gap= lines of the layout")
    p.add_argument("--show", action="store_true")
    p.add_argument("--elf", default=ELF)
    p.add_argument("--cgt")
    p.add_argument("--symbols", default="layout/NvDspCodecs.symbols")
    args = p.parse_args()
    version, flags = ticompile.version(args.flags.split())
    _, link, fixed = ticompile.COMPILERS[version]
    args.cgt = args.cgt or CGT + link
    places = {n: int(a, 16) for n, a in (v.split("=") for v in args.at)}
    records = dspasm.records(open(args.elf, "rb").read())
    names = dict(dspasm.symbols(args.symbols))
    with tempfile.TemporaryDirectory() as work:
        obj = "%s/%s.obj" % (work, os.path.splitext(os.path.basename(args.source))[0])
        sizes = {"_" + n: int(s, 16) for n, s in (g.split("=") for g in args.gap)}
        if args.whole:
            sizes.update(ticoff.gaps(FUNCTIONS, args.source))
        ticompile.compile(args.cgt, args.source, obj, sizes, [
            *(fixed + ("" if args.whole else " -mo")).split(), *flags, "-i" + os.path.dirname(args.source), "-isrc/NvDspCodecs",
            "-i" + args.cgt + "/include"])
        sections = ticoff.read(obj)
    starts = [n for n in places if n == ticoff.unit_name(args.source, ".text")]
    known = {name: a for a, name in names.items()}
    base = places[starts[0]] if starts else next((known[s.name[7:]] - s.start for s in sections
                                                  if s.name.startswith(".text=") and s.name[7:] in known), None)
    if base is not None:
        places[ticoff.unit_name(args.source, ".text")] = base
    for section in sections:
        if not section.size or not section.name.startswith(".text"):
            continue
        if "=" in section.name:
            if base is None:
                continue
            if section.name[len(".text="):] in sizes:
                continue
            places[ticoff.unit_name(args.source, section.name)] = base + section.start
        name, size = ticoff.unit_name(args.source, section.name), trimmed(section)
        mask = masks(section, size // 4)
        hits = [places[name]] if name in places else [a for phase in range(0, 32, 4)
                                                               for a in search(records, ticoff.moved(section, size, phase), mask, phase)]
        if len(hits) != 1:
            print("%s: %d words, %s" % (name, size // 4, "found at " + " ".join("%08x" % a for a in hits) if hits else "not in the image"))
            continue
        address = hits[0]
        if section.name == ".text":
            base = address
        first, blob = next((a, b) for a, b in records if a <= address < a + len(b))
        have, want = words(blob[address - first:address - first + size]), ticoff.moved(section, size, address)
        bad = [i for i, m in enumerate(mask) if (want[i] ^ have[i]) & m]
        found = targets(section, address, have)
        print("%s: %s" % (name, "%d of %d words differ" % (len(bad), len(want)) if bad else "MATCH"))
        if not bad:
            print("  %08x %x %s %s" % (address, size, args.source, section.name))
            for key, values in found.items():
                print("  %s = %s%s" % (key, " or ".join("%08x %s" % (v, names.get(v, "")) for v in sorted(values)),
                                       "  INCONSISTENT" if len(values) > 1 else ""))
        if args.show or bad and size <= 400:
            left, right = listing(blob[address - first:address - first + size], address), listing(struct.pack("<%dI" % len(want), *want), address)
            for i, (a, b) in enumerate(zip(left, right)):
                print("  %s %4x %-44s %s" % ("*" if i in bad else " ", 4 * i, a, b))


main()
