# SPDX-License-Identifier: GPL-2.0-or-later
"""Functions of the image with a known answer: the runtime library against Python, MD5 against hashlib and
RFC 1321, and codec functions against their matched C compiled for the host, over random inputs."""
import ctypes
import hashlib
import os
import random
import re
import shutil
import struct
import subprocess
import tempfile

import host
from dsp import A, B, Dsp, DspError

FAILURES = []
COUNT = {}
NOTES = []
M32 = 0xffffffff


def check(group, what, got, want):
    COUNT[group] = COUNT.get(group, 0) + 1
    if got != want:
        if len(FAILURES) < 40:
            FAILURES.append("%s %s: got %r, expected %r" % (group, what, got, want))
        else:
            FAILURES.append(None)


def signed(v, bits=32):
    v &= (1 << bits) - 1
    return v - (1 << bits) if v >> (bits - 1) else v


def trunc_div(a, b):
    q = abs(a) // abs(b)
    return -q if (a < 0) != (b < 0) else q


def interesting(rng, bits):
    kind = rng.randrange(4)
    if kind == 0:
        return rng.getrandbits(bits)
    if kind == 1:
        return rng.getrandbits(rng.randrange(1, bits + 1))
    if kind == 2:
        return ((1 << bits) - rng.getrandbits(rng.randrange(1, bits))) & ((1 << bits) - 1)
    return rng.choice([0, 1, 2, (1 << bits) - 1, 1 << (bits - 1), (1 << (bits - 1)) - 1, 3, 7, 10])


def call_pair(dsp, name, a, b):
    dsp.set_reg(A + 5, a >> 32)
    dsp.set_reg(B + 5, b >> 32)
    return dsp.call(name, a & M32, b & M32)


def divisions(dsp, rng):
    for _ in range(3000):
        a, b = interesting(rng, 32), interesting(rng, 32) or 1
        check("division", "_divu %x %x" % (a, b), dsp.call32("_divu", a, b), a // b)
        check("division", "_remu %x %x" % (a, b), dsp.call32("_remu", a, b), a % b)
        sa, sb = signed(a), signed(b)
        q = trunc_div(sa, sb)
        check("division", "_divi %d %d" % (sa, sb), dsp.call32("_divi", a, b), q & M32)
        check("division", "_remi %d %d" % (sa, sb), dsp.call32("_remi", a, b), (sa - q * sb) & M32)
    for _ in range(1500):
        a, b = interesting(rng, 64), interesting(rng, 64) or 1
        check("division", "_divull %x %x" % (a, b), call_pair(dsp, "_divull", a, b), a // b)
        check("division", "_mpyll %x %x" % (a, b), call_pair(dsp, "_mpyll", a, b), a * b & (1 << 64) - 1)
        a, b = interesting(rng, 40), interesting(rng, 40) or 1
        mask = (1 << 40) - 1
        check("division", "_divul %x %x" % (a, b), call_pair(dsp, "_divul", a, b) & mask, a // b)
        q = trunc_div(signed(a, 40), signed(b, 40))
        check("division", "_divli %x %x" % (a, b), call_pair(dsp, "_divli", a, b) & mask, q & mask)


def as_float(bits):
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def float_bits(value):
    return struct.unpack("<I", struct.pack("<f", value))[0]


def as_double(bits):
    return struct.unpack("<d", struct.pack("<Q", bits))[0]


def double_bits(value):
    return struct.unpack("<Q", struct.pack("<d", value))[0]


def floats(dsp, rng):
    # Results that need no rounding must be exact. _divf is not: it multiplies by a Newton-Raphson reciprocal.
    divf_exact = 0
    for _ in range(1500):
        x, y = rng.randrange(-4095, 4096), rng.randrange(1, 4096) * rng.choice([1, -1])
        scale = 2.0 ** rng.randrange(-20, 20)
        a, b = float_bits(x * scale), float_bits(float(y))
        check("float exact", "_mpyf %d*%g %d" % (x, scale, y), dsp.call32("_mpyf", a, b), float_bits(x * scale * y))
        off = dsp.call32("_divf", float_bits(x * scale * y), b) - a
        divf_exact += off == 0
        check("float rounded", "_divf %d*%g %d" % (x * y, scale, y), abs(off) <= 1, True)
        x, y = rng.randrange(-(1 << 26), 1 << 26), rng.randrange(1, 1 << 26) * rng.choice([1, -1])
        a, b = double_bits(x * scale), double_bits(float(y))
        check("float exact", "_mpyd %d*%g %d" % (x, scale, y), call_pair(dsp, "_mpyd", a, b), double_bits(x * scale * y))
        check("float exact", "_divd %d*%g %d" % (x * y, scale, y), call_pair(dsp, "_divd", double_bits(x * scale * y), b), a)
    # _mpyf rounds before it normalises, so rounded results may be one unit in the last place off IEEE 754.
    exact = 0
    for _ in range(1500):
        a = rng.getrandbits(1) << 31 | rng.randrange(97, 157) << 23 | rng.getrandbits(23)
        b = rng.getrandbits(1) << 31 | rng.randrange(97, 157) << 23 | rng.getrandbits(23)
        for name, want in (("_mpyf", as_float(a) * as_float(b)), ("_divf", as_float(a) / as_float(b))):
            off = dsp.call32(name, a, b) - float_bits(want)
            exact += off == 0
            check("float rounded", "%s %08x %08x" % (name, a, b), abs(off) <= 1, True)
        a = rng.getrandbits(1) << 63 | rng.randrange(700, 1300) << 52 | rng.getrandbits(52)
        b = rng.getrandbits(1) << 63 | rng.randrange(700, 1300) << 52 | rng.getrandbits(52)
        for name, want in (("_mpyd", as_double(a) * as_double(b)), ("_divd", as_double(a) / as_double(b))):
            off = call_pair(dsp, name, a, b) - double_bits(want)
            exact += off == 0
            check("float rounded", "%s %016x %016x" % (name, a, b), abs(off) <= 1, True)
    NOTES.append("float rounded: %d of 6000 are IEEE 754's nearest and %d of 1500 exact _divf quotients are exact, "
                 "the rest one unit in the last place off" % (exact, divf_exact))


def memory(dsp, rng):
    size = 600
    src, dst = dsp.alloc(size), dsp.alloc(size)
    for _ in range(600):
        data, old = rng.randbytes(size), rng.randbytes(size)
        so, do, n = rng.randrange(16), rng.randrange(16), rng.choice([0, 1, 2, 3, 7, 8, 9, 31, 32, 33, rng.randrange(500)])
        dsp.write(src, data)
        dsp.write(dst, old)
        check("memory", "memcpy result", dsp.call32("memcpy", dst + do, src + so, n), dst + do)
        check("memory", "memcpy %d+%d %d" % (so, do, n), dsp.read(dst, size), old[:do] + data[so:so + n] + old[do + n:])
        value = rng.randrange(256)
        dsp.write(dst, old)
        dsp.call("memset", dst + do, value, n)
        check("memory", "memset %d %d" % (do, n), dsp.read(dst, size), old[:do] + bytes([value]) * n + old[do + n:])
        dsp.write(src, data)
        dsp.call("memmove", src + do, src + so, n)
        check("memory", "memmove %d to %d, %d" % (so, do, n), dsp.read(src, size), data[:do] + data[so:so + n] + data[do + n:])
        other = bytearray(data)
        if n and rng.randrange(3):
            other[so + rng.randrange(n)] ^= 1 << rng.randrange(8)
        dsp.write(src, data)
        dsp.write(dst, other)
        got = signed(dsp.call32("memcmp", src + so, dst + so, n))
        a, b = data[so:so + n], bytes(other[so:so + n])
        check("memory", "memcmp %d" % n, (got > 0) - (got < 0), (a > b) - (a < b))


def strings(dsp, rng):
    size = 300
    src, dst = dsp.alloc(size), dsp.alloc(size)
    for _ in range(500):
        text = bytes(rng.randrange(1, 256) for _ in range(rng.choice([0, 1, 2, 3, 4, 5, 7, 8, rng.randrange(120)])))
        more = bytes(rng.randrange(1, 256) for _ in range(rng.randrange(100)))
        old = rng.randbytes(size)
        offset = rng.randrange(8)
        dsp.write(src, bytes(offset) + text + b"\0")
        dsp.write(dst, old)
        dsp.call("strcpy", dst + 3, src + offset)
        check("string", "strcpy %r" % text, dsp.read(dst, size), old[:3] + text + b"\0" + old[4 + len(text):])
        dsp.write(src, more + b"\0")
        dsp.call("strcat", dst + 3, src)
        both = text + more + b"\0"
        check("string", "strcat %r" % text, dsp.read(dst, size), old[:3] + both + old[3 + len(both):])
        # This strcmp compares plain chars, which TI's compiler makes signed.
        other = text if rng.randrange(2) else text[:rng.randrange(len(text) + 1)] + more
        dsp.write(src, text + b"\0")
        dsp.write(dst, other + b"\0")
        got = signed(dsp.call32("strcmp", src, dst))
        mine, theirs = [signed(c, 8) for c in text + b"\0"], [signed(c, 8) for c in other + b"\0"]
        check("string", "strcmp %r %r" % (text, other), (got > 0) - (got < 0), (mine > theirs) - (mine < theirs))
        number = rng.choice([0, 1, -1, 2147483647, -2147483648, signed(rng.getrandbits(32)), rng.randrange(-9999, 9999)])
        dsp.write(src, b"  %d;" % number)
        check("string", "atoi %d" % number, signed(dsp.call32("atoi", src)), number)


RFC1321 = {
    b"": "d41d8cd98f00b204e9800998ecf8427e",
    b"a": "0cc175b9c0f1b6a831c399e269772661",
    b"abc": "900150983cd24fb0d6963f7d28e17f72",
    b"message digest": "f96b697d7cb7938d525a2f31aaf161d0",
    b"abcdefghijklmnopqrstuvwxyz": "c3fcd3d76192e4007dfb496cca67e13b",
    b"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789": "d174ab98d277d9f5a5611c2c9f419d9f",
    b"1234567890" * 8: "57edf4a22be3c955ac49da2e2107b67a",
}


def md5(dsp, rng):
    data, digest, context = dsp.alloc(70000), dsp.alloc(16), dsp.alloc(128)
    for text, want in RFC1321.items():
        dsp.write(data, text + b"\0")
        dsp.call("md5_digest", data, len(text), digest)
        check("md5", "RFC 1321 %r" % text, dsp.read(digest, 16).hex(), want)
    for n in list(range(130)) + [rng.randrange(60000) for _ in range(40)]:
        text = rng.randbytes(n)
        dsp.write(data, text + b"\0")
        dsp.call("md5_digest", data, n, digest)
        check("md5", "%d bytes" % n, dsp.read(digest, 16).hex(), hashlib.md5(text).hexdigest())
        dsp.call("md5_init", context)
        at = 0
        while at < n:
            part = min(n - at, rng.randrange(1, 200))
            dsp.call("md5_update", context, data + at, part)
            at += part
        dsp.call("md5_final", context, digest)
        check("md5", "%d bytes in parts" % n, dsp.read(digest, 16).hex(), hashlib.md5(text).hexdigest())


class HostBits(ctypes.Structure):
    _fields_ = [("base", ctypes.c_void_p), ("end", ctypes.c_void_p), ("read_next", ctypes.c_void_p),
                ("write_next", ctypes.c_void_p), ("read_position", ctypes.c_short), ("write_position", ctypes.c_short),
                ("bits_left", ctypes.c_int), ("size", ctypes.c_int)]


def aac(dsp, rng, ref):
    ref.aac_sqrt.restype = ctypes.c_int
    for _ in range(20000):
        v = signed(interesting(rng, 32))
        check("aac_sqrt", "%d" % v, signed(dsp.call32("aac_sqrt", v)), ref.aac_sqrt(ctypes.c_int(v)))
    buffer, state = dsp.alloc(4096), dsp.alloc(64)
    for _ in range(40):
        size = rng.randrange(8, 2000)
        data = rng.randbytes(size)
        dsp.write(buffer, data)
        native = ctypes.create_string_buffer(data, size)
        here = HostBits()
        dsp.call("aac_bit_buffer_attach", state, buffer, size)
        ref.aac_bit_buffer_attach(ctypes.byref(here), native, size)
        for _ in range(600):
            n = rng.randrange(1, 25)
            if rng.randrange(8):
                got, want = dsp.call32("aac_get_bits", state, n), ref.aac_get_bits(ctypes.byref(here), n) & M32
            else:
                n = rng.randrange(-40, 60)
                dsp.call("aac_skip_bits", state, n)
                ref.aac_skip_bits(ctypes.byref(here), n)
                got = want = 0
            base, _end, read_next, _w, position, _wp, left, _size = struct.unpack("<IIIIhhii", dsp.read(state, 28))
            check("aac bits", "%d bits" % n, (got, read_next - base, position, left),
                  (want, here.read_next - here.base, here.read_position, here.bits_left))


SBC_STREAMS = [
    ("44100 Hz joint stereo, 8 subbands", ["-ar", "44100", "-ac", "2", "-b:a", "328k"]),
    ("48000 Hz stereo, low bitpool", ["-ar", "48000", "-ac", "2", "-b:a", "128k"]),
    ("32000 Hz mono", ["-ar", "32000", "-ac", "1", "-b:a", "96k"]),
    ("44100 Hz stereo, 4 subbands", ["-ar", "44100", "-ac", "2", "-b:a", "200k", "-sbc_delay", "0.003"]),
]


def sbc_stream(work, options):
    path = os.path.join(work, "t.sbc")
    source = "sine=frequency=440:duration=1.5,volume=0.6[a];anoisesrc=duration=1.5:amplitude=0.3:seed=7[b];[a][b]amix=inputs=2"
    done = subprocess.run(["ffmpeg", "-v", "error", "-y", "-filter_complex", source, *options, "-c:a", "sbc", "-f", "sbc", path],
                          capture_output=True, text=True)
    if done.returncode:
        raise ValueError(done.stderr.strip())
    return open(path, "rb").read()


def sbc_reference(build, dsp):
    # The firmware reads past its tables: the synthesis loops run 11 rows over windows of 10, and a subband
    # without bits takes sbc_level_recip[-1]. The neighbours decide the result, so the host gets the tables
    # in one array as the image has them.
    text = open(os.path.join(host.SOURCE, "sbc/sbc_tables.h")).read()
    start, size = 0x808599e0 - 32, 0x540 + 64
    const = dsp.read(start, size)
    lines = ["static const int sbc_image[] = { %s };" % ", ".join(map(str, struct.unpack("<%di" % (size // 4), const)))]
    for name, dims, values in re.findall(r"static const int (\w+)((?:\[\d+\])+) = \{([^}]*)\}", text):
        first = [int(n) for n in re.findall(r"-?\d+", values)]
        at = const.find(struct.pack("<%di" % len(first), *first))
        if at < 0 or at % 4:
            raise ValueError("%s is not in the image where sbc.c has its constants" % name)
        dims = [int(n) for n in re.findall(r"\d+", dims)]
        cast = "(const int (*)[%d])" % dims[1] if len(dims) == 2 else ""
        lines.append("#define %s (%s(sbc_image + %d))" % (name, cast, at // 4))
    copy = os.path.join(build, "host_sbc")
    os.makedirs(copy, exist_ok=True)
    for name in ("sbc.c", "sbc_priv.h", "sbc_math.h"):
        shutil.copy(os.path.join(host.SOURCE, "sbc", name), copy)
    with open(os.path.join(copy, "sbc_tables.h"), "w") as out:
        out.write("\n".join(lines) + "\n")
    return host.library(build, "sbc", [os.path.join(copy, "sbc.c")])


def sbc_decoder(build, dsp):
    # The firmware's SBC decoder (BlueZ's, with TI intrinsics) on streams ffmpeg's encoder made.
    ref = sbc_reference(build, dsp)
    frame_size, state_size = 4096, 4096
    stream_at, frame, state, pcm = dsp.alloc(1 << 20), dsp.alloc(frame_size), dsp.alloc(state_size), dsp.alloc(1024)
    with tempfile.TemporaryDirectory() as work:
        for title, options in SBC_STREAMS:
            stream = sbc_stream(work, options)
            dsp.write(stream_at, stream)
            dsp.write(frame, bytes(frame_size))
            dsp.write(state, bytes(state_size))
            dsp.write(pcm, bytes(1024))
            native = ctypes.create_string_buffer(stream, len(stream))
            h_frame, h_state, h_pcm = (ctypes.create_string_buffer(n) for n in (frame_size, state_size, 1024))
            at = frames = 0
            while at + 4 <= len(stream):
                rest = len(stream) - at
                used = signed(dsp.call32("sbc_unpack_frame", stream_at + at, frame, rest))
                want = ref.sbc_unpack_frame(ctypes.byref(native, at), h_frame, ctypes.c_size_t(rest))
                check("sbc decoder", "%s: frame %d length" % (title, frames), used, want)
                check("sbc decoder", "%s: frame %d unpacked" % (title, frames), dsp.read(frame, frame_size), h_frame.raw)
                if used <= 0 or used != want:
                    break
                if frames == 0:
                    dsp.call("sbc_decoder_init", state, frame)
                    ref.sbc_decoder_init(h_state, h_frame)
                samples = signed(dsp.call32("sbc_synthesize_audio", state, frame, pcm))
                check("sbc decoder", "%s: frame %d samples" % (title, frames), samples, ref.sbc_synthesize_audio(h_state, h_frame, h_pcm))
                check("sbc decoder", "%s: frame %d state" % (title, frames), dsp.read(state, state_size), h_state.raw)
                check("sbc decoder", "%s: frame %d frame" % (title, frames), dsp.read(frame, frame_size), h_frame.raw)
                check("sbc decoder", "%s: frame %d pcm" % (title, frames), dsp.read(pcm, 1024), h_pcm.raw)
                at += used
                frames += 1
            check("sbc decoder", "%s: frames decoded" % title, frames > 20, True)


def run(build, elf):
    rng = random.Random(64)
    dsp = Dsp(build, elf)
    ref = host.library(build, "functions", ["aac/aac_sqrt.c", "aac/aac_get_bits.c", "aac/aac_bit_buffer.c"], ["aac"])
    groups = [lambda: divisions(dsp, rng), lambda: floats(dsp, rng), lambda: memory(dsp, rng), lambda: strings(dsp, rng),
              lambda: md5(dsp, rng), lambda: aac(dsp, rng, ref), lambda: sbc_decoder(build, dsp)]
    for group in groups:
        try:
            group()
        except (DspError, ValueError) as e:
            FAILURES.append(str(e))
    print("functions: %s; %d fail, %d cycles in %d instructions" % (
        ", ".join("%s %d" % item for item in COUNT.items()), len(FAILURES), dsp.cycles(), dsp.insns()))
    for note in NOTES:
        print("  " + note)
    for failure in FAILURES:
        if failure:
            print("  FAIL " + failure)
    return len(FAILURES)
