# SPDX-License-Identifier: GPL-2.0-or-later
"""The DM642's peripherals on their own, then the image's start on it up to the host's first messages:
the ready word, the queue table, the API version, the heartbeat and the 1 ms tick behind it."""
import struct

from machine import Machine, MS, REPLY, HOST_BASE

SDRAM = 0x80100000
PARAM = 0x01a00000
CIPRL, CIERL, CCERL, ERL, EERL, ECRL, ESRL = (0x01a0ffe4 + 4 * i for i in range(7))
QDMA, QDMA_SUBMIT = 0x02000000, 0x02000020
TIMER1 = 0x01980000
PCI = 0x01c00000
FS, LINK, TCINT, TWO_D_DST, TWO_D_SRC = 1, 2, 1 << 20, 1 << 23, 1 << 26
INC = 1
IDLE = 0x0001e000
API_VERSION = 0x4026
HEARTBEAT_START = 0xd700
HEARTBEAT_STARTED = 0x1780
ALIVE, HEARTBEAT_INTERVAL = 0x464, 500


def options(esize=0, sum=INC, dum=INC, tcc=None, flags=0):
    return esize << 27 | sum << 24 | dum << 21 | (TCINT | tcc << 16 if tcc is not None else 0) | flags


def pattern(n, seed=1):
    return bytes((seed * 37 + i * 11 + (i >> 8)) & 0xff for i in range(n))


class Checks:
    def __init__(self):
        self.count = self.failed = 0

    def equal(self, what, got, expected):
        self.count += 1
        if got != expected:
            self.failed += 1
            show = lambda v: v.hex() if isinstance(v, bytes) and len(v) <= 32 else "%r" % (v if not isinstance(v, bytes) else v[:32])
            print("  FAIL %s: got %s, expected %s" % (what, show(got), show(expected)))

    def true(self, what, condition, detail=""):
        self.equal(what + (" (%s)" % detail if detail and not condition else ""), bool(condition), True)


def param(m, entry, opt, src, cnt, dst, idx=0, rld=0):
    for i, word in enumerate((opt, src, cnt, dst, idx, rld)):
        m.set_io(PARAM + 24 * entry + 4 * i, word)


def peripherals(build, c):
    m = Machine(build)
    m.write(0, struct.pack("<I", IDLE))
    data = pattern(4096)
    m.write(SDRAM, data)

    # QDMA: a block of words, then the same as bytes into a 2D block with a gap between the lines
    for i, word in enumerate((options(tcc=5, flags=FS), SDRAM, 256, SDRAM + 0x2000)):
        m.set_io(QDMA + 4 * i, word)
    m.set_io(QDMA_SUBMIT + 0x10, 0)
    c.equal("QDMA frame of 256 words", m.read(SDRAM + 0x2000, 1024), data[:1024])
    c.equal("QDMA completion code", m.io(CIPRL), 1 << 5)
    m.set_io(CIPRL, 1 << 5)
    c.equal("completion cleared by writing 1", m.io(CIPRL), 0)
    m.write(SDRAM + 0x4000, bytes(0x800))
    for i, word in enumerate((options(esize=2, flags=FS | TWO_D_DST), SDRAM, 7 << 16 | 16, SDRAM + 0x4000, 40 << 16)):
        m.set_io(QDMA + 4 * i, word)
    m.set_io(QDMA_SUBMIT + 0x10, 40 << 16)
    expected = bytearray(0x800)
    for line in range(8):
        expected[56 * line:56 * line + 16] = data[16 * line:16 * line + 16]
    c.equal("QDMA 1D to 2D, 8 lines of 16 bytes with 40 between them", m.read(SDRAM + 0x4000, 0x800), bytes(expected))
    m.write(SDRAM + 0x5000, bytes(0x100))
    for i, word in enumerate((options(esize=2, flags=FS | TWO_D_SRC), SDRAM + 0x4000, 7 << 16 | 16, SDRAM + 0x5000, 40 << 16)):
        m.set_io(QDMA + 4 * i, word)
    m.set_io(QDMA_SUBMIT + 0x10, 40 << 16)
    c.equal("QDMA 2D to 1D back", m.read(SDRAM + 0x5000, 128), data[:128])

    # an event channel, element synchronised: 3 frames of 4 halfwords, one element per event, then its link
    m.write(SDRAM + 0x6000, bytes(64))
    param(m, 9, options(esize=1, tcc=9, flags=LINK), SDRAM, 2 << 16 | 4, SDRAM + 0x6000, rld=4 << 16 | 0x600)
    param(m, 64, options(esize=1, tcc=10), SDRAM + 0x100, 2, SDRAM + 0x6020)
    m.set_io(EERL, 0)
    for event in range(11):
        m.set_io(ESRL, 1 << 9)
    c.equal("11 events moved 11 halfwords", m.read(SDRAM + 0x6000, 24), data[:22] + bytes(2))
    c.equal("counts after 11 events: last frame, one element left", m.io(PARAM + 24 * 9 + 8), 1)
    c.equal("no completion before the last element", m.io(CIPRL), 0)
    m.set_io(ESRL, 1 << 9)
    c.equal("completion code after 12 events", m.io(CIPRL), 1 << 9)
    c.equal("the linked set is loaded", [m.io(PARAM + 24 * 9 + 4 * i) for i in range(4)],
            [options(esize=1, tcc=10), SDRAM + 0x100, 2, SDRAM + 0x6020])
    m.set_io(ESRL, 1 << 9)
    m.set_io(ESRL, 1 << 9)
    c.equal("the linked set runs and completes", (m.read(SDRAM + 0x6020, 4), m.io(CIPRL)), (data[0x100:0x104], 1 << 9 | 1 << 10))
    m.set_io(CIPRL, 0xffffffff)

    # frame synchronised with indices, chained into a second channel by its completion code
    m.write(SDRAM + 0x7000, bytes(64))
    param(m, 12, options(sum=3, dum=INC, tcc=13, flags=FS), SDRAM, 4, SDRAM + 0x7000, idx=0x100 << 16 | 8)
    param(m, 13, options(esize=2, tcc=14, flags=FS), SDRAM + 0x200, 8, SDRAM + 0x7020)
    m.set_io(CCERL, 1 << 13)
    m.set_io(ESRL, 1 << 12)
    c.equal("frame with an element index of 8", m.read(SDRAM + 0x7000, 16), b"".join(data[8 * i:8 * i + 4] for i in range(4)))
    c.equal("source moved by the frame index", m.io(PARAM + 24 * 12 + 4), SDRAM + 0x100)
    c.equal("chained channel ran", (m.read(SDRAM + 0x7020, 8), m.io(CIPRL)), (data[0x200:0x208], 1 << 13 | 1 << 14))
    m.set_io(CCERL, 0)
    m.set_io(CIPRL, 0xffffffff)

    # an event that is not enabled waits in ER
    param(m, 2, options(tcc=2, flags=FS), SDRAM, 1, SDRAM + 0x7040)
    m.set_io(TIMER1 + 4, 1000)
    m.set_io(TIMER1, 0x2c0)
    m.dspint()
    m.run(8 * 1000 * 10 + 100)
    c.equal("timer 1 count wraps at its period", m.io(TIMER1 + 8) < 1000, True)
    c.equal("timer 1 event latched", m.io(ERL) >> 2 & 1, 1)
    c.equal("not served while disabled", m.io(CIPRL), 0)
    m.set_io(EERL, 1 << 2)
    c.equal("served when enabled", (m.io(ERL) >> 2 & 1, m.io(CIPRL)), (0, 1 << 2))
    m.set_io(TIMER1, 0)
    before = m.io(TIMER1 + 8)
    m.run(8000)
    c.equal("a held timer stands still", m.io(TIMER1 + 8), before)

    # PCI master: 64 bytes from the host and back to another place
    m.write(HOST_BASE + 0x100, pattern(64, 9), host=True)
    for to_pci, host in ((2, 0x100), (1, 0x400)):
        m.set_io(PCI + 0x10, SDRAM + 0x8000)
        m.set_io(PCI + 0x14, HOST_BASE + host)
        m.set_io(PCI + 0x18, 64 << 16 | to_pci)
        c.equal("transfer in progress", (m.io(PCI + 0x18) & 7, m.io(PCI + 0x24, 2)), (to_pci, 64))
        m.run(2000)
        c.equal("transfer done", (m.io(PCI + 0x18) & 7, m.io(PCI + 0x24, 2), m.io(PCI + 8) >> 6 & 1), (0, 0, 1))
        m.set_io(PCI + 8, 1 << 6)
    c.equal("PCI master read and write", m.read(HOST_BASE + 0x400, 64, host=True), pattern(64, 9))
    m.set_io(PCI + 0x10, SDRAM + 0x8000)
    m.set_io(PCI + 0x14, 0x10)
    m.set_io(PCI + 0x18, 64 << 16 | 2)
    m.run(2000)
    c.equal("master abort outside the host's memory", m.io(PCI + 8) >> 2 & 1, 1)
    c.equal("host interrupt request", (m.set_io(PCI, 1 << 3), m.host_irqs(), m.set_io(PCI, 1 << 4), m.set_io(PCI, 1 << 3),
                                       m.host_irqs())[1::3], (1, 1))


def boot(build, elf, c):
    m = Machine(build, elf)
    took = m.boot()
    print("  ready answer %#x after %.2f ms of DSP time" % (m.u32(0x80000004), took / MS))
    c.equal("queues", [(q[0], q[1], q[2]) for q in m.queues], [(0, 0, 128), (1, 0, 128), (0, 1, 128), (1, 1, 128)])
    c.true("queues and status lie in the first 4 MB of SDRAM", all(0x80000000 <= a < 0x80400000 for q in m.queues for a in q[3:])
           and 0x80000000 <= m.status < 0x80400000)
    c.equal("status block magic", m.read(m.status, 8), struct.pack("<II", 0x44535057, 0x41544348))
    ident, words = m.ask(API_VERSION)
    c.equal("API version", (ident, words[1]), ((API_VERSION & 0x3fff) | REPLY, 1005))
    c.equal("one host interrupt for the answer", m.host_irqs(), 1)
    ident, words = m.ask(HEARTBEAT_START, args=(HEARTBEAT_INTERVAL,))
    c.equal("heartbeat started", ident, HEARTBEAT_STARTED)
    m.run(MS)
    first = m.u32(m.status + ALIVE)
    m.run(10_000 * MS)
    beats = m.u32(m.status + ALIVE) - first
    c.equal("heartbeats in 10 s at an interval of %d ms" % HEARTBEAT_INTERVAL, beats, 10_000 // HEARTBEAT_INTERVAL)
    busy = m.insns()
    m.run(1000 * MS)
    print("  with the heartbeat and the mixer's 86 blocks a second: %.1f million instructions a second" % ((m.insns() - busy) / 1e6))
    c.true("the DSP waits for interrupts between blocks", m.insns() - busy < 20_000_000, "%d instructions" % (m.insns() - busy))
    m.reset()
    c.equal("held after a warm reset", (m.run(MS), m.pc()), (1, 0))
    m.set_u32(0x80000004, 0)
    took = m.boot()
    ident, words = m.ask(API_VERSION)
    c.equal("second start after a warm reset", (ident, words[1]), ((API_VERSION & 0x3fff) | REPLY, 1005))


def run(build, elf):
    c = Checks()
    peripherals(build, c)
    boot(build, elf, c)
    print("boot: %d checks, %d fail" % (c.count, c.failed))
    return int(c.failed > 0)
