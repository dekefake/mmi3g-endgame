#!/usr/bin/env python3
"""Assembly for the parts of a firmware program that have no matching C, read from the firmware file at build time.

layout: `symbol <name> <address>` before the first object names a function that code refers to by address. `object <name>`
starts a source; under it `function <name> <start> <end>` (body of a function the C source also has),
`section <name> <start> <end>` (`common` is its common block), `symbol <name> <address>` and
`place <name> <start> <end> [<literal>...]` with the addresses of the string literals in the order the code has them.
Addresses are in hex. `import <name> <other>` names an import before another one: the order of the names decides which of
two in the same hash bucket has the first PLT slot.

stockasm.py splice <layout> <firmware> <object> <in.s> <out.s>: replace the listed functions of compiled assembly and
its .rodata, keeping the labels the remaining functions use.
stockasm.py object <layout> <firmware> <object> <out.s> [<in.s>...]: write a whole object, with the functions and data of
the `place` lines taken from the compiled assembly.

Words that hold the address of an import become references to it."""
import ast
import re
import struct
import sys

COPY = 162


class Program:
    def __init__(self, path):
        self.data = data = open(path, "rb").read()
        phoff, = struct.unpack_from("<I", data, 28)
        count, = struct.unpack_from("<H", data, 44)
        headers = [struct.unpack_from("<6I", data, phoff + 32 * i) for i in range(count)]
        self.segments = [(vaddr, offset, size) for kind, offset, vaddr, _, size, _ in headers if kind == 1]
        dynamic, size = next((h[2], h[4]) for h in headers if h[0] == 2)
        tags = dict(struct.unpack("<2I", self.read(dynamic + at, 8)) for at in range(0, size, 8))
        self.plt = {}
        for at in range(tags[23], tags[23] + tags[2], 12):
            _, info, _ = struct.unpack("<3I", self.read(at, 12))
            name, value = struct.unpack("<2I", self.read(tags[6] + 16 * (info >> 8), 8))
            self.plt[value] = self.string(tags[5] + name)

        self.dynsym = []
        for at in range(tags[6] + 16, tags[6] + 16 * struct.unpack("<2I", self.read(tags[4], 8))[1], 16):
            name, value, size, info, _, section = struct.unpack("<3I2BH", self.read(at, 16))
            self.dynsym.append((name, value, size, info & 15, section))
        self.dynsym = [(self.string(tags[5] + name), *rest) for name, *rest in sorted(self.dynsym)]
        self.copies = []
        for at in range(tags[7], tags[7] + tags[8], 12):
            _, info, _ = struct.unpack("<3I", self.read(at, 12))
            if info & 0xff == COPY:
                name, value, size = struct.unpack("<3I", self.read(tags[6] + 16 * (info >> 8), 12))
                self.copies.append((value, value + size, self.string(tags[5] + name)))

    def word(self, value):
        for start, end, name in self.copies:
            if start <= value < end:
                return "%s+%d" % (name, value - start)
        return self.plt.get(value, "0x%08x" % value)

    def read(self, address, size):
        for vaddr, offset, length in self.segments:
            if vaddr <= address and address + size <= vaddr + length:
                return self.data[offset + address - vaddr:][:size]
        raise ValueError("%08x is not in the file" % address)

    def string(self, address):
        out = b""
        while not out.endswith(b"\0"):
            out += self.read(address + len(out), 1)
        return out[:-1].decode()

    def lines(self, start, end, labels=()):
        labels = sorted((address, name) for name, address in labels if start <= address < end)
        out, at = [], start
        while at < end:
            while labels and labels[0][0] == at:
                out += ["\t.globl\t%s" % labels[0][1], "%s:" % labels[0][1]]
                labels.pop(0)
            stop = min([end] + [address for address, _ in labels])
            if at % 4 == 0 and at + 4 <= stop:
                word, = struct.unpack("<I", self.read(at, 4))
                out.append("\t.long\t%s" % self.word(word))
                at += 4
            else:
                out.append("\t.byte\t0x%02x" % self.read(at, 1)[0])
                at += 1
        return out


def compiled(paths, wanted):
    bodies, strings = {}, {}
    for number, path in enumerate(paths):
        text = re.sub(r"\.L(?=[A-Z]*\d)", ".L%d_" % number, open(path, encoding="latin-1").read())
        for thunk, name in re.findall(r"^\t\.set\t(\.L\w*THUNK\w*),(\S+)$", text, re.M):
            text = re.sub(re.escape(thunk) + r"\b", name, text)
        body = None
        for line in text.split("\n"):
            label = re.match(r"([A-Za-z_$][\w$.]*|\.L\d+_C\d+):", line)
            if label and label.group(1).startswith("."):
                body = strings.setdefault(label.group(1), [])
            elif label:
                body = bodies.setdefault(label.group(1), []) if label.group(1) in wanted - set(bodies) else None
            elif re.match(r"\t\.(section|text|data|bss|set|comm|local|global|globl|weak|type|size)\b", line):
                body = None if re.match(r"\t\.(section|text|data|bss)\b", line) else body
            elif body is not None:
                body.append(line)
    for body in bodies.values():
        while body and (not body[-1] or body[-1].startswith("\t.align")):
            body.pop()
    return bodies, strings


def named(program, item, body, literals, strings):
    names = list(dict.fromkeys(re.findall(r"\.L\d+_C\d+", "\n".join(body))))
    if len(names) != len(literals):
        raise ValueError("%s has %d literals, not %d" % (item, len(names), len(literals)))
    for name, address in zip(names, literals):
        value = constant(strings[name])
        if program.read(address, len(value)) != value:
            raise ValueError("%s: %08x is not %r" % (item, address, value))
    known = {name: "0x%08x" % address for name, address in zip(names, literals)}
    return [re.sub(r"\.L\d+_C\d+", lambda m: known[m.group(0)], line) for line in body]


def layout(path, name):
    functions, sections, symbols, imports, placed, order, current = {}, {}, [], {}, {}, [], None
    for line in open(path):
        words = line.split("#")[0].split()
        if not words:
            continue
        if words[0] == "object":
            current = words[1]
        elif current is None:
            imports[int(words[2], 16)] = words[1]
        elif current == name and words[0] == "import":
            order.append(words[1:])
        elif current == name:
            values = [int(word, 16) for word in words[2:]]
            if words[0] == "symbol":
                symbols.append((words[1], values[0]))
            elif words[0] == "place":
                placed[values[0]] = (words[1], *values[1:])
            else:
                (functions if words[0] == "function" else sections)[words[1]] = values
    return functions, sections, symbols, imports, placed, order


def constant(lines):
    out = b""
    for line in lines:
        kind, value = line.split(None, 1)
        if kind in (".string", ".ascii"):
            value = re.sub(r"\\(\d{1,3})", lambda m: "\\x%02x" % int(m.group(1), 8), value)
            out += ast.literal_eval("b" + value) + b"\0" * (kind == ".string")
        elif kind == ".long":
            out += struct.pack("<I", int(value, 0) & 0xffffffff)
        elif kind != ".align":
            raise ValueError("unexpected in .rodata: " + line)
    return out


def splice(program, functions, sections, lines):
    out, constants, at, rodata = [], [], 0, False
    while at < len(lines):
        line = lines[at]
        if re.match(r"\t?\.section\t\.rodata", line):
            rodata = True
        elif re.match(r"\t\.(text|data|bss|section)\b", line):
            rodata = False
            out.append(line)
        elif not rodata or line.startswith("\t.global\t"):
            name = line[:-1]
            out.append(line)
            if line.endswith(":") and name in functions:
                out += program.lines(*functions.pop(name))
                while not lines[at + 1].startswith("\t.size\t%s" % name):
                    at += 1
        elif re.fullmatch(r"\.LC\d+:", line):
            constants.append((line[:-1], []))
        elif line != "\t.align 2" or constants:
            constants[-1][1].append(line)
        at += 1
    if functions:
        raise ValueError("not in the source: " + " ".join(functions))
    if "rodata" in sections:
        start, end = sections["rodata"]
        stock = program.read(start, end - start)
        used = set(re.findall(r"\.LC\d+\b", "\n".join(out)))
        out += ["\t.section\t.rodata", "\t.align 2", ".Lstock:"] + program.lines(start, end)
        found = 0
        for label, body in constants:
            if label not in used:
                continue
            value = constant(body)
            for origin in found, 0:
                place = stock.find(value, origin)
                while place % 4 and place >= 0:
                    place = stock.find(value, place + 1)
                if place >= 0:
                    break
            else:
                raise ValueError("%s is not in the firmware: %r" % (label, value))
            found = place + len(value)
            out.append("\t.set\t%s, .Lstock+%d" % (label, place))
    elif constants:
        out.append("\t.section\t.rodata")
        for label, body in constants:
            out += ["\t.align 2", label + ":", *body]
    return out


def main():
    mode, path, firmware, name, *files = sys.argv[1:]
    program = Program(firmware)
    functions, sections, symbols, imports, placed, order = layout(path, name)
    program.plt.update(imports)
    if mode == "splice":
        out = splice(program, functions, sections, open(files[0]).read().split("\n"))
    else:
        bodies, strings = compiled(files[1:], {item for item, *_ in placed.values()})
        inside = lambda address: any(start <= address < end for start, end in sections.values())
        for item, address, *_ in program.dynsym if placed else []:
            if inside(address) and item not in dict(symbols):
                symbols.append((item, address))
        out = ["\t.set\t%s,0x%08x" % pair for pair in symbols if not inside(pair[1])] if placed else []
        names = [item for item, _, _, kind, section in program.dynsym if placed and (kind or not section)]
        for item, before in order:
            names.remove(item)
            names.insert(names.index(before), item)
        out += ["\t.globl\t" + item for item in names]
        for section, (start, end) in sections.items():
            if section == "common":
                out.append("\t.comm\t%s_common,%d,4" % (name, end - start))
                continue
            out += ["\t.section\t.%s%s" % (section, ',"aw",@nobits' * (section == "bss")), "\t.align 2"]
            if section == "bss":
                for address, item in sorted((address, item) for item, address in symbols if start <= address < end):
                    out += ["\t.space\t%d" % (address - start), "\t.globl\t%s" % item, "%s:" % item]
                    start = address
                out.append("\t.space\t%d" % (end - start))
                continue
            at = start
            out.append(".Lstart_%s:" % section)
            for address in sorted(address for address in placed if start <= address < end):
                item, stop, *literals = placed[address]
                out += program.lines(at, address, symbols)
                out += ["\t.globl\t%s" % item, "%s:" % item, *named(program, item, bodies[item], literals, strings)]
                out += ["\t.globl\t%s\n\t.set\t%s,%s+%d" % (label, label, item, where - address) for label, where in symbols
                        if address <= where < stop]
                out.append("\t.org\t.Lstart_%s+0x%x" % (section, stop - start))
                at = stop
            out += program.lines(at, end, symbols)
        out += ["\t.type\t%s,@%s\n\t.size\t%s,%d" % (item, ("object", "function")[kind - 1], item, size)
                for item, value, size, kind, _ in program.dynsym if placed and kind in (1, 2) and inside(value)]
        files = files[:1]
    open(files[-1], "w").write("\n".join(out) + "\n")


if __name__ == "__main__":
    main()
