#!/usr/bin/env python3
"""Write the Unicode normalization tables of libtools as C from UnicodeData.txt: norm_gen.py <UnicodeData.txt> <out.c>"""
import sys

LETTER, NUMBER, CASED, DECOMPOSES, HANGUL, INVALID = 1, 2, 4, 8, 16, 32
NONE = 0xFFFF
SYLLABLES = range(0xAC00, 0xD7A4)
EXCLUDED = {
    *range(0x958, 0x960), 0x9DC, 0x9DD, 0x9DF, 0xA33, 0xA36, *range(0xA59, 0xA5C), 0xA5E, 0xB5C, 0xB5D,
    0xF43, 0xF4D, 0xF52, 0xF57, 0xF5C, 0xF69, 0xF76, 0xF78, 0xF93, 0xF9D, 0xFA2, 0xFA7, 0xFAC, 0xFB9, 0x2ADC,
    0xFB1D, 0xFB1F, *range(0xFB2A, 0xFB4F), *range(0x1D15E, 0x1D165), *range(0x1D1BB, 0x1D1C1),
}


def load(path):
    chars = {}
    first = 0
    for line in open(path, encoding="ascii"):
        f = line.rstrip("\n").split(";")
        cp = int(f[0], 16)
        if f[1].endswith(", First>"):
            first = cp
            continue
        for c in range(first, cp + 1) if f[1].endswith(", Last>") else (cp,):
            chars[c] = f
    chars.setdefault(0, chars[1])
    return chars


def utf8(cp):
    if cp < 0x80:
        return cp
    if cp < 0x800:
        return 0xC080 | cp >> 6 << 8 | cp & 63
    if cp < 0x10000:
        return 0xE08080 | cp >> 12 << 16 | (cp >> 6 & 63) << 8 | cp & 63
    return 0xF0808080 | cp >> 18 << 24 | (cp >> 12 & 63) << 16 | (cp >> 6 & 63) << 8 | cp & 63


def signed(code):
    return code - (1 << 32) if code >> 31 else code


class Tables:
    def __init__(self, chars):
        self.chars = chars
        self.klass = {c: int(f[3]) for c, f in chars.items()}
        self.lower = {c: int(f[13], 16) for c, f in chars.items() if f[13]}
        self.lower[0x3C2] = 0x3C3
        self.full = {}
        self.compose()
        self.records()
        self.trie()

    def decompose(self, cp):
        if cp not in self.full:
            field = self.chars[cp][5]
            out = []
            parts = [int(x, 16) for x in field.split() if x[0] != "<"]
            for c in [y for x in parts for y in self.decompose(x)] if parts else [cp]:
                i = len(out)
                while self.klass[c] and i and self.klass[out[i - 1]] > self.klass[c]:
                    i -= 1
                out.insert(i, c)
            self.full[cp] = out
        return self.full[cp]

    def compose(self):
        self.pairs = {}
        self.parts = set()
        for cp, f in self.chars.items():
            d = f[5].split()
            if len(d) == 2 and d[0][0] != "<":
                a, b = int(d[0], 16), int(d[1], 16)
                self.parts |= {a, b}
                if cp not in EXCLUDED and not self.klass[a] and not self.klass[cp]:
                    self.pairs[a, b] = cp
        self.first = {c: i for i, c in enumerate(sorted({a for a, _ in self.pairs}))}
        self.second = {c: i for i, c in enumerate(sorted({b for _, b in self.pairs}))}
        self.width = len(self.first) + 1

    def flags(self, cp):
        f = self.chars[cp]
        return (LETTER if f[2][0] == "L" else 0) | (NUMBER if f[2][0] == "N" else 0) \
            | (CASED if f[2] in ("Lu", "Ll", "Lt") else 0) | (DECOMPOSES if f[5] else 0) \
            | (DECOMPOSES | HANGUL if cp in SYLLABLES else 0)

    def records(self):
        decomposed = [c for c in sorted(self.chars) if self.chars[c][5]]
        offset = {}
        size = 0
        for c in decomposed:
            offset[c] = size
            size += 1 + len(self.decompose(c))
        cell = {cp: self.second[b] * self.width + self.first[a] for (a, b), cp in self.pairs.items()}
        nfirst, nsecond = len(self.first), len(self.second)
        own = set(self.parts) | set(self.lower) | set(self.lower.values()) | set(decomposed)
        own |= {x for c in decomposed for x in self.decompose(c)}

        def props(c):
            return (self.second.get(c, nsecond), self.first.get(c, nfirst), offset.get(c, 0), self.klass[c],
                    self.flags(c), self.lower.get(c, -1))

        named = {props(c) for c in own}
        shared = {props(c): c for c in sorted(self.chars, key=lambda c: signed(utf8(c))) if c not in own}
        rest = [c for c in own if c not in cell] + [c for k, c in shared.items() if k not in named]
        order = sorted(cell, key=cell.get) + sorted(rest, key=lambda c: (*props(c), signed(utf8(c))))
        self.index = {c: i for i, c in enumerate(order)}
        lead = {}
        for c in order:
            lead.setdefault(props(c), self.index[c])
        self.unassigned, self.invalid = len(order), len(order) + 1
        for c in self.chars:
            if c not in self.index:
                self.index[c] = lead[props(c)]
        self.recs = [(utf8(c), self.index[self.lower[c]] if c in self.lower else NONE, self.flags(c), self.klass[c],
                      offset.get(c, 0), self.first.get(c, nfirst), self.second.get(c, nsecond)) for c in order]
        self.recs += [(0, NONE, 0, 0, 0, nfirst, nsecond), (0, NONE, DECOMPOSES | HANGUL | INVALID, 255, NONE, NONE, NONE)]
        self.decomp = [x for c in decomposed for x in [len(self.decompose(c))] + [self.index[y] for y in self.decompose(c)]]
        cells = self.width * (nsecond + 1)
        used = sorted(cell.values())
        self.blocks = [0] * ((cells + 15) // 16)
        self.cells = [255] * cells
        for i, m in enumerate(used):
            if i == 0 or used[i - 1] >> 4 != m >> 4:
                self.blocks[m >> 4] = i
            self.cells[m] = i - self.blocks[m >> 4]

    def trie(self):
        codes = {utf8(c): self.index.get(c, self.unassigned) for c in range(0x200000)}
        self.nodes = []
        seen = {}
        tops = {c >> 21 for c in codes}

        def node(values):
            values = tuple(values)
            if values not in seen:
                seen[values] = len(self.nodes)
                self.nodes.append(values)
            return seen[values]

        def build(prefix, shifts):
            bits, rest = shifts[0], shifts[1:]
            if not rest:
                return node(codes.get(prefix << bits | i, self.invalid) for i in range(1 << bits))
            low = sum(rest)
            return node([build(prefix << bits | i, rest) if (prefix << bits | i) in live[low] else empty(rest)
                         for i in range(1 << bits)])

        def empty(shifts):
            if not shifts:
                return self.invalid
            return node([empty(shifts[1:])] * (1 << shifts[0]))

        live = {low: {c >> low for c in codes} for low in (13, 6, 3)}
        self.top = [build(i, (8, 7, 3, 3)) if i in tops else empty((8, 7, 3, 3)) for i in range(2048)]


def rows(values, per=16):
    values = [str(v) for v in values]
    return ",\n".join("    " + ", ".join(values[i:i + per]) for i in range(0, len(values), per))


def write(t, out):
    out.write('#include "norm.h"\n\nconst NormRec norm_recs[] = {\n')
    out.write(",\n".join("    { 0x%x, %d, %d, %d, %d, %d, %d, 0 }" % r for r in t.recs))
    out.write("\n};\n")
    for kind, name, values in ("unsigned short", "norm_blocks", t.blocks), ("unsigned char", "norm_pairs", t.cells):
        out.write("\nconst %s %s[] = {\n%s\n};\n" % (kind, name, rows(values)))
    out.write("\nconst NormDecomp norm_decomp = { {\n%s\n} };\n" % rows(t.decomp))
    for i in reversed(range(len(t.nodes))):
        out.write("\nstatic const struct { unsigned short next[%d]; } node%d = { {\n%s\n} };\n"
                  % (len(t.nodes[i]), i, rows(t.nodes[i])))
    out.write("\nconst NormTop norm_top = { {\n%s\n} };\n" % rows(t.top))
    out.write("\nconst unsigned short *const norm_trie[] = {\n%s\n};\n"
              % rows(["node%d.next" % i for i in range(len(t.nodes))] + ["norm_top.next"], 8))


if __name__ == "__main__":
    with open(sys.argv[2], "w") as f:
        write(Tables(load(sys.argv[1])), f)
