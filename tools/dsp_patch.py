#!/usr/bin/env python3
"""dsp_patch.py <NvDspCodecs.elf> <patches.txt> <out>: the changed image from the firmware's and the patch file
dsp_patch.py --make <NvDspCodecs.elf> <changed.elf> <patches.txt>: the patch file from a built image
dsp_patch.py --check <NvDspCodecs.elf> <changed.elf> <patches.txt> <stamp>: fails when the patch file does not give the built image"""
import hashlib
import struct
import sys

import dspelf

ROW = 32
HEAD = "# The improved NvDspCodecs.elf as changes to the firmware's: made by tools/dsp_patch.py --make, not by hand.\n"


def records(path):
    data = open(path, "rb").read()
    code, found, at = dspelf.contents(path)[".nvidia.dspcode"][1], [], 0
    while at < len(code):
        address, size = struct.unpack_from("<II", code, at)
        found.append((address, bytearray(code[at + 8:at + 8 + size])))
        at += 8 + size
    if at != len(code):
        raise SystemExit("%s: load records do not fill the payload" % path)
    return hashlib.sha256(data).hexdigest(), found


def apply(stock, patches):
    digest, found = records(stock)
    added = []
    for line in open(patches):
        words = line.split()
        if not words or line.startswith("#"):
            continue
        if words[0] == "sha256":
            if words[1] != digest:
                raise SystemExit("%s is not the image %s was made for" % (stock, patches))
            continue
        address, new = int(words[0].lstrip("+"), 16), bytes.fromhex(words[1])
        if words[0].startswith("+"):
            if added and address == added[-1][0] + len(added[-1][1]):
                added[-1][1].extend(new)
            else:
                added.append((address, bytearray(new)))
            continue
        blob = next((blob for start, blob in found if start <= address and address + len(new) <= start + len(blob)), None)
        if blob is None:
            raise SystemExit("%08x+%x is not in a load record" % (address, len(new)))
        start = next(start for start, b in found if b is blob)
        blob[address - start:address - start + len(new)] = new
    return b"".join(struct.pack("<II", address, len(blob)) + blob for address, blob in found + added)


def make(stock, changed, patches):
    digest, old = records(stock)
    _, new = records(changed)
    if [(a, len(b)) for a, b in old] != [(a, len(b)) for a, b in new[:len(old)]]:
        raise SystemExit("%s: the firmware's load records have moved" % changed)
    lines = [HEAD, "sha256 %s\n" % digest]
    for (address, before), (_, after) in zip(old, new):
        at = 0
        while at < len(before):
            if before[at] == after[at]:
                at += 1
                continue
            end = at + 1
            while end < len(before) and end - at < ROW and before[end:end + 4] != after[end:end + 4]:
                end += 1
            lines.append("%08x %s\n" % (address + at, after[at:end].hex()))
            at = end
    for address, blob in new[len(old):]:
        lines += ["+%08x %s\n" % (address + at, blob[at:at + ROW].hex()) for at in range(0, len(blob), ROW)]
    return "".join(lines)


def main():
    if sys.argv[1] == "--make":
        open(sys.argv[4], "w").write(make(*sys.argv[2:5]))
    elif sys.argv[1] == "--check":
        stock, changed, patches, stamp = sys.argv[2:]
        if apply(stock, patches) != dspelf.contents(changed)[".nvidia.dspcode"][1]:
            raise SystemExit("%s does not give %s: make it again with tools/dsp_patch.py --make %s %s %s" % (
                patches, changed, stock, changed, patches))
        open(stamp, "w").close()
    else:
        stock, patches, output = sys.argv[1:]
        dspelf.write(output, apply(stock, patches))


if __name__ == "__main__":
    main()
