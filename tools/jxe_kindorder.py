"""jar2jxe (tools/jar2jxe.py) with the kind-run stream of chosen classes written in a given order: the firmware's
romizer build listed the stream's slots in another order than the emulated build, which writes them in index order
through j9vmall23 0x10015E20(state, kind, index) after 0x10015F84 starts a class, once per pass over the jar."""
import struct
import sys

import jar2jxe
from unicorn import UC_HOOK_CODE
from unicorn.arm_const import UC_ARM_REG_R1, UC_ARM_REG_R2

WRITER = 0x10015E20 - 0x10000000
BEGIN = 0x10015F84 - 0x10000000
FINISHED = "JVMJ2JX031I "
PROCESSING = "JVMJ2JX029I processing: "
RESTART = "restart"


def stream(rom, o):
    off = struct.unpack_from("<i", rom, o + 76)[0]
    if not off:
        return None
    p = o + 76 + off
    seq = []
    while rom[p] != 0xFF:
        kb, n = rom[p], rom[p + 1]
        p += 2
        for _ in range(n):
            if kb & 1:
                seq.append((kb + 1, rom[p]))
                p += 1
            else:
                seq.append((kb, struct.unpack_from("<H", rom, p)[0]))
                p += 2
    return seq


def streams(rom, classes):
    return {n: stream(rom, o) for n, (o, _) in classes.items()}


class Console:
    def __init__(self, out, quiet):
        self.out, self.quiet, self.buf, self.cls, self.phase = out, quiet, "", None, 0

    def write(self, s):
        self.buf += s
        while "\n" in self.buf:
            line, self.buf = self.buf.split("\n", 1)
            if line.startswith(PROCESSING):
                self.cls = line[len(PROCESSING):].strip()[:-6]
            elif line.startswith(FINISHED):
                self.phase += 1
            elif not self.quiet or "E " in line[:12]:
                self.out.write(line + "\n")

    def flush(self):
        self.out.flush()


def reordered(want, streams):
    return {n: s for n, s in streams.items() if want.get(n) and s != want[n] and sorted(s) == sorted(want[n])}


def run(argv, mounts, want, known=(), quiet=True, build=None):
    """want: class name -> stream to write, applied to the classes whose own stream holds the same slots. The first pass
    over the jar goes by the known streams, else by index order; where that was wrong, the run starts over with the
    streams it saw."""
    own = reordered(want, {**{n: sorted(s, key=lambda slot: slot[1]) for n, s in want.items() if s}, **dict(known)})
    rc, order, done, streams = attempt(argv, mounts, want, own, quiet, build)
    if rc == RESTART:
        rc, order, done, streams = attempt(argv, mounts, want, order, quiet, build)
    return rc, done, set(order) - done, streams


def attempt(argv, mounts, want, own, quiet, build):
    con = Console(sys.stdout, quiet)
    calls, written, names, done = {}, {}, [], set()
    order = dict(own)
    st = {"cls": None, "n": 0, "phase": 0, "k": 0}
    go = jar2jxe.Emu.run

    def begin(uc, addr, size, emu):
        if con.phase != st["phase"]:
            if st["phase"] == 0:
                order.clear()
                order.update(reordered(want, calls))
                if any(written[n] != (want[n] if n in order else s) for n, s in calls.items()):
                    emu.exit_code = RESTART
                    uc.emu_stop()
                    return
            st.update(phase=con.phase, k=0)
        if con.phase == 0:
            names.append(con.cls)
            calls[con.cls], written[con.cls] = [], []
        st["cls"] = names[st["k"]] if st["k"] < len(names) else None
        st["k"] += 1
        st["n"] = 0

    def write(uc, addr, size, emu):
        cls, j = st["cls"], st["n"]
        st["n"] += 1
        slot = new = uc.reg_read(UC_ARM_REG_R1), uc.reg_read(UC_ARM_REG_R2)
        have = order.get(cls)
        if have:
            if j < len(have) and have[j] == slot:
                new = want[cls][j]
                uc.reg_write(UC_ARM_REG_R1, new[0])
                uc.reg_write(UC_ARM_REG_R2, new[1])
                if con.phase and j == len(have) - 1:
                    done.add(cls)
            else:
                del order[cls]
                if con.phase:
                    raise RuntimeError("%s: slots changed between passes" % cls)
        if con.phase == 0:
            calls[cls].append(slot)
            written[cls].append(new)

    def run_hooked(self):
        if not getattr(self, "kind_hooks", False):
            self.kind_hooks = True
            base = self.modules["j9vmall23"][1]
            self.uc.hook_add(UC_HOOK_CODE, begin, self, begin=base + BEGIN, end=base + BEGIN)
            self.uc.hook_add(UC_HOOK_CODE, write, self, begin=base + WRITER, end=base + WRITER)
        return go(self)

    saved = sys.stdout
    jar2jxe.Emu.run = run_hooked
    sys.stdout = con
    try:
        argv = ["-verbose" if a == "-q" else a for a in argv]
        rc = jar2jxe.run(argv, mounts, build=build)
    finally:
        sys.stdout = saved
        jar2jxe.Emu.run = go
    return rc, order, done, calls
