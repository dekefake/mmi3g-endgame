# SPDX-License-Identifier: GPL-2.0-or-later
"""The image's H.264 Baseline decoder through its XDAIS interface, set up as the firmware's wrapper does
(h264bpdec_create, h264bpdec_process) but without the DSP's operating system, on streams x264 made. Every
picture must be ffmpeg's decoder's picture bit for bit: luma, and both chroma planes, which the decoder gives
as 4:2:2 with every 4:2:0 row twice.

The decoder moves pictures and macroblock rows with CSL's DAT module, which uses the EDMA: DAT_copy and
DAT_copy2d are stubs that copy at once (harness.c). The cache function the decoder is given does nothing."""
import os
import struct
import tempfile

import media
from dsp import Dsp, DspError

FAILURES = []
STRIDE = 720
CACHE_STUB = 0x81f00000
DMA_FUNCTIONS = ("decoder_dma_configure decoder_dma_start fn_807d9b44 decoder_dma_wait fn_807d9b40 decoder_dma_done "
                 "fn_807d9b58 fn_807d9a60 fn_807d9a20 fn_807d9a00 fn_807d9b50 fn_807d9b48 fn_807d9b54 fn_807d9b4c").split()
X264 = "bframes=0:cabac=0:8x8dct=0:weightp=0"
CASES = [
    # title, source, size, frames, x264 options
    ("176x144, one reference", "testsrc2", (176, 144), 50, X264 + ":ref=1:keyint=12"),
    ("352x288, four references, three slices, all partitions", "testsrc2", (352, 288), 40,
     X264 + ":ref=4:slices=3:partitions=all:me=umh:subme=7:keyint=30"),
    ("320x240 at QP 6: large coefficients, little deblocking", "mandelbrot", (320, 240), 24, X264 + ":qp=6:keyint=8"),
    ("320x240 at QP 44: strong deblocking, skipped macroblocks", "mandelbrot", (320, 240), 30, X264 + ":qp=44:keyint=15"),
    ("720x480, the decoder's largest picture", "testsrc2", (720, 480), 24, X264 + ":ref=2:keyint=24:bitrate=2500"),
]
RATE = 30


def stream_of(work, source, size, frames, options):
    path = os.path.join(work, "t.h264")
    media.ffmpeg("-f", "lavfi", "-i", "%s=size=%dx%d:rate=%d" % (source, size[0], size[1], RATE), "-frames:v", str(frames),
                 "-c:v", "libx264", "-profile:v", "baseline", "-pix_fmt", "yuv420p", "-x264-params", options, "-f", "h264", path)
    pictures = media.ffmpeg("-i", path, "-f", "rawvideo", "-pix_fmt", "yuv420p", "-")
    return open(path, "rb").read(), pictures


def pictures_left(stream, at):
    """Slices that start a picture from at on: NAL types 1 and 5 with first_mb_in_slice 0."""
    count = 0
    while True:
        at = stream.find(b"\0\0\1", at)
        if at < 0 or at + 4 >= len(stream):
            return count
        if stream[at + 3] & 0x1f in (1, 5) and stream[at + 4] & 0x80:
            count += 1
        at += 3


class Decoder:
    def __init__(self, dsp, size):
        self.dsp = dsp
        self.size = size
        dsp.stub_dat()
        dsp.stub(CACHE_STUB, value=0)
        table = dsp.names["var_8093e6c0"]
        self.fxns = struct.unpack("<11I", dsp.read(table, 44))
        params = bytearray(248)
        struct.pack_into("<9i", params, 0, 0, 480, 720, 0, 0, 0, 2, 5, 0)
        struct.pack_into("<i", params, 240, 1)
        params[245] = 1
        codec = dsp.alloc(4096)
        self.codec = media.Algorithm(dsp, self.fxns[2], self.fxns[6], dsp.alloc(248, bytes(params)), fxns=table, records=96,
                                     prepare=lambda handle: dsp.write(handle + 8, struct.pack("<I", codec)))
        handle = self.handle = self.codec.handle
        dynamic = dsp.alloc(24, struct.pack("<6i", 24, 0, 0, STRIDE, 0, 0))
        self.control(1, dynamic)
        dsp.write(dynamic + 20, struct.pack("<I", dsp.alloc(8, struct.pack("<II", 8, CACHE_STUB))))
        self.control(1027, dynamic)
        functions = struct.pack("<15I", 60, *[dsp.names[name] for name in DMA_FUNCTIONS])
        dsp.write(dynamic + 20, struct.pack("<I", dsp.alloc(60, functions)))
        self.control(1026, dynamic)
        # dman_grant_channels: an object of 60 bytes for each channel the decoder asks for.
        idma2 = struct.unpack("<5I", dsp.read(dsp.names["var_8093e6f4"], 20))
        count = dsp.call32(idma2[2])
        channels = dsp.alloc(8 * count)
        dsp.call(idma2[3], handle, channels)
        for i in range(count):
            dsp.write(channels + 8 * i, struct.pack("<I", dsp.alloc(64)))
        if dsp.call32(idma2[4], handle, channels):
            raise DspError("the decoder refuses its DMA channels")
        width, height = size
        self.planes = [dsp.alloc(STRIDE * 576), dsp.alloc(STRIDE * 288), dsp.alloc(STRIDE * 288)]
        self.out = self.codec.buffers([(self.planes[0], width * height), (self.planes[1], width * height // 2),
                                      (self.planes[2], width * height // 2)])
        self.flags, self.in_args, self.out_args = dsp.alloc(4), dsp.alloc(16), dsp.alloc(44)
        self.pictures = []
        self.types = []

    def control(self, command, dynamic, status=0):
        if self.dsp.call32(self.fxns[10], self.handle, command, dynamic, status):
            raise DspError("the decoder's control %d fails" % command)

    def process(self, into, size, number, last):
        dsp = self.dsp
        dsp.write(self.flags, struct.pack("<I", 32 | last))
        dsp.write(self.in_args, struct.pack("<iiiI", 16, size, number, self.flags))
        dsp.write(self.out_args, struct.pack("<11i", 44, *[0] * 10))
        result = dsp.call32(self.fxns[9], self.handle, into, self.out, self.in_args, self.out_args)
        fields = struct.unpack("<11i", dsp.read(self.out_args, 44))
        if result:
            raise DspError("the decoder's process returns %d, error %#x" % (result - (result >> 31 << 32), fields[1]))
        _size, _error, consumed, kind, number, flags, _a, _b, _c, _d, displays = fields
        if displays or flags & 0x100:
            self.pictures.append((number, self.picture()))
        if into and kind in (1, 3):
            self.types.append(kind)
        return consumed, flags

    def picture(self):
        """The output as 4:2:0: luma rows and every second chroma row; None if the doubled chroma rows differ."""
        width, height = self.size
        y, u, v = (self.dsp.read(plane, STRIDE * (height if i == 0 else height)) for i, plane in enumerate(self.planes))
        luma = b"".join(y[row * STRIDE:row * STRIDE + width] for row in range(height))
        chroma = []
        for plane in (u, v):
            rows = [plane[row * (STRIDE // 2):row * (STRIDE // 2) + width // 2] for row in range(height)]
            if rows[0::2] != rows[1::2]:
                return None
            chroma.append(b"".join(rows[0::2]))
        return luma + chroma[0] + chroma[1]

    def decode(self, stream, speed):
        dsp = self.dsp
        source = dsp.alloc(len(stream) + 4096, stream)
        into = self.codec.buffers([(source, len(stream))])
        pointer, _count, sizes = struct.unpack("<III", dsp.read(into, 12))
        at = number = 0
        while at < len(stream):
            rest = len(stream) - at
            dsp.write(pointer, struct.pack("<I", source + at))
            dsp.write(sizes, struct.pack("<I", rest))
            number += 1
            with speed:
                consumed, _flags = self.process(into, rest, number, int(pictures_left(stream, at) <= 1))
            at += consumed or rest
        dsp.write(self.out_args, struct.pack("<11i", 44, *[0] * 10))
        self.control(5, 0, dsp.alloc(168, struct.pack("<I", 168) + bytes(164)))
        for _ in range(64):
            with speed:
                _consumed, flags = self.process(0, 0, 0, 0)
            if not flags & 0x100:
                break


def run(build, elf):
    print("h264:")
    largest = None
    with tempfile.TemporaryDirectory() as work:
        for title, source, size, frames, options in CASES:
            try:
                stream, reference = stream_of(work, source, size, frames, options)
                dsp = Dsp(build, elf)
                speed = media.Speed(dsp)
                decoder = Decoder(dsp, size)
                decoder.decode(stream, speed)
            except (DspError, ValueError) as e:
                FAILURES.append("%s: %s" % (title, e))
                print("  %s: FAIL %s" % (title, e))
                continue
            picture_size = size[0] * size[1] * 3 // 2
            wanted = [reference[i:i + picture_size] for i in range(0, len(reference), picture_size)]
            got = [picture for _number, picture in decoder.pictures]
            numbers = [number for number, _picture in decoder.pictures]
            same = sum(1 for a, b in zip(got, wanted) if a == b)
            luma = sum(1 for a, b in zip(got, wanted) if a and a[:size[0] * size[1]] == b[:size[0] * size[1]])
            problems = []
            if len(got) != len(wanted) or same != len(wanted):
                problems.append("%d pictures, %d with ffmpeg's luma" % (len(got), luma))
            if numbers != sorted(numbers):
                problems.append("pictures out of order")
            transfers, moved = dsp.dat()
            per_frame = speed.cycles / max(len(got), 1)
            print("  %s: %d bytes, %d I and %d P pictures; %d of %d pictures are ffmpeg's bit for bit; %.1f million cycles a "
                  "picture = %.0f MHz of DSP at %d pictures/s, %d DAT copies and %d bytes a picture; emulated at %.0f million "
                  "cycles/s (%.1f instructions per cycle), %.1f pictures/s%s" % (
                      title, len(stream), decoder.types.count(3), decoder.types.count(1), same, len(wanted), per_frame / 1e6,
                      per_frame * RATE / 1e6, RATE, transfers // max(len(got), 1), moved // max(len(got), 1),
                      speed.rate() / 1e6, speed.insns / max(speed.cycles, 1), len(got) / max(speed.seconds, 1e-9),
                      "".join("; FAIL " + p for p in problems)))
            FAILURES.extend("%s: %s" % (title, p) for p in problems)
            if size == (720, 480):
                largest = per_frame, speed.rate()
    if largest:
        per_frame, rate = largest
        scale = 800 * 480 / (720 * 480)
        print("  800x480 at 30 pictures/s, scaled from 720x480 by area: %.0f MHz of DSP; this interpreter gives %.0f MHz" % (
            per_frame * scale * 30 / 1e6, rate / 1e6))
    print("h264: %d streams, %d fail" % (len(CASES), len(FAILURES)))
    return len(FAILURES)
