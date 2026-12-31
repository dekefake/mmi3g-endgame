#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0-or-later
"""Decode every word of the image's code sections and compare the text with binutils' disassembly."""
import collections
import os
import re
import struct
import subprocess
import sys

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "../../..")
sys.path.insert(0, os.path.join(ROOT, "tools"))
import dspasm  # noqa: E402

# Forms outside the C64x set: binutils decodes them wherever data sits between functions.
FOREIGN = set("mpy32 mpy32u mpy32su mpy32us mpyi mpyid mpysp mpydp mpyspdp mpysp2dp addsp adddp subsp subdp "
              "abssp absdp rsqrsp rsqrdp rcpsp rcpdp cmpeqsp cmpeqdp cmpgtsp cmpgtdp cmpltsp cmpltdp dptrunc "
              "sptrunc spint dpint intsp intdp intspu intdpu spdp dpsp callp addsub addsub2 saddsub saddsub2 "
              "dmv dpack2 dpackx2 rpack2 shfl3 cmpy cmpyr cmpyr1 ddotp4 ddotph2 ddotph2r ddotpl2 ddotpl2r gmpy "
              "mpy2ir smpy32 xormpy ssub2 swe swenr dint rint spkernel spkernelr spmask spmaskr sploop sploopd "
              "sploopw spexit".split())


def main():
    tool, elf = sys.argv[1], sys.argv[2]
    found = dspasm.records(open(elf, "rb").read())
    layout = list(dspasm.sections(os.path.join(ROOT, "layout/NvDspCodecs.sections")))
    words, theirs = [], {}
    for (name, address, size, kind), (at, blob) in zip(layout, found, strict=True):
        if kind != "code":
            continue
        theirs.update(dspasm.disassemble(blob, address))
        words += [(address + i, struct.unpack_from("<I", blob, i)[0]) for i in range(0, len(blob) - 3, 4)]
    out = subprocess.run([tool], input="".join("%x %x\n" % w for w in words), capture_output=True, text=True, check=True).stdout
    ours = dict(line.split(" ", 1) for line in out.splitlines())
    same = foreign = unknown_both = silent = 0
    differ = collections.Counter()
    samples = {}
    names = collections.Counter()
    for address, word in words:
        mine = ours["%08x" % address]
        text = theirs.get(address, "")
        text = re.sub(r"^\|\| ", "", text)
        text = re.sub(r"0x([0-9a-f]+)", lambda m: "0x%08x" % int(m[1], 16), text)
        mnemonic = re.sub(r"^\[!?[ab]\d\] ", "", text).split(" ")[0] if text else ""
        if mine == text:
            same += 1
            names[re.sub(r"^\[!?[ab]\d\] ", "", mine).split(" ")[0] + " " + " ".join(re.sub(r"^\[!?[ab]\d\] ", "", mine).split(" ")[1:2])[:3]] += 1
        elif mine == "?" and (not text or "undefined" in text or "unknown" in text or mnemonic in FOREIGN or text.startswith(".word")):
            if text and mnemonic in FOREIGN:
                foreign += 1
            else:
                unknown_both += 1
        elif not text:
            silent += 1
        else:
            differ[mnemonic] += 1
            samples.setdefault(mnemonic, []).append("%08x %08x  ours: %-40s theirs: %s" % (address, word, mine, text))
    print("%d words: %d the same, %d C64x+/C67x forms in data, %d unknown to both, %d without text from binutils, %d differ"
          % (len(words), same, foreign, unknown_both, silent, sum(differ.values())))
    print("%d instruction forms (mnemonic and unit) agree" % len(names))
    for mnemonic, count in differ.most_common():
        print("%s: %d" % (mnemonic, count))
        for line in samples[mnemonic][:3]:
            print("   " + line)
    return 1 if differ else 0


if __name__ == "__main__":
    sys.exit(main())
