# SPDX-License-Identifier: GPL-2.0-or-later
"""The worked examples of TI's SPRU732J: each instruction with the register and memory values the manual
prints before and after it. The manual is read from $C64X_MANUAL (pdftotext -layout of spru732j.pdf).
The core stores at once where the hardware stores two cycles later, so memory after a store is compared
only in an example's last column."""
import os
import re
import struct

from dsp import CREGS, Dsp, DspError, assemble, reg

MANUAL = os.environ.get("C64X_MANUAL", os.path.expanduser("~/.cache/c64x-manuals/spru732j.txt"))
NAME = re.compile(r"A\d+:A\d+|B\d+:B\d+|A\d{1,2}|B\d{1,2}|CSR|AMR|IRP|NRP|IFR|IER")
HALF = re.compile(r"[0-9A-Fx]{4}")
LAST = re.compile(r"[0-9A-Fx]{2,8}h")
BYTE = re.compile(r"[0-9A-Fx]{2}")
ORIGIN = 0x20000

# Examples whose printed numbers are wrong or do not apply, with the reason. They are run and must differ.
ERRATA = {
    ("LDB .D1 *++A4[5],A8", 1): "A4 is 0000 0400h before and 0000 4005h after",
    ("LDB .D1 *A4++[5],A8", 1): "A4 is 0000 0400h before and 0000 4005h after",
    ("LDB .D1 *++A4[A12],A8", 1): "A4 is 0000 0400h before and 0000 4006h after",
    ("LDDW .D1 *++A10[1],A1:A0", 1): "a big-endian example",
    ("LDDW .D1 *A4++[5],A9:A8", 1): "A4 is printed unchanged after its post-increment",
    ("SMPYLH .M1 A1,A2,A3", 1): "SAT is printed together with the result; the text and the SADD example have it a cycle later",
    ("SSHVL .M2 B12, B24, B25", 1): "187A 65FCh shifted right by one is 0C3D 32FEh, printed as 03CD 32FEh",
    ("STDW .D1 A3:A2, *A0++", 1): "stores a doubleword at 1004h, which is not aligned",
    ("STDW .D1 A9:A8, *++A4[A12]", 1): "A4 is printed as 4030h while the store goes to 4050h",
    ("STH .D1 A1,*+A10(4)", 1): "the base register is printed as B10 before the instruction",
    ("STNDW .D1 A3:A2, *A0++", 1): "the pair is printed as A3 before the instruction",
}


def examples():
    """(line, instruction, [(cycles after, name, values)]) per example; 0 cycles is the state before."""
    lines = open(MANUAL, encoding="utf-8", errors="replace").read().split("\n")
    i, found = 0, []
    while i < len(lines):
        m = re.match(r"^(?:Examples?\s+)?\s*Example(?: (\d+))?\s*$", lines[i])
        inline = re.match(r"^Example\s{3,}(\S.*)$", lines[i])
        if not m and not inline:
            i += 1
            continue
        j = i + 1
        text = inline[1] if inline else None
        while text is None and j < len(lines) and j < i + 4:
            if lines[j].strip():
                text = lines[j].strip()
            j += 1
        while j < len(lines) and "Before instruction" not in lines[j] and j < i + 8:
            j += 1
        if j >= len(lines) or "Before instruction" not in lines[j]:
            i += 1
            continue
        when, entries = [], []
        while j < len(lines):
            line = lines[j]
            if re.match(r"^\s*(Example|Examples)\b", line) or re.match(r"^[A-Z][A-Za-z0-9()]+\s{3,}\S", line) or "SPRU732J" in line:
                break
            if re.search(r"Before instruction|cycles? after", line):
                both = line + " " + lines[j + 1]
                when = ([0] if "Before instruction" in line else []) + [int(n) for n in re.findall(r"(\d+) cycles? after", both)]
            else:
                entries += [(cycles, name, values) for cycles, (name, values) in zip(when, columns(line))]
            j += 1
        if text and entries:
            found.append((i + 1, text, entries))
        i = j
    return found


def columns(line):
    """One printed row: [(name, [hex values])] per column."""
    tokens, i, found = line.split(), 0, []
    while i < len(tokens):
        if tokens[i] == "mem" and i + 1 < len(tokens):
            name, i = "mem " + tokens[i + 1], i + 2
        elif NAME.fullmatch(tokens[i]):
            name, i = tokens[i], i + 1
        else:
            i += 1
            continue
        values, partial = [], ""
        while i < len(tokens):
            ahead = tokens[i:i + 4]
            if LAST.fullmatch(tokens[i]) or HALF.fullmatch(tokens[i]):
                pass
            elif BYTE.fullmatch(tokens[i]) and any(LAST.fullmatch(t) and len(t) == 3 for t in ahead) \
                    and all(BYTE.fullmatch(t) for t in ahead[:[len(t) == 3 and bool(LAST.fullmatch(t)) for t in ahead].index(True)]):
                pass
            else:
                break
            partial += tokens[i].rstrip("h")
            if tokens[i].endswith("h"):
                values.append(partial)
                partial = ""
            i += 1
        if values:
            found.append((name, values))
    return found


def number(digits):
    digits = digits.replace(" ", "")
    return None if "x" in digits else int(digits, 16)


def place(dsp, name, values, check):
    """Sets (or with check compares) one printed row. Returns a message when a comparison fails."""
    if not values:
        return None
    if name.startswith("mem"):
        address = int(re.match(r"mem ([0-9A-Fa-f]+)", name)[1], 16)
        data = b""
        for v in values:
            digits = v.replace(" ", "")
            if "x" in digits:
                return None
            data += int(digits, 16).to_bytes(len(digits) // 2, "little")
        if check:
            got = dsp.read(address, len(data))
            return None if got == data else "%s is %s, the manual has %s" % (name, got.hex(), data.hex())
        dsp.write(address, data)
        return None
    if name in CREGS:
        v = number(values[0])
        if v is None:
            return None
        if check:
            got = dsp.creg(CREGS[name])
            return None if got == v else "%s is %08x, the manual has %08x" % (name, got, v)
        dsp.set_creg(CREGS[name], v)
        return None
    regs = [reg(r) for r in name.split(":")]
    if len(regs) == 2 and len(values) == 1:
        regs = regs[1:]
    for r, v in zip(regs, values):
        v = number(v)
        if v is None:
            continue
        if check:
            got = dsp.reg(r)
            if got != v:
                return "%s is %08x, the manual has %08x" % (name, got, v)
        else:
            dsp.set_reg(r, v)
    return None


COMMUTATIVE = {"ADD", "AND", "OR", "XOR", "MAX2", "MIN2", "MAXU4", "MINU4", "ADD2", "ADD4", "SADD", "MPY", "AVG2", "AVGU4"}


def source(text, swap=False):
    text = re.sub(r";.*", "", text).strip()
    text = re.sub(r"(?<=[\s,(\[])([0-9A-Fa-f]+)h(?=[,\s)\]]|$)", r"0x\1", text)
    m = re.match(r"(\S+)\s+(\.\S+)\s+(.*)", text)
    if m:
        name, unit, operands = m[1].upper(), m[2], [o.strip() for o in m[3].split(",")]
        if re.match(r"(LD|ST)(B|BU|H|HU|W|DW|NW|NDW)$", name) and re.match(r"\.D[12]$", unit):
            data = operands[-1] if name.startswith("LD") else operands[0]
            unit += "T1" if data.upper().startswith("A") else "T2"
        if swap and name in COMMUTATIVE and len(operands) == 3:
            operands[0], operands[1] = operands[1], operands[0]
        text = "%s %s %s" % (name, unit, ",".join(operands))
    return "\t" + text + "\n" + "\tnop\n" * 12


def build_example(text):
    try:
        return assemble(source(text), ORIGIN)
    except ValueError as e:
        if "wrong side" not in str(e):
            raise
        return assemble(source(text, True), ORIGIN)


def run(build, _elf):
    if not os.path.exists(MANUAL):
        print("manual: skipped, %s is missing (pdftotext -layout of TI's spru732j.pdf)" % MANUAL)
        return 0
    passed, failed, skipped, absent, mnemonics, seen = 0, [], [], [], set(), {}
    for line, text, entries in examples():
        try:
            code = build_example(text)
        except ValueError as e:
            skipped.append("line %d: %s: %s" % (line, text, str(e).split("\n")[-1][-70:]))
            continue
        store = re.match(r"ST(B|H|W|DW|NW|NDW)\b", text.upper())
        last = max(cycles for cycles, _, _ in entries)
        dsp = Dsp(build, check=True)
        dsp.write(ORIGIN, code)
        errors, now = [], 0
        try:
            for name, values in [(n, v) for cycles, n, v in entries if cycles == 0]:
                place(dsp, name, values, False)
            for cycles in sorted({cycles for cycles, _, _ in entries if cycles}):
                dsp.step(ORIGIN if not now else 1, cycles - now)
                now = cycles
                for name, values in [(n, v) for at, n, v in entries if at == cycles]:
                    if store and name.startswith("mem") and cycles != last:
                        continue
                    e = place(dsp, name, values, True)
                    if e:
                        errors.append("after %d: %s" % (cycles, e))
        except DspError as e:
            errors.append(str(e))
        seen[text] = seen.get(text, 0) + 1
        expected = ERRATA.get((text, seen[text]))
        if any("is not implemented" in e for e in errors):
            absent.append(text)
        elif bool(errors) == bool(expected):
            passed += 1
            mnemonics.add(text.split()[0].upper())
        else:
            failed.append("line %d: %s: %s" % (line, text, "; ".join(errors) or "passes, but is listed as a misprint"))
    foreign = [x for x in skipped if "not supported on this architecture" in x]
    print("manual: %d examples of %d instructions agree with SPRU732J, %d of them misprints that differ as expected, %d fail"
          % (passed, len(mnemonics), len(ERRATA), len(failed)))
    print("  not run: %d examples of C64x+ instructions, %d that GNU as does not take as printed, %d of instructions the core lacks"
          % (len(foreign), len(skipped) - len(foreign), len(absent)))
    for f in failed:
        print("  FAIL " + f)
    if os.environ.get("VERBOSE"):
        for x in skipped:
            print("  skip " + x)
    return len(failed)
