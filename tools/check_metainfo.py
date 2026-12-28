#!/usr/bin/env python3
import os
import re
import sys
import zlib

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from fw_metainfo import BLOCK, metafile_checksum


def main():
    if len(sys.argv) != 4:
        sys.exit("usage: check_metainfo.py <card> <release> <version>")
    card, release, version = sys.argv[1:]
    text = open(os.path.join(card, "metainfo2.txt"), "rb").read().decode("latin-1")
    errors = []
    sections = {}
    for line in text.split("\r\n"):
        if m := re.fullmatch(r"\[(.+)\]", line):
            keys = sections.setdefault(m[1], {})
        elif m := re.fullmatch(r'(\w+) ?= ?"(.*)"', line):
            keys[m[1]] = m[2]

    def crc(name, data, want):
        if zlib.crc32(data) != int(want, 16):
            errors.append(f"{name}: checksum differs from metainfo2.txt")

    if metafile_checksum(text) != sections["common"]["MetafileChecksum"]:
        errors.append("metainfo2.txt: MetafileChecksum does not verify")
    if sections["common"]["release"] != release:
        errors.append(f"metainfo2.txt: release is not {release}")

    images = 0
    for name, keys in sections.items():
        for script in ("scriptPre", "scriptPost"):
            if script in keys:
                crc(keys[script], open(os.path.join(card, keys[script]), "rb").read(), keys[script + "CRC"])
        if "Link" in keys and keys["Link"][1:-1] not in sections:
            errors.append(f"[{name}]: links to a missing section")
        if "FileName" not in keys:
            continue
        images += 1
        unit, module = name.split("\\")[:2]
        path = "/".join(name.split("\\")[:-1] + [keys["FileName"]])
        data = open(os.path.join(card, path), "rb").read()
        if len(data) != int(keys["FileSize"]):
            errors.append(f"{path}: size differs from metainfo2.txt")
        for i in range(0, len(data), BLOCK):
            n = i // BLOCK
            crc(f"{path} block {n}", data[i:i + BLOCK], keys.get(f"CheckSum{n or ''}", "0"))
        if module in ("ifs-root", "efs-system") and keys["Version"] != version:
            errors.append(f"{path}: version is not {version}")
        if int(sections[f"{unit}\\ImageLayout\\{module}"]["ImageSize"]) != len(data):
            errors.append(f"{path}: size differs from the image layout")
    if not images:
        errors.append("metainfo2.txt: no images")

    for unit in {n.split("\\")[0] for n in sections if "\\ImageLayout\\" in n}:
        slots = sorted((int(k["ImageStartAddress"], 16), int(k["ImageSize"]), n) for n, k in sections.items()
                       if n.startswith(unit + "\\ImageLayout\\"))
        for (start, size, name), (following, _, _) in zip(slots, slots[1:]):
            if start + size > following:
                errors.append(f"[{name}]: {start + size - following} bytes too large for its place in the flash")
    if errors:
        sys.exit("\n".join(errors))


if __name__ == "__main__":
    main()
