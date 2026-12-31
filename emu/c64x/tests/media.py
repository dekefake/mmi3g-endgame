# SPDX-License-Identifier: GPL-2.0-or-later
"""Test material made with ffmpeg, XDAIS plumbing and signal measures shared by the codec tests."""
import array
import math
import struct
import subprocess
import time

MUSIC = ("sine=frequency=220:duration={d}[a];sine=frequency=1370:duration={d}[b];sine=frequency=5120:duration={d}[c];"
         "anoisesrc=duration={d}:amplitude=0.02:seed=3[n];[a][b][c][n]amix=inputs=4:normalize=0,volume=1.4,"
         "tremolo=f=3:d=0.6")


def ffmpeg(*args, stdin=None):
    done = subprocess.run(["ffmpeg", "-v", "error", "-y", "-nostdin", *args], capture_output=True, input=stdin)
    if done.returncode:
        raise ValueError("ffmpeg: " + done.stderr.decode(errors="replace").strip()[:1000])
    return done.stdout


def music(rate, channels, seconds):
    """Interleaved 16-bit samples: three tones under a tremolo with a little noise, right channel delayed."""
    graph = MUSIC.format(d=seconds)
    if channels == 2:
        graph += ",asplit[l][r];[r]adelay=3[rd];[l][rd]amerge=inputs=2"
    data = ffmpeg("-filter_complex", graph, "-ar", str(rate), "-ac", str(channels), "-f", "s16le", "-")
    return samples(data)


def samples(data):
    out = array.array("h")
    out.frombytes(data[:len(data) & ~1])
    return out


def snr(reference, decoded, channels, most=400):
    """Best signal to noise ratio in dB of decoded against reference over the codec's delay, and that delay."""
    a, b = reference[::channels], decoded[::channels]
    window = min(6000, len(a) // 2, len(b) // 2)
    start = min(len(a), len(b)) // 3
    best, delay = None, 0
    for lag in range(most):
        if start + lag + window > len(b):
            break
        error = sum((a[start + i] - b[start + lag + i]) ** 2 for i in range(0, window, 3))
        if best is None or error < best:
            best, delay = error, lag
    n = min(len(reference), len(decoded) - delay * channels)
    signal = sum(reference[i] ** 2 for i in range(n))
    noise = sum((reference[i] - decoded[i + delay * channels]) ** 2 for i in range(n))
    return 10 * math.log10(signal / max(noise, 1)), delay


def largest_difference(a, b):
    n = min(len(a), len(b))
    return max((abs(a[i] - b[i]) for i in range(n)), default=0)


class Algorithm:
    """An XDAIS algorithm of the image: memory from algAlloc, then algInit, as ALG_create does."""

    def __init__(self, dsp, alloc, init, params, fxns=0, records=16, preset=False, prepare=None):
        self.dsp = dsp
        memtab = dsp.alloc(20 * records)
        count = dsp.call32(alloc, params, 0, memtab)
        self.records = []
        for i in range(count):
            size, alignment, space, attrs, base = struct.unpack("<5I", dsp.read(memtab + 20 * i, 20))
            if not base or not preset:
                base = dsp.alloc(size, align=max(alignment, 8))
                dsp.write(memtab + 20 * i + 16, struct.pack("<I", base))
            self.records.append((base, size, alignment, space, attrs))
        self.handle = self.records[0][0]
        dsp.write(self.handle, struct.pack("<I", fxns))
        self.fxns = fxns
        if prepare:
            prepare(self.handle)
        self.status = dsp.call32(init, self.handle, memtab, 0, params)
        self.memtab = memtab

    def buffers(self, items):
        """An XDM_BufDesc of (address, size) pairs."""
        dsp = self.dsp
        pointers = dsp.alloc(4 * len(items), struct.pack("<%dI" % len(items), *[a for a, _ in items]))
        sizes = dsp.alloc(4 * len(items), struct.pack("<%dI" % len(items), *[s for _, s in items]))
        return dsp.alloc(12, struct.pack("<III", pointers, len(items), sizes))


class Speed:
    """Emulated cycles against host time."""

    def __init__(self, dsp):
        self.dsp = dsp
        self.cycles = self.insns = 0
        self.seconds = 0.0

    def __enter__(self):
        self.c0, self.i0, self.t0 = self.dsp.cycles(), self.dsp.insns(), time.perf_counter()
        return self

    def __exit__(self, *_):
        self.seconds += time.perf_counter() - self.t0
        self.cycles += self.dsp.cycles() - self.c0
        self.insns += self.dsp.insns() - self.i0

    def rate(self):
        return self.cycles / max(self.seconds, 1e-9)
