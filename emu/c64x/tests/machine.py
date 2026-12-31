# SPDX-License-Identifier: GPL-2.0-or-later
"""The DM642 with the image, driven as the PCI host drives it (build/libc64x.so, machine.h)."""
import ctypes
import struct

from dsp import DspError, symbols

HZ = 500_000_000
MS = HZ // 1000
HOST_BASE = 0x40000000
HOST_SIZE = 1 << 24
COMM = 0x80000000
READY = 0xc0c0
MAGIC = 0xbab
MESSAGE = 48
AUDIO_HZ = 44100
AUDIO_FRAME = 32
WANTS_REPLY = 0x4000
REPLY = 0x80
FAILED = 0x40


class Machine:
    def __init__(self, build, elf=None, verbose=False):
        lib = self.lib = ctypes.CDLL(build + "/libc64x.so")
        lib.machine_new.restype = ctypes.c_void_p
        lib.machine_new.argtypes = [ctypes.c_char_p, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_int]
        for name in ("machine_ptr", "machine_host"):
            getattr(lib, name).restype = ctypes.POINTER(ctypes.c_uint8)
            getattr(lib, name).argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32]
        lib.machine_error.restype = ctypes.c_char_p
        lib.machine_run.argtypes = [ctypes.c_void_p, ctypes.c_uint64]
        lib.machine_cycles.restype = lib.machine_insns.restype = lib.machine_io_read.restype = ctypes.c_uint64
        lib.machine_pc.restype = lib.machine_creg.restype = lib.machine_reg.restype = ctypes.c_uint32
        for name in ("error", "reset", "dspint", "host_irqs", "cycles", "insns", "pc", "free"):
            getattr(lib, "machine_" + name).argtypes = [ctypes.c_void_p]
        lib.machine_creg.argtypes = lib.machine_reg.argtypes = [ctypes.c_void_p, ctypes.c_uint]
        lib.machine_profile.argtypes = [ctypes.c_void_p, ctypes.c_int]
        lib.machine_profile_top.argtypes = [ctypes.c_void_p, ctypes.POINTER(ctypes.c_uint32), ctypes.POINTER(ctypes.c_uint64),
                                            ctypes.c_uint]
        lib.machine_io_read.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint]
        lib.machine_io_write.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint, ctypes.c_uint64]
        lib.machine_audio_in.argtypes = [ctypes.c_void_p, ctypes.c_char_p, ctypes.c_size_t]
        lib.machine_video_field.argtypes = [ctypes.c_void_p] + [ctypes.c_void_p] * 5 + [ctypes.c_size_t]
        lib.machine_audio_out.restype = ctypes.c_size_t
        lib.machine_audio_out.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t]
        self.m = lib.machine_new(elf.encode() if elf else None, HOST_BASE, HOST_SIZE, int(verbose))
        self.names = sorted((address, name) for name, address in symbols().items()) if elf else []
        self.queues = []
        self.sequence = 0
        if self.error():
            raise DspError(self.error())

    def error(self):
        return self.lib.machine_error(self.m).decode()

    def where(self, pc=None):
        pc = self.pc() if pc is None else pc
        found = [(address, name) for address, name in self.names if address <= pc]
        return "%s+%x" % (found[-1][1], pc - found[-1][0]) if found else "%08x" % pc

    def run(self, cycles):
        idle = self.lib.machine_run(self.m, cycles)
        if idle < 0:
            raise DspError("%s (at %s)" % (self.error(), self.where()))
        return idle

    def read(self, address, size, host=False):
        p = (self.lib.machine_host if host else self.lib.machine_ptr)(self.m, address, size)
        if not p:
            raise DspError("%08x+%x is not memory" % (address, size))
        return ctypes.string_at(p, size)

    def write(self, address, data, host=False):
        p = (self.lib.machine_host if host else self.lib.machine_ptr)(self.m, address, len(data))
        if not p:
            raise DspError("%08x+%x is not memory" % (address, len(data)))
        ctypes.memmove(p, bytes(data), len(data))

    def u32(self, address):
        return struct.unpack("<I", self.read(address, 4))[0]

    def set_u32(self, address, value):
        self.write(address, struct.pack("<I", value & 0xffffffff))

    def io(self, address, size=4):
        value = self.lib.machine_io_read(self.m, address, size)
        if self.error():
            raise DspError(self.error())
        return value

    def set_io(self, address, value, size=4):
        self.lib.machine_io_write(self.m, address, size, value)
        if self.error():
            raise DspError(self.error())

    def cycles(self):
        return self.lib.machine_cycles(self.m)

    def insns(self):
        return self.lib.machine_insns(self.m)

    def pc(self):
        return self.lib.machine_pc(self.m)

    def creg(self, n):
        return self.lib.machine_creg(self.m, n)

    def reg(self, n):
        return self.lib.machine_reg(self.m, n)

    def dspint(self):
        self.lib.machine_dspint(self.m)

    def reset(self):
        self.lib.machine_reset(self.m)

    def host_irqs(self):
        return self.lib.machine_host_irqs(self.m)

    def audio_in(self, frames):
        """Frames of 16 shorts (bytes) for the DSP's receiver, from the next frame time on."""
        self.lib.machine_audio_in(self.m, bytes(frames), len(frames) // AUDIO_FRAME)

    def audio_out(self, limit=1 << 18):
        """The frames the DSP's transmitter has sent since the last call, 32 bytes each."""
        room = ctypes.create_string_buffer(limit * AUDIO_FRAME)
        count = self.lib.machine_audio_out(self.m, room, limit)
        return ctypes.string_at(room, count * AUDIO_FRAME)

    def video_field(self):
        """The next displayed field as (field, width, y, cb, cr), or None."""
        room = ctypes.create_string_buffer(1 << 20)
        field, width, y_size, c_size = ctypes.c_uint(), ctypes.c_uint(), ctypes.c_uint32(), ctypes.c_uint32()
        if not self.lib.machine_video_field(self.m, ctypes.byref(field), ctypes.byref(width), ctypes.byref(y_size),
                                            ctypes.byref(c_size), room, len(room)):
            return None
        y, c = y_size.value, c_size.value
        return field.value, width.value, room.raw[:y], room.raw[y:y + c], room.raw[y + c:y + 2 * c]

    def profile(self, cycles, top=30):
        pcs, counts = (ctypes.c_uint32 * top)(), (ctypes.c_uint64 * top)()
        self.lib.machine_profile(self.m, 1)
        self.run(cycles)
        self.lib.machine_profile(self.m, 0)
        n = self.lib.machine_profile_top(self.m, pcs, counts, top)
        return [(pcs[i], counts[i]) for i in range(n)]

    def boot(self, limit=100 * MS):
        """What devg-NVTS does after NvElfLoader: the ready word, DSPINT, then the wait for the DSP's magic."""
        start = self.cycles()
        self.set_u32(COMM, READY)
        self.dspint()
        while self.u32(COMM + 4) >> 4 != MAGIC:
            if self.cycles() - start > limit:
                raise DspError("no ready answer after %d ms, at %s" % (limit // MS, self.where()))
            self.run(MS // 10)
        area = self.read(COMM, 0x80)
        self.queues = [struct.unpack_from("<BBHIII", area, 16 + 16 * i) for i in range(struct.unpack_from("<I", area, 12)[0])]
        self.status = struct.unpack_from("<I", area, 0x78)[0]
        return self.cycles() - start

    def queue(self, to_host, priority):
        return [q for q in self.queues if q[0] == to_host and q[1] == priority][0]

    def send(self, ident, stream=0, args=(), rest=b"", priority=0, sequence=None):
        _to, _priority, length, messages, write, read = self.queue(0, priority)
        index = self.u32(write)
        if (index + 1) % length == self.u32(read):
            raise DspError("the queue to the DSP is full")
        if sequence is None:
            sequence = self.sequence = (self.sequence + 1) & 0xffff
        message = struct.pack("<HHI", ident, sequence, stream) + b"".join(struct.pack("<I", a & 0xffffffff) for a in args)
        self.write(messages + MESSAGE * index, (message + rest).ljust(MESSAGE, b"\0"))
        self.set_u32(write, (index + 1) % length)
        self.dspint()
        return sequence

    def receive(self):
        found = []
        for _to, _priority, length, messages, write, read in [q for q in self.queues if q[0]]:
            while self.u32(read) != self.u32(write):
                index = self.u32(read)
                found.append(self.read(messages + MESSAGE * index, MESSAGE))
                self.set_u32(read, (index + 1) % length)
        return found

    def messages(self):
        return [(*struct.unpack_from("<HH", message), struct.unpack_from("<11I", message, 4)) for message in self.receive()]

    def wait(self, accept, limit=200 * MS, step=MS // 10):
        """Runs until a message from the DSP passes accept(ident, sequence, words); others are kept in self.other."""
        start = self.cycles()
        self.other = getattr(self, "other", [])
        while True:
            for ident, sequence, words in self.messages():
                if accept(ident, sequence, words):
                    return ident, words
                self.other.append((ident, sequence, words))
            if self.cycles() - start > limit:
                raise DspError("no answer after %d ms, at %s" % (limit // MS, self.where()))
            self.run(step)

    def ask(self, ident, stream=0, args=(), rest=b"", **kw):
        sequence = self.send(ident, stream, args, rest)
        return self.wait(lambda _ident, got, _words: got == sequence, **kw)
