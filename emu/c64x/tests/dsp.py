# SPDX-License-Identifier: GPL-2.0-or-later
"""The C64x core and the DSP image from Python (build/libc64x.so)."""
import ctypes
import os
import struct
import subprocess
import tempfile

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "../../.."))
STUB = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_void_p)
A, B = 0, 32
CREGS = {"AMR": 0, "CSR": 1, "IFR": 2, "ICR": 3, "IER": 4, "ISTP": 5, "IRP": 6, "NRP": 7}
HEAP = 0x81000000
STOP_CYCLES, STOP_HOOK, STOP_IDLE = 0, 1, 2


class DspError(Exception):
    pass


def symbols(path=os.environ.get("DSP_SYMBOLS", os.path.join(ROOT, "layout/NvDspCodecs.symbols"))):
    names = {}
    for line in open(path):
        if line.strip() and not line.startswith("#"):
            address, *found = line.split()
            for name in found:
                names[name] = int(address, 16)
    return names


def reg(name):
    name = name.lower()
    return (B if name[0] == "b" else A) + int(name[1:])


class Dsp:
    def __init__(self, build, elf=None, check=True, heat=None):
        """heat: entries before code is translated, below 0 for the interpreter alone; the checking mode never translates."""
        lib = self.lib = ctypes.CDLL(os.path.join(build, "libc64x.so"))
        lib.dsp_new.restype = ctypes.c_void_p
        lib.dsp_new.argtypes = [ctypes.c_char_p, ctypes.c_int]
        lib.dsp_ptr.restype = ctypes.POINTER(ctypes.c_uint8)
        lib.dsp_ptr.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32]
        lib.dsp_error.restype = ctypes.c_char_p
        lib.dsp_cycles.restype = lib.dsp_insns.restype = ctypes.c_uint64
        lib.dsp_dat_transfers.restype = lib.dsp_dat_bytes.restype = ctypes.c_uint64
        lib.dsp_dat_transfers.argtypes = lib.dsp_dat_bytes.argtypes = [ctypes.c_void_p]
        lib.dsp_stub_dat.argtypes = [ctypes.c_void_p] + [ctypes.c_uint32] * 4
        lib.dsp_call.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.POINTER(ctypes.c_uint32), ctypes.c_uint,
                                 ctypes.c_uint64, ctypes.POINTER(ctypes.c_uint64)]
        lib.dsp_step.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint64]
        lib.dsp_startup.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint64]
        lib.dsp_stub.argtypes = [ctypes.c_void_p, ctypes.c_uint32, STUB, ctypes.c_void_p, ctypes.c_uint32]
        for name in ("dsp_reg", "dsp_creg", "dsp_pc"):
            getattr(lib, name).restype = ctypes.c_uint32
        for name in ("dsp_reg", "dsp_creg", "dsp_pc", "dsp_error", "dsp_cycles", "dsp_insns", "dsp_reset", "dsp_free"):
            getattr(lib, name).argtypes = [ctypes.c_void_p] + ([ctypes.c_uint] if name in ("dsp_reg", "dsp_creg") else [])
        lib.dsp_set_reg.argtypes = lib.dsp_set_creg.argtypes = [ctypes.c_void_p, ctypes.c_uint, ctypes.c_uint32]
        lib.dsp_set_trace.argtypes = [ctypes.c_void_p, ctypes.c_int]
        lib.dsp_raise_irq.argtypes = [ctypes.c_void_p, ctypes.c_uint]
        lib.dsp_invalidate.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32]
        self.d = lib.dsp_new(elf.encode() if elf else None, int(check))
        if heat is not None:
            lib.dsp_translate.argtypes = [ctypes.c_void_p, ctypes.c_int]
            lib.dsp_translate(self.d, heat)
        self.names = symbols() if elf else {}
        self.keep = []
        self.heap = HEAP
        if self.error():
            raise DspError(self.error())
        if elf:
            if lib.dsp_startup(self.d, self.names["c_int00"], 10000) < 0:
                raise DspError(self.error())

    def error(self):
        return self.lib.dsp_error(self.d).decode()

    def address(self, where):
        return self.names[where] if isinstance(where, str) else where

    def call(self, where, *args, cycles=2_000_000_000):
        array = (ctypes.c_uint32 * max(len(args), 1))(*[a & 0xffffffff for a in args])
        result = ctypes.c_uint64()
        if self.lib.dsp_call(self.d, self.address(where), array, len(args), cycles, ctypes.byref(result)) < 0:
            raise DspError("%s: %s" % (where if isinstance(where, str) else "%08x" % where, self.error()))
        return result.value

    def call32(self, where, *args, **kw):
        return self.call(where, *args, **kw) & 0xffffffff

    def step(self, pc, cycles):
        stop = self.lib.dsp_step(self.d, pc, cycles)
        if stop < 0:
            raise DspError(self.error())
        return stop

    def stub(self, where, fn=None, value=0):
        if fn:
            wrapped = STUB(lambda _d, _o: fn(self) & 0xffffffff)
            self.keep.append(wrapped)
            self.lib.dsp_stub(self.d, self.address(where), wrapped, None, 0)
        else:
            self.lib.dsp_stub(self.d, self.address(where), ctypes.cast(None, STUB), None, value)

    def stub_dat(self):
        """The EDMA copies of CSL's DAT module happen at once."""
        self.lib.dsp_stub_dat(self.d, *[self.names[n] for n in ("DAT_copy", "DAT_copy2d", "DAT_wait", "DAT_busy")])

    def dat(self):
        return self.lib.dsp_dat_transfers(self.d), self.lib.dsp_dat_bytes(self.d)

    def read(self, address, size):
        p = self.lib.dsp_ptr(self.d, address, size)
        if not p:
            raise DspError("%08x+%x is not memory" % (address, size))
        return ctypes.string_at(p, size)

    def write(self, address, data):
        p = self.lib.dsp_ptr(self.d, address, len(data))
        if not p:
            raise DspError("%08x+%x is not memory" % (address, len(data)))
        ctypes.memmove(p, bytes(data), len(data))
        self.lib.dsp_invalidate(self.d, address, len(data))

    def u32(self, address):
        return struct.unpack("<I", self.read(address, 4))[0]

    def alloc(self, size, data=None, align=8):
        self.heap = (self.heap + align - 1) & -align
        address = self.heap
        self.heap += size + 64
        self.write(address, data if data is not None else bytes(size))
        return address

    def reg(self, n):
        return self.lib.dsp_reg(self.d, n)

    def set_reg(self, n, value):
        self.lib.dsp_set_reg(self.d, n, value & 0xffffffff)

    def creg(self, n):
        return self.lib.dsp_creg(self.d, n)

    def set_creg(self, n, value):
        self.lib.dsp_set_creg(self.d, n, value & 0xffffffff)

    def pc(self):
        return self.lib.dsp_pc(self.d)

    def cycles(self):
        return self.lib.dsp_cycles(self.d)

    def insns(self):
        return self.lib.dsp_insns(self.d)

    def trace(self, on=True):
        self.lib.dsp_set_trace(self.d, int(on))

    def reset(self):
        self.lib.dsp_reset(self.d)

    def irq(self, line):
        self.lib.dsp_raise_irq(self.d, line)


def assemble(source, origin=0):
    """Machine code of TI-syntax assembly, by GNU as: the tests take no encodings from the core."""
    cross = os.path.join(os.environ["BINUTILS_TIC6X"], "bin/tic6x-elf-")
    with tempfile.TemporaryDirectory() as work:
        open(work + "/a.s", "w").write("\t.text\n" + source + "\n")
        done = subprocess.run([cross + "as", "-march=c64x", "-mlittle-endian", "-mno-dsbt", "-o", work + "/a.o", work + "/a.s"],
                              capture_output=True, text=True)
        if done.returncode:
            raise ValueError(done.stderr.strip())
        open(work + "/a.lds", "w").write("SECTIONS { .text %#x : { *(.text) } /DISCARD/ : { *(*) } }\n" % origin)
        done = subprocess.run([cross + "ld", "-EL", "-e", "0", "-T", work + "/a.lds", "-o", work + "/a.elf", work + "/a.o"],
                              capture_output=True, text=True)
        if done.returncode:
            raise ValueError(done.stderr.strip())
        subprocess.run([cross + "objcopy", "-O", "binary", "-j", ".text", work + "/a.elf", work + "/a.bin"], check=True)
        return open(work + "/a.bin", "rb").read()
