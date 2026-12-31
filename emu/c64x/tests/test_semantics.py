# SPDX-License-Identifier: GPL-2.0-or-later
"""Pipeline rules and edge cases, with results worked out by hand from SPRU732J (not taken from the core):
delay slots, branches in flight, multicycle NOPs, conditions, reads before writes, 40-bit and 64-bit pairs,
circular addressing, saturation, interrupts, code changes and the checking mode."""
import struct

from dsp import A, B, CREGS, Dsp, DspError, STOP_IDLE, assemble, reg

ORIGIN = 0x20000
DATA = 0x10000
FAILURES = []
COUNT = [0]


def machine(build, source, regs=None, mem=None, cregs=None, check=True):
    dsp = Dsp(build, check=check)
    dsp.write(ORIGIN, assemble(source + "\n" + "\tnop\n" * 16, ORIGIN))
    for name, value in (regs or {}).items():
        dsp.set_reg(reg(name), value)
    for address, data in (mem or {}).items():
        dsp.write(address, data if isinstance(data, bytes) else struct.pack("<I", data))
    for name, value in (cregs or {}).items():
        dsp.set_creg(CREGS[name], value)
    return dsp


def expect(case, dsp, **want):
    COUNT[0] += 1
    for name, value in want.items():
        if name in CREGS:
            got = dsp.creg(CREGS[name])
        elif name == "pc":
            got = dsp.pc()
        elif name == "cycles":
            got = dsp.cycles()
        else:
            got = dsp.reg(reg(name))
        if got != value & 0xffffffff:
            FAILURES.append("%s: %s is %08x, expected %08x" % (case, name, got, value & 0xffffffff))


def case(build, name, source, cycles, regs=None, mem=None, cregs=None, **want):
    dsp = machine(build, source, regs, mem, cregs)
    try:
        dsp.step(ORIGIN, cycles)
    except DspError as e:
        FAILURES.append("%s: %s" % (name, e))
        return dsp
    expect(name, dsp, **want)
    return dsp


def words(source):
    code = assemble(source, ORIGIN)[:4 * len(source.strip().split("\n"))]
    return list(struct.unpack("<%dI" % (len(code) // 4), code))


def pipeline(build):
    # A load's result arrives after four delay slots, its address update at once.
    case(build, "load delay", """
        ldw .D1T1 *a4++,a5
        mv .L1 a5,a6
     || mv .S1 a4,a8
        nop 3
        mv .L1 a5,a7""", 6, regs={"a4": DATA, "a5": 0x11}, mem={DATA: 0x22}, a6=0x11, a7=0x22, a8=DATA + 4)
    case(build, "load delay, last slot", "\tldw .D1T1 *a4,a5\n\tnop 3\n\tmv .L1 a5,a6\n\tmv .L1 a5,a7", 6,
         regs={"a4": DATA, "a5": 0x11}, mem={DATA: 0x22}, a6=0x11, a7=0x22)
    case(build, "multiply delay", "\tmpy .M1 a1,a2,a3\n\tmv .L1 a3,a4\n\tmv .L1 a3,a5", 3,
         regs={"a1": 7, "a2": 6, "a3": 0x99}, a4=0x99, a5=42)
    case(build, "four-cycle delay", "\tdotp2 .M1 a1,a2,a3\n\tnop 2\n\tmv .L1 a3,a4\n\tmv .L1 a3,a5", 5,
         regs={"a1": 0x00020003, "a2": 0x00040005, "a3": 0x99}, a4=0x99, a5=23)
    # Five delay slots: the five packets after the branch run, the sixth does not.
    case(build, "branch delay slots", """
        b .S1 target
        add .L1 1,a1,a1
        add .L1 1,a1,a1
        add .L1 1,a1,a1
        add .L1 1,a1,a1
        add .L1 1,a1,a1
        add .L1 8,a1,a1
        add .L1 8,a1,a1
target: mvk .S1 77,a2""", 7, a1=5, a2=77)
    # Two branches one cycle apart: one packet at the first target, then the second target.
    case(build, "two branches in flight", """
        b .S1 first
        b .S1 second
        nop 4
        mvk .S1 1,a9
first:  add .L1 1,a1,a1
        add .L1 4,a1,a1
        add .L1 4,a1,a1
second: add .L1 2,a2,a2
        mvk .S1 5,a3""", 9, a1=1, a2=2, a3=5, a9=0)
    # A multicycle NOP ends when a branch lands: the target runs in cycle 6, not after nine idle cycles.
    case(build, "nop cut short by a branch", "\tb .S1 target\n\tnop 9\n\tmvk .S1 1,a9\ntarget:\tmvk .S1 77,a2\n\tmvk .S1 78,a3", 7,
         a2=77, a3=0, a9=0)
    case(build, "bnop taken", "\tbnop .S1 target,5\n\tmvk .S1 1,a9\ntarget:\tmvk .S1 77,a2\n\tmvk .S1 78,a3", 7, a2=77, a3=0, a9=0)
    case(build, "bnop not taken still idles", "\t[a1] bnop .S1 target,5\n\tmvk .S1 1,a9\n\tmvk .S1 2,a8\ntarget:\tmvk .S1 77,a2", 7,
         a9=1, a8=0, a2=0)
    case(build, "bnop register", "\tbnop .S2 b3,5\n\tmvk .S1 1,a9", 7, regs={"b3": ORIGIN + 0x40}, a9=0, pc=ORIGIN + 0x44)
    # BDEC branches while the counter is not negative and counts down only then.
    case(build, "bdec loop", "loop:\tbdec .S1 loop,a1\n\tadd .L1 1,a2,a2\n\tnop 4\n\tmvk .S1 9,a3", 6 * 5 + 1,
         regs={"a1": 3}, a1=-1, a2=5, a3=9)
    case(build, "bpos negative", "\tbpos .S1 target,a1\n\tnop 5\n\tmvk .S1 1,a9\ntarget:\tmvk .S1 77,a2", 7,
         regs={"a1": -1}, a9=1, a2=0, a1=-1)
    case(build, "bpos zero", "\tbpos .S1 target,a1\n\tnop 5\n\tmvk .S1 1,a9\ntarget:\tmvk .S1 77,a2", 7,
         regs={"a1": 0}, a9=0, a2=77, a1=0)
    case(build, "bdec with condition false", "\t[b0] bdec .S1 target,a1\n\tnop 5\n\tmvk .S1 1,a9\ntarget:\tmvk .S1 77,a2", 7,
         regs={"a1": 4}, a9=1, a1=4)
    dsp = case(build, "addkpc", "\taddkpc .S2 there,b3,2\n\tmvk .S1 1,a9\n\tnop\nthere:\tmvk .S1 2,a8", 3, a9=0)
    expect("addkpc value", dsp, b3=ORIGIN + 12)
    dsp.step(1, 1)
    expect("addkpc nops", dsp, a9=1)
    # An execute packet may cross a fetch packet; a branch into its middle runs only the rest.
    add, sub, orr = words("\tadd .L1 a1,a2,a3\n\tsub .S1 a1,a2,a4\n\tor .D1 a1,a2,a5")
    dsp = Dsp(build)
    dsp.write(ORIGIN + 0x18, struct.pack("<3I", add | 1, sub | 1, orr))
    dsp.set_reg(1, 12)
    dsp.set_reg(2, 5)
    dsp.step(ORIGIN + 0x18, 1)
    expect("packet across fetch packets", dsp, a3=17, a4=7, a5=13, cycles=1, pc=ORIGIN + 0x24)
    dsp = Dsp(build)
    dsp.write(ORIGIN + 0x18, struct.pack("<3I", add | 1, sub | 1, orr))
    dsp.set_reg(1, 12)
    dsp.set_reg(2, 5)
    dsp.step(ORIGIN + 0x1c, 1)
    expect("branch into a packet", dsp, a3=0, a4=7, a5=13, cycles=1)
    # A branch target is relative to the fetch packet of the branch, wherever in it the branch stands.
    case(build, "branch from the end of a fetch packet", "\tnop\n" * 7 + "\tb .S1 target\n\tnop 5\n\tmvk .S1 1,a9\n"
         + "\tnop\n" * 9 + "target:\tmvk .S1 77,a2", 14, a2=77, a9=0)


def conditions(build):
    for name in ("a0", "a1", "a2", "b0", "b1", "b2"):
        for value in (0, 1, 0x80000000):
            case(build, "condition %s=%x" % (name, value), "\t[%s] mvk .S1 1,a5\n\t[!%s] mvk .S1 1,a6" % (name, name), 2,
                 regs={name: value}, a5=int(value != 0), a6=int(value == 0))
    # Every instruction of a packet reads the registers as they were before the packet.
    case(build, "swap in one packet", "\tmv .L1 a1,a2\n || mv .S1 a2,a1", 1, regs={"a1": 1, "a2": 2}, a1=2, a2=1)
    case(build, "condition written in its packet", "\tmvk .S1 1,a1\n || [a1] mvk .S2 5,b5", 1, a1=1, b5=0)
    case(build, "operand written in its packet", "\tadd .L1 a1,a2,a1\n || add .S1 a1,a2,a3\n || add .D1 a1,a2,a2", 1,
         regs={"a1": 10, "a2": 3}, a1=13, a2=13, a3=13)
    case(build, "pointer updated in its packet", "\tldw .D1T1 *a4++[2],a5\n || mv .L1 a4,a6\n || add .S1 a4,a4,a7", 1,
         regs={"a4": DATA}, a4=DATA + 8, a6=DATA, a7=2 * DATA)
    case(build, "long written in its packet", "\taddu .L1 a1,a2,a5:a4\n || mv .S1 a5,a6\n || mv .D1 a4,a7", 1,
         regs={"a1": 0xffffffff, "a2": 2, "a4": 7, "a5": 9}, a4=1, a5=1, a6=9, a7=7)
    case(build, "exclusive writers", "\t[a1] mvk .S1 5,a3\n || [!a1] mvk .L1 6,a3\n || mv .D1 a3,a4", 1,
         regs={"a1": 0, "a3": 1}, a3=6, a4=1)
    case(build, "cross paths", "\tadd .L1X a1,b2,a3\n || sub .L2X b1,a2,b3\n || mpy .M1X a1,b2,a4", 2,
         regs={"a1": 100, "a2": 30, "b1": 7, "b2": 5}, a3=105, b3=-23, a4=500)
    # A load and a store of one packet to one address: the load sees the old contents.
    dsp = case(build, "load beside store", "\tstw .D1T1 a1,*a4\n || ldw .D2T2 *b4,b5\n\tnop 4\n\tldw .D2T2 *b4,b6\n\tnop 4", 11,
               regs={"a1": 0xaaaa5555, "a4": DATA, "b4": DATA}, mem={DATA: 0x11112222}, b5=0x11112222, b6=0xaaaa5555)
    # A store right after a load in the same cycle order: the next packet's load sees it.
    case(build, "store then load", "\tstw .D1T1 a1,*a4\n\tldw .D1T1 *a4,a5\n\tnop 4", 6,
         regs={"a1": 0x1234, "a4": DATA}, a5=0x1234)


def wide(build):
    case(build, "add to long", "\tadd .L1 a1,a2,a5:a4", 1, regs={"a1": 0x7fffffff, "a2": 1}, a4=0x80000000, a5=0)
    case(build, "add to long, negative", "\tadd .L1 a1,a2,a5:a4", 1, regs={"a1": -1, "a2": -1, "a5": 0x12345600},
         a4=0xfffffffe, a5=0xff)
    case(build, "addu carry", "\taddu .L1 a1,a2,a5:a4", 1, regs={"a1": 0xffffffff, "a2": 0xffffffff}, a4=0xfffffffe, a5=1)
    case(build, "long plus int", "\tadd .L1X b1,a3:a2,a5:a4", 1, regs={"b1": -2, "a2": 1, "a3": 0x7f}, a4=0xffffffff, a5=0x7e)
    case(build, "subu borrow", "\tsubu .L1 a1,a2,a5:a4", 1, regs={"a1": 1, "a2": 2}, a4=0xffffffff, a5=0xff)
    case(build, "shl long", "\tshl .S1 a3:a2,8,a5:a4", 1, regs={"a2": 0x12345678, "a3": 0xab}, a4=0x34567800, a5=0x12)
    case(build, "shl int to long", "\tshl .S1 a2,a1,a5:a4", 1, regs={"a2": 0x80000001, "a1": 4}, a4=0x10, a5=8)
    case(build, "shr long", "\tshr .S1 a3:a2,a1,a5:a4", 1, regs={"a2": 0, "a3": 0x80, "a1": 36}, a4=0xfffffff8, a5=0xff)
    case(build, "shru long", "\tshru .S1 a3:a2,a1,a5:a4", 1, regs={"a2": 0, "a3": 0x80, "a1": 36}, a4=8, a5=0)
    case(build, "sat positive", "\tsat .L1 a3:a2,a4\n\tnop", 2, regs={"a2": 0x80000000, "a3": 0}, cregs={"CSR": 0x100},
         a4=0x7fffffff, CSR=0x300)
    case(build, "sat negative", "\tsat .L1 a3:a2,a4\n\tnop", 2, regs={"a2": 0x7fffffff, "a3": 0xff}, cregs={"CSR": 0x100},
         a4=0x80000000, CSR=0x300)
    case(build, "sat in range", "\tsat .L1 a3:a2,a4\n\tnop", 2, regs={"a2": 0x80000000, "a3": 0xff}, cregs={"CSR": 0x100},
         a4=0x80000000, CSR=0x100)
    case(build, "cmpgt long", "\tcmpgt .L1X b1,a3:a2,a4\n || cmplt .L2X a1,b3:b2,b4", 1,
         regs={"b1": 0x7fffffff, "a2": 0, "a3": 1, "a1": 0x80000000, "b2": 0, "b3": 0x80}, a4=0, b4=0)
    case(build, "cmpltu long", "\tcmpltu .L1 a1,a3:a2,a4", 1, regs={"a1": 0xffffffff, "a2": 0, "a3": 1}, a4=1)
    case(build, "abs long", "\tabs .L1 a3:a2,a5:a4", 1, regs={"a2": 0, "a3": 0x80}, a4=0xffffffff, a5=0x7f)
    case(build, "norm long", "\tnorm .L1 a3:a2,a4", 1, regs={"a2": 1, "a3": 0}, a4=38)
    case(build, "mpyli sign", "\tmpyli .M1 a1,a2,a5:a4\n\tnop 3", 4, regs={"a1": 0xffff, "a2": 0x7fffffff},
         a4=0x80000001, a5=0xffffffff)
    case(build, "mpyhi", "\tmpyhi .M1 a1,a2,a5:a4\n\tnop 3", 4, regs={"a1": 0x7fff0000, "a2": 0x7fffffff},
         a4=0x7fff8001, a5=0x3fff)
    case(build, "mpylir rounds", "\tmpylir .M1 a1,a2,a4\n\tnop 3", 4, regs={"a1": 3, "a2": 0x4000}, a4=2)
    case(build, "dotp2 to pair", "\tdotp2 .M1 a1,a2,a5:a4\n\tnop 3", 4, regs={"a1": 0x80008000, "a2": 0x7fff7fff},
         a4=0x80010000, a5=0xffffffff)
    # Doublewords: aligned and not, and the scaled and unscaled offsets of the nonaligned forms.
    payload = bytes(range(0x30, 0x48))
    case(build, "lddw", "\tlddw .D1T1 *+a4[1],a7:a6\n\tnop 4", 5, regs={"a4": DATA}, mem={DATA: payload},
         a6=0x3b3a3938, a7=0x3f3e3d3c)
    case(build, "ldndw unscaled", "\tldndw .D1T1 *+a4(3),a7:a6\n\tnop 4", 5, regs={"a4": DATA}, mem={DATA: payload},
         a6=0x36353433, a7=0x3a393837)
    case(build, "ldndw scaled", "\tldndw .D1T1 *+a4[a1],a7:a6\n\tnop 4", 5, regs={"a4": DATA + 1, "a1": 1}, mem={DATA: payload},
         a6=0x3c3b3a39, a7=0x403f3e3d)
    dsp = case(build, "stndw", "\tstndw .D1T1 a7:a6,*a4++(5)\n\tldnw .D1T1 *-a4[1],a8\n\tnop 4", 6,
               regs={"a4": DATA + 1, "a6": 0x44332211, "a7": 0x88776655}, a4=DATA + 6, a8=0x55443322)
    if dsp.read(DATA, 10) != bytes([0, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0]):
        FAILURES.append("stndw: memory is %s" % dsp.read(DATA, 10).hex())
    case(build, "ldb sign, ldbu, ldh, ldhu", """
        ldb .D1T1 *a4,a5
        ldbu .D1T1 *a4,a6
        ldh .D1T1 *+a4[1],a7
        ldhu .D1T1 *+a4[1],a8
        ldw .D2T2 *+b14(8),b5
        nop 4""", 9, regs={"a4": DATA, "b14": DATA + 0x100}, mem={DATA: 0x8001ff80, DATA + 0x108: 0xcafe},
         a5=0xffffff80, a6=0x80, a7=0xffff8001, a8=0x8001, b5=0xcafe)


def circular(build):
    # AMR: A4 circular with BK0, B5 with BK1; blocks of 16 and 8 bytes.
    amr = 1 | 2 << 10 | 3 << 16 | 2 << 21
    case(build, "circular post-increment", "\tldw .D1T1 *a4++[1],a5\n\tnop 4", 5, regs={"a4": DATA + 12},
         mem={DATA + 12: 0x77}, cregs={"AMR": amr}, a4=DATA, a5=0x77)
    case(build, "circular pre-decrement", "\tldw .D1T1 *--a4[2],a5\n\tnop 4", 5, regs={"a4": DATA + 4},
         mem={DATA + 12: 0x78}, cregs={"AMR": amr}, a4=DATA + 12, a5=0x78)
    case(build, "circular addaw", "\taddaw .D1 a4,3,a6\n || subah .D2 b5,3,b6\n\taddab .D1 a7,20,a8", 2,
         regs={"a4": DATA + 8, "b5": DATA + 2, "a7": DATA + 8}, cregs={"AMR": amr}, a6=DATA + 4, b6=DATA + 4, a8=DATA + 28)
    case(build, "circular offset without update", "\tldw .D2T2 *+b5[3],b6\n\tnop 4", 5, regs={"b5": DATA + 4},
         mem={DATA: 0x79}, cregs={"AMR": amr}, b5=DATA + 4, b6=0x79)
    case(build, "linear when AMR is clear", "\taddaw .D1 a4,3,a6", 1, regs={"a4": DATA + 8}, a6=DATA + 20)
    case(build, "mvc amr", "\tmvc .S2 b1,amr\n\taddaw .D1 a4,3,a6\n\tmvc .S2 amr,b2", 3, regs={"b1": amr, "a4": DATA + 8},
         a6=DATA + 4, b2=amr)


def arithmetic(build):
    case(build, "shl by more than 31", "\tshl .S1 a1,a2,a3\n\tshl .S2 b1,b2,b3", 2,
         regs={"a1": 0xffffffff, "a2": 32, "b1": 0xffffffff, "b2": 31}, a3=0, b3=0x80000000)
    case(build, "shl count uses six bits", "\tshl .S1 a1,a2,a3", 1, regs={"a1": 0x0000ffff, "a2": 0x44}, a3=0x000ffff0)
    case(build, "shr by more than 31", "\tshr .S1 a1,a2,a3\n\tshr .S2 b1,b2,b3\n\tshru .S1 a1,a2,a4", 3,
         regs={"a1": 0x80000000, "a2": 40, "b1": 0x7fffffff, "b2": 63}, a3=0xffffffff, b3=0, a4=0)
    case(build, "sshl saturates", "\tsshl .S1 a1,4,a3\n\tsshl .S2 b1,4,b3\n\tsshl .S1 a2,4,a4\n\tnop", 4,
         regs={"a1": 0x08000000, "b1": 0xf7ffffff, "a2": 0x07ffffff}, cregs={"CSR": 0x100},
         a3=0x7fffffff, b3=0x80000000, a4=0x7ffffff0, CSR=0x300)
    case(build, "sshl count over 31", "\tsshl .S1 a1,a2,a3\n\tsshl .S2 b1,b2,b3", 2,
         regs={"a1": 1, "a2": 40, "b1": 0, "b2": 40}, a3=0x7fffffff, b3=0)
    case(build, "sshvl", "\tsshvl .M1 a1,a2,a3\n\tsshvl .M2 b1,b2,b3\n\tnop", 3,
         regs={"a1": 0x40000000, "a2": 1, "b1": 0x80000000, "b2": -40}, a3=0x7fffffff, b3=0xffffffff)
    case(build, "sshvr", "\tsshvr .M1 a1,a2,a3\n\tsshvr .M2 b1,b2,b3\n\tnop", 3,
         regs={"a1": 0xc0000000, "a2": -2, "b1": 0x12345678, "b2": 100}, a3=0x80000000, b3=0)
    case(build, "rotl", "\trotl .M1 a1,a2,a3\n\trotl .M2 b1,0,b3\n\tnop", 3,
         regs={"a1": 0x80000001, "a2": 33, "b1": 0x1234}, a3=3, b3=0x1234)
    case(build, "sadd, ssub", "\tsadd .L1 a1,a2,a3\n\tssub .L2 b1,b2,b3\n\tsadd .S1 a2,a2,a4\n\tnop", 4,
         regs={"a1": 0x7fffffff, "a2": 1, "b1": 0x80000000, "b2": 1}, cregs={"CSR": 0x100},
         a3=0x7fffffff, b3=0x80000000, a4=2, CSR=0x300)
    case(build, "smpy", "\tsmpy .M1 a1,a2,a3\n\tsmpyh .M2 b1,b2,b3\n\tnop 2", 4,
         regs={"a1": 0x8000, "a2": 0x8000, "b1": 0x40000000, "b2": 0x20000000}, cregs={"CSR": 0x100},
         a3=0x7fffffff, b3=0x10000000, CSR=0x300)
    case(build, "abs", "\tabs .L1 a1,a3\n\tabs .L2 b1,b3\n\tabs2 .L1 a2,a4", 3,
         regs={"a1": 0x80000000, "b1": -5, "a2": 0x8000fffe}, a3=0x7fffffff, b3=5, a4=0x7fff0002)
    case(build, "norm, lmbd", "\tnorm .L1 a1,a3\n\tnorm .L2 b1,b3\n\tlmbd .L1 1,a2,a4\n\tlmbd .L2 0,b2,b4\n\tnorm .L1 a5,a6", 5,
         regs={"a1": 0, "b1": 0xfffffffe, "a2": 0, "b2": 0xf0000000, "a5": 0x40000000}, a3=31, b3=30, a4=32, b4=4, a6=0)
    case(build, "subc divide step", "\tsubc .L1 a1,a2,a3\n\tsubc .L2 b1,b2,b3", 2,
         regs={"a1": 10, "a2": 3, "b1": 2, "b2": 3}, a3=15, b3=4)
    case(build, "ext, extu, set, clr", "\text .S1 a1,8,24,a3\n\textu .S2 b1,8,24,b3\n\tset .S1 a2,4,7,a4\n\tclr .S2 b2,28,31,b4", 4,
         regs={"a1": 0x12f45678, "b1": 0x12f45678, "a2": 0, "b2": 0xffffffff}, a3=0xfffffff4, b3=0xf4, a4=0xf0, b4=0x0fffffff)
    case(build, "ext, clr by register", "\text .S1 a1,a2,a3\n\tclr .S2 b1,b2,b3\n\tset .S1 a4,a5,a6", 3,
         regs={"a1": 0x12f45678, "a2": 8 << 5 | 24, "b1": 0xffffffff, "b2": 8 << 5 | 15, "a4": 0, "a5": 31 << 5 | 31},
         a3=0xfffffff4, b3=0xffff00ff, a6=0x80000000)
    case(build, "mvk, mvkh, addk", "\tmvk .S1 -2,a1\n\tmvkh .S1 0x12340000,a1\n\taddk .S1 -32768,a1\n\tmvk .L2 -16,b1\n\tmvk .D2 15,b2", 5,
         a1=0x12347ffe, b1=0xfffffff0, b2=15)
    case(build, "16-bit multiplies", """
        mpyu .M1 a1,a2,a3
        mpysu .M2 b1,b2,b3
        mpyhl .M1 a1,a2,a4
        mpyhslu .M2 b1,b2,b4
        mpylh .M1 a1,a2,a5
        mpyus .M2 b1,b2,b5
        mpy .M1 -3,a2,a6
        nop""", 8, regs={"a1": 0x8000ffff, "a2": 0x7ffffffe, "b1": 0x8000ffff, "b2": 0x7ffffffe},
         a3=0xfffd0002, b3=0xffff0002, a4=0x00010000, b4=0x80010000, a5=0xffff8001, b5=0xfffe0002, a6=6)
    case(build, "packed saturation", """
        sadd2 .S1 a1,a2,a3
        saddus2 .S2 b1,b2,b3
        saddu4 .S1 a4,a5,a6
        spack2 .S2 b4,b5,b6
        spacku4 .S1 a7,a8,a9""", 5,
         regs={"a1": 0x7fff8000, "a2": 0x0001ffff, "b1": 0xffff0001, "b2": 0x0001fffe, "a4": 0xff80017f, "a5": 0x01800180,
               "b4": 0x00008000, "b5": 0xffff7fff, "a7": 0x01007fff, "a8": 0xffff00ff},
         a3=0x7fff8000, b3=0xffff0000, a6=0xffff02ff, b6=0x7fff8000, a9=0xffff00ff)
    case(build, "packed compares", "\tcmpeq4 .S1 a1,a2,a3\n\tcmpgtu4 .S2 b1,b2,b3\n\tcmpgt2 .S1 a4,a5,a6\n\tcmpeq2 .S2 b4,b5,b6", 4,
         regs={"a1": 0x11223344, "a2": 0x11ff33ff, "b1": 0x80017f00, "b2": 0x7f028000, "a4": 0x8000ffff, "a5": 0x7fff8000,
               "b4": 0x12345678, "b5": 0x12340000}, a3=0xa, b3=0x8, a6=0x1, b6=0x2)
    case(build, "shr2, shru2", "\tshr2 .S1 a1,a2,a3\n\tshru2 .S2 b1,4,b3\n\tshr2 .S1 a1,31,a4", 3,
         regs={"a1": 0x80007ffe, "a2": 1, "b1": 0x8000fff0}, a3=0xc0003fff, b3=0x08000fff, a4=0xffff0000)
    case(build, "bit operations", "\tbitc4 .M1 a1,a3\n\tbitr .M2 b1,b3\n\tdeal .M1 a2,a4\n\tshfl .M2 b2,b4\n\tnop", 5,
         regs={"a1": 0xff0f0301, "b1": 0x80000001, "a2": 0xaaaa5555, "b2": 0xff0000ff},
         a3=0x08040201, b3=0x80000001, a4=0xff0000ff, b4=0xaaaa5555)


def interrupts(build):
    table = ORIGIN + 0x400
    isr = "\tmvk .S1 0x55,a9\n\tb .S2 irp\n\tnop 5\n"
    nmi = "\tmvk .S1 0x66,a8\n\tb .S2 nrp\n\tnop 5\n"
    loop = "loop:\tadd .L1 1,a1,a1\n\tb .S1 loop\n" + "\tnop\n" * 5

    def system(csr=0x101, ier=0x13):
        dsp = machine(build, loop, cregs={"CSR": csr, "IER": ier, "ISTP": table})
        dsp.write(table + 0x80, assemble(isr, table + 0x80))
        dsp.write(table + 0x20, assemble(nmi, table + 0x20))
        return dsp

    # A maskable interrupt: IRP, PGIE, GIE, the flag cleared, the vector from ISTP; B IRP restores GIE.
    dsp = system()
    dsp.step(ORIGIN, 3)
    dsp.irq(4)
    dsp.step(1, 4)
    expect("interrupt waits for the branch", dsp, a9=0, IFR=0x10, cycles=7)
    dsp.step(1, 30)
    expect("interrupt taken", dsp, a9=0x55, CSR=0x103, IFR=0)
    irp = dsp.creg(CREGS["IRP"])
    if irp != ORIGIN:
        FAILURES.append("interrupt: IRP is %08x, expected the branch target %08x (never a delay slot)" % (irp, ORIGIN))
    # With GIE clear the flag waits; setting GIE lets it in.
    dsp = system(csr=0x100)
    dsp.step(ORIGIN, 3)
    dsp.irq(4)
    dsp.step(1, 40)
    expect("interrupt masked by GIE", dsp, a9=0, IFR=0x10, CSR=0x100)
    dsp = system(ier=0x03)
    dsp.irq(4)
    dsp.step(ORIGIN, 40)
    expect("interrupt masked by IER", dsp, a9=0, IFR=0x10)
    dsp = system(ier=0x11)
    dsp.irq(4)
    dsp.step(ORIGIN, 40)
    expect("interrupt masked by NMIE", dsp, a9=0, IFR=0x10)
    # The lowest pending number wins; ISTP reads back with it.
    dsp = system(ier=0x33)
    dsp.write(table + 0xa0, assemble("\tmvk .S1 0x77,a7\n\tb .S2 irp\n\tnop 5\n", table + 0xa0))
    dsp.irq(5)
    dsp.irq(4)
    dsp.step(ORIGIN, 9)
    expect("priority", dsp, a9=0x55, a7=0, IFR=0x20)
    dsp.step(1, 40)
    expect("second interrupt after the first returns", dsp, a9=0x55, a7=0x77, IFR=0)
    # NMI: NRP, NMIE cleared until B NRP, GIE untouched.
    dsp = system(csr=0x100)
    dsp.step(ORIGIN, 8)
    dsp.irq(1)
    dsp.step(1, 8)
    expect("nmi entered", dsp, a8=0x66, IER=0x11, CSR=0x100)
    dsp.step(1, 20)
    expect("nmi returned", dsp, IER=0x13)
    # IDLE stops until an enabled interrupt, then continues behind it.
    dsp = machine(build, "\tmvk .S1 1,a1\n\tidle\n\tmvk .S1 2,a2\n" + loop, cregs={"CSR": 0x101, "IER": 0x13, "ISTP": table})
    dsp.write(table + 0x80, assemble(isr, table + 0x80))
    stop = dsp.step(ORIGIN, 50)
    expect("idle", dsp, a1=1, a2=0)
    if stop != STOP_IDLE:
        FAILURES.append("idle: the run ended with %d" % stop)
    dsp.irq(4)
    dsp.step(1, 30)
    expect("idle woken", dsp, a9=0x55, a2=2)
    # ISR, ICR and IFR through MVC.
    case(build, "isr, icr", "\tmvc .S2 b1,isr\n\tnop\n\tmvc .S2 ifr,b2\n\tmvc .S2 b3,icr\n\tnop\n\tmvc .S2 ifr,b4", 6,
         regs={"b1": 0x30, "b3": 0x10}, cregs={"CSR": 0x100}, b2=0x30, b4=0x20)
    # A value in flight across an interrupt still arrives: the load's four slots pass during the entry.
    dsp = machine(build, "\tldw .D1T1 *a4,a5\n\tnop\n" + loop, regs={"a4": DATA}, mem={DATA: 0x4242},
                  cregs={"CSR": 0x101, "IER": 0x13, "ISTP": table})
    dsp.write(table + 0x80, assemble("\tmv .L1 a5,a6\n\tb .S2 irp\n\tnop 5\n", table + 0x80))
    dsp.step(ORIGIN, 1)
    dsp.irq(4)
    dsp.step(1, 12)
    expect("load in flight at an interrupt", dsp, a6=0x4242)
    # The delay slots of a branch that is not taken are not interrupted either.
    dsp = system()
    dsp.write(ORIGIN, assemble("\t[a0] b .S1 loop\n" + "\tadd .L1 1,a1,a1\n" * 5 + loop, ORIGIN))
    dsp.step(ORIGIN, 1)
    dsp.irq(4)
    dsp.step(1, 5)
    expect("interrupt waits for the slots of a branch not taken", dsp, a9=0, a1=5, IFR=0x10)
    dsp.step(1, 3)
    expect("interrupt behind the slots of a branch not taken", dsp, a9=0x55, IFR=0)
    irp = dsp.creg(CREGS["IRP"])
    if irp != ORIGIN + 24:
        FAILURES.append("interrupt: IRP is %08x, expected %08x behind the slots of the branch not taken" % (irp, ORIGIN + 24))


def faults(build):
    def message(name, dsp, pc, cycles, part):
        COUNT[0] += 1
        try:
            dsp.step(pc, cycles)
            FAILURES.append("%s: ran on, expected an error with '%s'" % (name, part))
        except DspError as e:
            if part not in str(e):
                FAILURES.append("%s: error is '%s', expected '%s'" % (name, e, part))

    add, sub = words("\tadd .L1 a1,a2,a3\n\tadd .L1 a4,a5,a6")
    dsp = Dsp(build)
    dsp.write(ORIGIN, struct.pack("<I", 0x10000000))
    message("undefined instruction", dsp, ORIGIN, 4, "is not implemented")
    dsp = Dsp(build)
    dsp.write(ORIGIN, struct.pack("<2I", add | 1, sub))
    message("unit used twice", dsp, ORIGIN, 4, "two instructions on unit .L1")
    dsp = Dsp(build)
    dsp.write(ORIGIN, struct.pack("<2I", *[w | i for w, i in zip(words("\tmvk .S1 1,a3\n\tmvk .S2 2,b3"), (1, 0))]))
    dsp.step(ORIGIN, 1)
    one, two = words("\tmvk .S1 1,a3\n\tadd .L1 a1,a2,a3")
    dsp = Dsp(build)
    dsp.write(ORIGIN, struct.pack("<2I", one | 1, two))
    message("register written twice", dsp, ORIGIN, 4, "write the same register")
    # Conditions on two registers: legal as long as only one of the two instructions writes.
    one, two = words("\t[a1] mvk .S1 1,a3\n\t[b0] add .L1 a4,a5,a3")
    dsp = Dsp(build)
    dsp.write(ORIGIN, struct.pack("<2I", one | 1, two))
    dsp.set_reg(reg("a1"), 1)
    dsp.step(ORIGIN, 1)
    expect("one of two conditional writers", dsp, a3=1)
    dsp = Dsp(build)
    dsp.write(ORIGIN, struct.pack("<2I", one | 1, two))
    dsp.set_reg(reg("a1"), 1)
    dsp.set_reg(reg("b0"), 1)
    message("both conditional writers", dsp, ORIGIN, 4, "write the same register")
    dsp = machine(build, "\tldw .D1T1 *a4,a5\n\tnop 4", regs={"a4": DATA + 2})
    message("unaligned load", dsp, ORIGIN, 6, "not aligned")
    dsp = machine(build, "\tldw .D1T1 *a4,a5\n\tnop 4", regs={"a4": 0x01800000})
    message("no memory", dsp, ORIGIN, 6, "not memory")
    dsp = machine(build, "\tb .S2 b3\n\tnop 5", regs={"b3": ORIGIN + 0x102})
    message("branch to an odd address", dsp, ORIGIN, 8, "not a word boundary")
    # Without the checking mode the same packets run: the mode adds checks, not behaviour.
    dsp = machine(build, "\tldw .D1T1 *a4,a5\n\tnop 4", regs={"a4": DATA + 2}, mem={DATA: 0x31323334}, check=False)
    dsp.step(ORIGIN, 6)
    expect("unaligned load without checks", dsp, a5=0x31323334)


def code_changes(build):
    # Code overwritten by the program itself, by the host and under a cached packet is decoded again.
    new = words("\tmvk .S1 99,a3")[0]
    source = "\tmvk .S1 1,a3\n\tnop\n\tstw .D1T1 a1,*a4\n\tb .S2 b3\n\tnop 5"
    dsp = machine(build, source, regs={"a1": new, "a4": ORIGIN, "b3": ORIGIN})
    dsp.step(ORIGIN, 4)
    expect("first pass", dsp, a3=1)
    dsp.step(1, 9)
    expect("after the program changed its code", dsp, a3=99)
    dsp = machine(build, "\tmvk .S1 1,a3\n\tb .S2 b3\n\tnop 5", regs={"b3": ORIGIN})
    dsp.step(ORIGIN, 7)
    dsp.write(ORIGIN, struct.pack("<I", new))
    dsp.step(1, 7)
    expect("after the host changed the code", dsp, a3=99)


def run(build, _elf):
    for group in (pipeline, conditions, wide, circular, arithmetic, interrupts, faults, code_changes):
        try:
            group(build)
        except (DspError, ValueError) as e:
            FAILURES.append("%s: %s" % (group.__name__, e))
    print("semantics: %d checks, %d fail" % (COUNT[0], len(FAILURES)))
    for failure in FAILURES:
        print("  FAIL " + failure)
    return len(FAILURES)
