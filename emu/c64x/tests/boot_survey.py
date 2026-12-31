#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0-or-later
"""What the image touches outside memory when it starts: boot_survey.py BUILD_DIR [CYCLES] [-v].
Runs from c_int00 in the bare core, where a register only holds what was written to it, so the start stops
at the first one that has to answer; the order of the accesses up to there shows what a machine for it needs."""
import ctypes
import os
import struct
import sys

from dsp import Dsp, DspError, symbols


class Io(ctypes.Structure):
    _fields_ = [(name, ctypes.c_uint32) for name in ("addr", "pc", "reads", "writes", "value")] + [("cycle", ctypes.c_uint64)]


BLOCKS = [
    (0x01800000, 0x01840000, "EMIF"), (0x01840000, 0x01880000, "cache control"), (0x018c0000, 0x01900000, "McBSP 0"),
    (0x01900000, 0x01940000, "McBSP 1"), (0x01940000, 0x01980000, "timer 0"), (0x01980000, 0x019c0000, "timer 1"),
    (0x019c0000, 0x019c0200, "interrupt selector"), (0x01b3f000, 0x01b40000, "device configuration"),
    (0x01a00000, 0x01a40000, "EDMA"), (0x01ac0000, 0x01b00000, "timer 2"), (0x01b00000, 0x01b40000, "GPIO"),
    (0x01b40000, 0x01b80000, "I2C"), (0x01b4c000, 0x01b50000, "McASP"), (0x01c00000, 0x01c40000, "PCI"),
    (0x01c40000, 0x01c80000, "video port 0"), (0x01c44000, 0x01c48000, "video port 1"), (0x01c48000, 0x01c4c000, "video port 2"),
    (0x01c80000, 0x01cc0000, "EMAC and MDIO"), (0x02000000, 0x02000040, "QDMA"), (0x60000000, 0x70000000, "EMIF B"),
    (0x74000000, 0x7c000000, "video port FIFOs"), (0x90000000, 0xc0000000, "EMIF A CE1 to CE3"),
]


# Cache operations: the word counts read 0 when the operation is done.
DONE_AT_ONCE = [(0x01844000, 0x2000)]


def block(addr):
    best = None
    for low, high, name in BLOCKS:
        if low <= addr < high and (best is None or high - low < best[0]):
            best = high - low, name
    return best[1] if best else "?"


def main():
    build = os.path.abspath(sys.argv[1])
    cycles = int(sys.argv[2]) if len(sys.argv) > 2 else 300_000_000
    dsp = Dsp(build, os.environ["ELF"])
    lib, handle = dsp.lib, ctypes.c_void_p(dsp.d)
    lib.dsp_io.restype = ctypes.POINTER(Io)
    lib.dsp_io.argtypes = [ctypes.c_void_p, ctypes.c_uint]
    lib.dsp_survey(handle, 1)
    for base, size in DONE_AT_ONCE:
        lib.dsp_survey_zero(handle, base, size)
    names = sorted((address, name) for name, address in symbols().items())

    def where(pc):
        found = [n for a, n in names if a <= pc]
        return found[-1] if found else "?"

    def report(start, title, end):
        print(title)
        blocks = {}
        for i in range(start, lib.dsp_io_count(handle)):
            io = lib.dsp_io(handle, i).contents
            blocks.setdefault(block(io.addr), []).append(io)
        for name, found in sorted(blocks.items(), key=lambda item: item[1][0].cycle):
            print("  %s: %d registers from cycle %d, in or after %s" % (name, len(found), found[0].cycle, where(found[0].pc)))
            if len(found) <= 8 and "-v" not in sys.argv:
                found = found[:8]
            elif "-v" not in sys.argv:
                continue
            for io in found:
                print("    %08x %d reads, %d writes, last %08x" % (io.addr, io.reads, io.writes, io.value))
        print("  " + end)

    dsp.reset()
    try:
        # main() polls the word the host sets when its side of the queues is ready.
        dsp.step(dsp.names["c_int00"], 2_000_000)
        count = lib.dsp_io_count(handle)
        report(0, "from reset:", "after %d cycles at %08x in %s, polling the host's ready word at 80000000" % (
            dsp.cycles(), dsp.pc(), where(dsp.pc())))
        dsp.write(0x80000000, struct.pack("<I", 0xc0c0))
        dsp.step(1, cycles)
        report(count, "after the host's ready word:", "after %d cycles at %08x in %s; IER %08x, CSR %08x, ISTP %08x" % (
            dsp.cycles(), dsp.pc(), where(dsp.pc()), dsp.creg(4), dsp.creg(1), dsp.creg(5)))
    except DspError as e:
        report(0, "all accesses:", str(e))


if __name__ == "__main__":
    main()
