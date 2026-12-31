#!/usr/bin/env python3
import argparse
import bisect
import os
import re
import struct
import subprocess
import tempfile
from concurrent.futures import ThreadPoolExecutor

import ticoff

CROSS = os.path.join(os.environ["BINUTILS_TIC6X"], "bin/tic6x-elf-")
AS = [CROSS + "as", "-march=c64x", "-mlittle-endian", "-mno-dsbt"]
LINE = re.compile(r"\s*([0-9a-f]+):\s+([0-9a-f]{8})\s+(.*)")
BRANCH = re.compile(r"^((?:\|\| )?(?:\[!?[ab]\d\] )?(?:b|bnop|bdec|bpos|callp|addkpc) \.S\d+X? )(0x[0-9a-f]+)\b(.*)$")
MVK = re.compile(r"^((?:\|\| )?(?:\[(!?[ab]\d)\] )?)mvk (\.S\dX?) (-?\d+),([ab]\d+)$")
MVKH = re.compile(r"^((?:\|\| )?(?:\[(!?[ab]\d)\] )?)mvkh (\.S\dX?) (0x[0-9a-f]+|-?\d+),([ab]\d+)$")
REACH = 64


def records(data):
    shoff, shnum = struct.unpack_from("<I", data, 0x20)[0], struct.unpack_from("<H", data, 0x30)[0]
    offset, size = max((struct.unpack_from("<16xII", data, shoff + 40 * i) for i in range(shnum)), key=lambda s: s[1])
    end, found = offset + size, []
    while offset < end:
        address, length = struct.unpack_from("<II", data, offset)
        found.append((address, data[offset + 8:offset + 8 + length]))
        offset += 8 + length
    if offset != end:
        raise SystemExit("load records do not fill the payload")
    return found


def sections(path):
    for line in open(path):
        if line.strip() and not line.startswith("#"):
            name, address, size, kind = line.split()
            yield name, int(address, 16), int(size, 16), kind


def units(path):
    for line in open(path):
        if line.strip() and not line.startswith("#"):
            address, size, source, *flags = line.split()
            yield int(address, 16), int(size, 16), os.path.splitext(os.path.basename(source))[0], source, flags


def symbols(path):
    for line in open(path):
        if line.strip() and not line.startswith("#"):
            address, name, *_ = line.split()
            yield int(address, 16), name


def aliases(path):
    for line in open(path):
        if line.strip() and not line.startswith("#"):
            address, _, *names = line.split()
            yield from ((int(address, 16), name) for name in names)


def disassemble(blob, base):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        f.write(blob)
        f.flush()
        out = subprocess.run([CROSS + "objdump", "-D", "-z", "-b", "binary", "-m", "tic6x", "-EL",
                              "--adjust-vma=%#x" % base, f.name], check=True, capture_output=True, text=True).stdout
    lines = {}
    for m in filter(None, map(LINE.match, out.splitlines())):
        lines[int(m[1], 16)] = re.sub(r"\s+", " ", re.sub(r"<[^>]*>", "", m[3])).strip()
    return lines


class Image:
    def __init__(self, found, layout, names):
        self.names = names
        self.aliases = []
        self.changed, self.room = set(), []
        self.sections, self.text, self.labels = [], {}, set()
        for (name, address, size, kind), (at, blob) in zip(layout, found, strict=True):
            if (address, size) != (at, len(blob)):
                raise SystemExit("%s: the layout has %x+%x, the file %x+%x" % (name, address, size, at, len(blob)))
            self.sections.append((name, address, blob, kind))
        self.spans = sorted((a, a + len(b), k) for _, a, b, k in self.sections)
        self.starts = [s[0] for s in self.spans]
        for name, address, blob, kind in self.sections:
            if kind == "code":
                self.text.update(disassemble(blob, address))
        for address, line in self.text.items():
            m = BRANCH.match(line)
            if m and self.known(int(m[2], 16)):
                self.labels.add(int(m[2], 16))
        self.pairs = {}
        for name, address, blob, kind in self.sections:
            if kind == "code":
                self.find_pairs(address, len(blob))
            else:
                self.find_pointers(address, blob)

    def kind(self, address):
        i = bisect.bisect_right(self.starts, address) - 1
        return self.spans[i][2] if i >= 0 and address < self.spans[i][1] else None

    def freed(self, address):
        return any(start <= address < end for start, end in self.room)

    def instruction(self, address):
        line = self.text.get(address)
        return bool(line) and "<undefined" not in line and "unknown" not in line

    def known(self, address):
        kind = self.kind(address)
        if kind == "code":
            return address % 4 == 0 and not self.text.get(address, "||").startswith("||")
        return kind is not None

    def find_pairs(self, start, size):
        lows, last = {}, {}
        for address in range(start, start + size, 4):
            line = self.text.get(address, "")
            low, high = MVK.match(line), MVKH.match(line)
            if low:
                lows[low[2], low[5]] = address, int(low[4])
                last[low[5]] = low[2]
            elif high and (high[2] or last.get(high[5]), high[5]) in lows:
                at, value = lows.pop((high[2] or last[high[5]], high[5]))
                target = int(high[4], 0) & 0xffff0000 | value & 0xffff
                if address - at <= 4 * REACH and target >= 0x80000000 and self.known(target):
                    self.pairs[at] = self.pairs[address] = target
                    self.labels.add(target)

    def find_pointers(self, address, blob):
        for offset in range(-address % 4, len(blob) - 3, 4):
            value = struct.unpack_from("<I", blob, offset)[0]
            if value >= 0x80700000 and value % 4 == 0 and self.known(value):
                self.pairs[address + offset] = value
                self.labels.add(value)

    def symbol(self, address):
        if address in self.names:
            return self.names[address]
        return "%s_%08x" % ({"code": "L", "data": "D"}[self.kind(address)], address)

    def code_line(self, address):
        line = self.text[address]
        if address in self.pairs:
            m = MVK.match(line)
            if m:
                return "%smvkl %s %s,%s" % (m[1], m[3], self.symbol(self.pairs[address]), m[5])
            m = MVKH.match(line)
            return "%smvkh %s %s,%s" % (m[1], m[3], self.symbol(self.pairs[address]), m[5])
        m = BRANCH.match(line)
        if m:
            target = int(m[2], 16)
            return m[1] + (self.symbol(target) if target in self.labels else "%#x" % target) + m[3]
        return line


def head(name, address, kind):
    flags = '"ax"' if kind == "code" else '"aw"'
    return ['\t.section "%s",%s,@progbits' % (name, flags)]


def include(image, start, size, stem):
    lines = ["\t.global " + stem, '\t.include "%s.s"' % stem]
    if stem in image.changed:
        return lines
    if start in image.first:
        lines += ["\t.global " + image.first[start], "\t.set %s, %s" % (image.first[start], stem)]
    for at in sorted(a for a in image.labels if start < a < start + size):
        lines += ["\t.global " + image.symbol(at), "\t.set %s, %s + %d" % (image.symbol(at), image.symbol(start), at - start)]
    return lines


def code(image, name, address, blob, raw, taken=()):
    lines, where = head(name, address, "code"), {}
    inside = {a: (start, size, stem) for start, size, stem, *_ in taken for a in range(start, start + size, 4)}
    words = struct.unpack("<%dI" % (len(blob) // 4), blob)
    joined = False
    for i, word in enumerate(words):
        at = address + 4 * i
        if at in inside:
            if at == inside[at][0]:
                lines += include(image, *inside[at])
            joined = False
            continue
        if taken and image.freed(at):
            lines.append("\t.word 0")
            joined = False
            continue
        if at in image.labels:
            lines += ["\t.global " + image.symbol(at), image.symbol(at) + ":"]
        if at in raw:
            lines.append("\t.word 0x%08x\t; %s" % (word, image.text.get(at, "")))
            joined = False
        else:
            line = image.code_line(at)
            if line.startswith("|| ") and not joined:
                line = line[3:]
            lines.append("\t" + line)
            joined = True
        where[len(lines)] = at
    return lines, where


def data(image, name, address, blob, taken=()):
    lines = head(name, address, "data")
    taken = {start: (size, stem) for start, size, stem, *_ in taken if address <= start < address + len(blob)}
    covered = {a for start, (size, _) in taken.items() for a in range(start + 1, start + size)}
    marks = sorted({address, address + len(blob)}
                   | {a for a in image.labels if address <= a < address + len(blob)}
                   | {a for p in image.pairs if address <= p < address + len(blob) for a in (p, p + 4)}
                   | {a for start, (size, _) in taken.items() for a in (start, start + size)}
                   | {a for span in image.room for a in span if address <= a <= address + len(blob)})
    marks = [a for a in marks if a not in covered]
    for start, end in zip(marks, marks[1:]):
        if start in taken:
            lines += include(image, start, *taken[start])
            continue
        if image.freed(start):
            lines.append("\t.zero %d" % (end - start))
            continue
        if start in image.labels:
            lines += ["\t.global " + image.symbol(start), image.symbol(start) + ":"]
        if start in image.pairs and end == start + 4:
            lines.append("\t.long " + image.symbol(image.pairs[start]))
            continue
        chunk = blob[start - address:end - address]
        zeros = len(chunk) if not any(chunk) else 0
        if zeros > 16:
            lines.append("\t.zero %d" % zeros)
            continue
        for i in range(0, len(chunk), 16):
            lines.append("\t.byte " + ",".join("0x%02x" % b for b in chunk[i:i + 16]))
    return lines


def assemble(source, output):
    return subprocess.run(AS + ["-o", output, source], capture_output=True, text=True)


def linked(image, obj, name, address, output):
    names = {a: image.symbol(a) for a in image.labels}
    script = output + ".lds"
    undefined = subprocess.run([CROSS + "nm", "-u", obj], check=True, capture_output=True, text=True).stdout.split()
    by_name = {n: a for a, n in names.items()}
    with open(script, "w") as f:
        f.write("".join("%s = 0x%08x;\n" % (n, by_name[n]) for n in undefined if n in by_name))
        f.write('SECTIONS { "%s" 0x%08x : SUBALIGN(1) { *("%s") } /DISCARD/ : { *(*) } }\n' % (name, address, name))
    done = subprocess.run([CROSS + "ld", "-EL", "-e", "0", "-T", script, "-o", output, obj], capture_output=True, text=True)
    if done.returncode:
        return done.stderr
    subprocess.run([CROSS + "objcopy", "-O", "binary", "-j", name, output, output + ".bin"], check=True)
    return open(output + ".bin", "rb").read()


def packet_heads(blob, address, raw):
    grown = set(raw)
    for at in raw:
        at -= 4
        while at >= address and blob[at - address] & 1:
            grown.add(at)
            at -= 4
    return grown


def settle(image, name, address, blob, path, taken):
    raw = {address + i for i in range(0, len(blob) - 3, 4) if not image.instruction(address + i)}
    with tempfile.TemporaryDirectory() as work:
        for _ in range(40):
            raw = packet_heads(blob, address, raw)
            lines, where = code(image, name, address, blob, raw)
            open(path, "w").write("\n".join(lines) + "\n")
            done = assemble(path, work + "/o")
            bad = {where[int(n)] for n in re.findall(r"^[^:\n]*:(\d+): Error", done.stderr, re.M) if int(n) in where}
            if not bad:
                if done.returncode:
                    raise SystemExit(done.stderr[:2000])
                got = linked(image, work + "/o", name, address, work + "/elf")
                if isinstance(got, str):
                    raise SystemExit("%s: %s" % (name, got[:2000]))
                bad = {address + i for i in range(0, len(blob), 4) if got[i:i + 4] != blob[i:i + 4]}
                if len(got) < len(blob) or len(got) - len(blob) >= 32:
                    raise SystemExit("%s: %x bytes, not %x" % (name, len(got), len(blob)))
                if not bad:
                    if taken:
                        lines, _ = code(image, name, address, blob, raw, taken)
                        open(path, "w").write("\n".join(lines) + "\n")
                    return len(raw), len(blob) // 4
            if bad <= raw:
                raise SystemExit("%s: %s cannot be written" % (name, ", ".join("%08x" % a for a in sorted(bad)[:5])))
            raw |= bad
    raise SystemExit(name + ": does not settle")


def functions(path):
    for address, size, source, section, flags in ticoff.functions(path):
        yield address, size, ticoff.unit_name(source, section), source, flags


def room(dropped, taken):
    spans = []
    for start, end in dropped:
        for at, size, *_ in sorted(u for u in taken if start <= u[0] < end):
            spans.append((start, at))
            start = at + size
        spans.append((start, end))
    return [(start, end) for start, end in spans if start < end]


def plain_references(image, dropped, taken):
    inside = lambda value: any(start <= value < end for start, end in dropped)
    compiled = {at for start, size, *_ in taken for at in range(start & ~3, start + size, 4)}
    found = []
    for name, address, blob, kind in image.sections:
        lows = {}
        for at in range(address + -address % 4, address + len(blob) - 3, 4):
            value = struct.unpack_from("<I", blob, at - address)[0]
            low, high = MVK.match(image.text.get(at, "")), MVKH.match(image.text.get(at, ""))
            if low:
                lows[low[5]] = int(low[4])
            if at in compiled or image.pairs.get(at) == value and kind == "data":
                continue
            if inside(value) and not image.instruction(at) or high and high[5] in lows and at not in image.pairs and inside(int(high[4], 0) & 0xffff0000 | lows[high[5]] & 0xffff):
                found.append(at)
    return found


def variant(image, path, taken):
    stock, changed = path.partition("+")[0], ticoff.changed(path)
    if not changed:
        return
    dropped = [(a, a + size) for a, size, source, section, _ in ticoff.functions(stock) if (source, section) in changed]
    dropped = [(start, end) for start, end in dropped if image.kind(start)]
    image.changed = {ticoff.unit_name(source, section) for source, section in changed}
    image.room = room(dropped, taken)
    for start, size, stem, *_ in taken:
        if stem in image.changed and not any(a <= start and start + size <= e for a, e in dropped):
            raise SystemExit("%s: %08x+%x is not in room that the changed files leave" % (stem, start, size))
    stale = [name for at, name in image.aliases if any(a <= at < e for a, e in dropped)]
    plain = plain_references(image, dropped, taken)
    if stale or plain:
        raise SystemExit("changed files are referred to by a plain number: %s" % " ".join(stale + ["%08x" % at for at in plain]))


def script(image):
    lines = ["SECTIONS", "{"]
    for name, address, blob, kind in sorted(image.sections, key=lambda s: s[1]):
        lines.append('  "%s" 0x%08x : SUBALIGN(1) { KEEP(*("%s")) }' % (name, address, name))
    lines.append("  __c6xabi_DSBT_BASE = 0x%08x;" % ticoff.STATIC_BASE)
    lines += ["  %s = 0x%08x;" % (n, a) for a, n in sorted([*image.names.items(), *image.first.items()]) if image.kind(a) is None]
    lines += ["  %s = 0x%08x;" % (n, a) for a, n in image.aliases]
    return "\n".join(lines + ["  /DISCARD/ : { *(*) }", "}"]) + "\n"


def main():
    p = argparse.ArgumentParser()
    p.add_argument("elf")
    p.add_argument("layout")
    p.add_argument("units")
    p.add_argument("functions")
    p.add_argument("symbols")
    p.add_argument("out")
    p.add_argument("--only")
    args = p.parse_args()
    taken = [*units(args.units), *functions(args.functions)]
    named = dict(symbols(args.symbols))
    changed = {ticoff.unit_name(source, section) for source, section in ticoff.changed(args.functions)}
    names = {**named, **{start: stem for start, _, stem, *_ in taken if stem not in changed}}
    if len(set(names.values())) != len(names):
        raise SystemExit("a name is used twice: %s" % ", ".join(sorted({n for n in names.values() if list(names.values()).count(n) > 1})))
    image = Image(records(open(args.elf, "rb").read()), sections(args.layout), names)
    image.labels |= set(names)
    image.aliases = [*aliases(args.symbols)]
    image.first = {start: named[start] for start, _, stem, *_ in taken if named.get(start, stem) != stem and stem not in changed}
    taken = [unit for unit in taken if image.kind(unit[0])]
    for start, size, stem, *_ in taken:
        if not any(a <= start and start + size <= a + len(b) for _, a, b, _ in image.sections):
            raise SystemExit("%s: %08x+%x is not inside one section" % (stem, start, size))
    for (start, size, stem, *_), (after, _, other, *_) in zip(sorted(taken), sorted(taken)[1:]):
        if start + size > after:
            raise SystemExit("%s and %s overlap" % (stem, other))
    variant(image, args.functions, taken)
    os.makedirs(args.out, exist_ok=True)

    def one(section):
        name, address, blob, kind = section
        path = "%s/%s.s" % (args.out, name)
        mine = [u for u in taken if address <= u[0] < address + len(blob)]
        if kind == "code":
            return name, settle(image, name, address, blob, path, mine)
        open(path, "w").write("\n".join(data(image, name, address, blob, mine)) + "\n")
        return name, None

    chosen = [s for s in image.sections if not args.only or s[0] == args.only]
    raw = total = 0
    with ThreadPoolExecutor(os.cpu_count() // 2) as pool:
        for name, count in pool.map(one, chosen):
            if count:
                raw, total = raw + count[0], total + count[1]
                if count[0]:
                    print("%s: %d of %d words raw" % (name, *count))
    open(args.out + "/link.lds", "w").write(script(image))
    print("%d sections, %d instruction words, %d raw" % (len(chosen), total, raw))


if __name__ == "__main__":
    main()
