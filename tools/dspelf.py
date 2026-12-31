#!/usr/bin/env python3
import struct
import sys

from dspasm import sections

INFO = b"NAME=NvDspCodecs.elf\nDATE=2008-12-09PST-07:22:34\nVERSION=nvidia-version-str-dsploader_6.0097.0033\n"
RAW = ("_binary__home_buildmeister_build_nStantMedia_nver6_audi_sop1_main_drivers_tsrm_utils_dsploader_"
       "NvDspCodecs_raw_")
NAMES = b"\0.symtab\0.strtab\0.shstrtab\0.nvidia.dspcode\0QNX_info\0"


def contents(path):
    data = open(path, "rb").read()
    shoff, shnum, shstrndx = struct.unpack_from("<I", data, 0x20)[0], *struct.unpack_from("<2H", data, 0x30)
    headers = [struct.unpack_from("<10I", data, shoff + 40 * i) for i in range(shnum)]
    names = headers[shstrndx][4]
    return {data[names + h[0]:data.index(b"\0", names + h[0])].decode(): (h[3], data[h[4]:h[4] + h[5]]) for h in headers}


def coff(data):
    count, optional = struct.unpack_from("<H", data, 2)[0], struct.unpack_from("<H", data, 16)[0]
    for at in range(22 + optional, 22 + optional + 48 * count, 48):
        _, address, size, raw = struct.unpack_from("<4I", data, at + 8)
        flags = struct.unpack_from("<I", data, at + 40)[0]
        if size and not flags & 0x13:
            yield address, bytes(size) if flags & 0x80 else data[raw:raw + size]


def loaded(path):
    data = open(path, "rb").read()
    if data[:4] != b"\x7fELF":
        parts = sorted(coff(data))
        start, blob = parts[0][0], b""
        for address, part in parts:
            if address < start + len(blob):
                raise SystemExit("%s: sections overlap at %x" % (path, address))
            blob = blob.ljust(address - start, b"\0") + part
        return start, blob + bytes(-len(blob) % 32)
    shoff, shnum = struct.unpack_from("<I", data, 0x20)[0], struct.unpack_from("<H", data, 0x30)[0]
    headers = [struct.unpack_from("<10I", data, shoff + 40 * i) for i in range(shnum)]
    parts = sorted((h[3], bytes(h[5]) if h[1] == 8 else data[h[4]:h[4] + h[5]]) for h in headers if h[2] & 2 and h[5])
    start, blob = parts[0][0], b""
    for address, part in parts:
        if address < start + len(blob):
            raise SystemExit("%s: sections overlap at %x" % (path, address))
        blob = blob.ljust(address - start, b"\0") + part
    return start, blob + bytes(-len(blob) % 32)


def symbols(size):
    names, table = b"\0", bytes(16) + b"".join(struct.pack("<3IBBH", 0, 0, 0, 3, 0, i) for i in (1, 2))
    for end, value, section in (("start", 0, 1), ("end", size, 1), ("size", size, 0xFFF1)):
        table += struct.pack("<3IBBH", len(names), value, 0, 0x10, 0, section)
        names += (RAW + end).encode() + b"\0"
    return table, names


def main():
    program, layout, output, *added = sys.argv[1:]
    built, code, taken = contents(program), b"", []
    for name, address, size, _ in sections(layout):
        at, blob = built[name]
        if at != address or len(blob) < size or any(blob[size:]):
            raise SystemExit("%s: %x+%x linked, %x+%x expected" % (name, at, len(blob), address, size))
        code += struct.pack("<II", address, size) + blob[:size]
        taken.append((address, address + size))
    for path in added:
        address, blob = loaded(path)
        if any(address < end and start < address + len(blob) for start, end in taken):
            raise SystemExit("%s: %x+%x overlaps a load record" % (path, address, len(blob)))
        code += struct.pack("<II", address, len(blob)) + blob
        taken.append((address, address + len(blob)))
    write(output, code)


def write(output, code):
    table, names = symbols(len(code))
    info = 0x34 + len(code)
    shstrtab = info + len(INFO)
    shoff = (shstrtab + len(NAMES) + 3) & ~3
    symtab = shoff + 6 * 40
    headers = [(0,) * 10, (0x1B, 1, 3, 0, 0x34, len(code), 0, 0, 1, 0), (0x2B, 1, 0, 0, info, len(INFO), 0, 0, 1, 0),
               (0x11, 3, 0, 0, shstrtab, len(NAMES), 0, 0, 1, 0), (1, 2, 0, 0, symtab, len(table), 5, 3, 4, 16),
               (9, 3, 0, 0, symtab + len(table), len(names), 0, 0, 1, 0)]
    ident = b"\x7fELF\1\1\1" + bytes(9)
    header = ident + struct.pack("<2H5I6H", 1, 42, 1, 0, 0, shoff, 0, 52, 0, 0, 40, 6, 3)
    body = (header + code + INFO + NAMES).ljust(shoff, b"\0") + b"".join(struct.pack("<10I", *h) for h in headers)
    open(output, "wb").write(body + table + names)


if __name__ == "__main__":
    main()
