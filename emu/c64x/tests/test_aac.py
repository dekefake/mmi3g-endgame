# SPDX-License-Identifier: GPL-2.0-or-later
"""The image's AAC-LC decoder through its XDAIS interface, without the DSP's operating system, on ADTS streams
ffmpeg's encoder made. Its samples are compared with ffmpeg's decoder on the same stream: a fixed-point and a
floating-point decoder agree to a few steps of 16 bits, not bit for bit."""
import math
import os
import struct
import tempfile

import media
from dsp import Dsp, DspError

FAILURES = []
FXNS = 0x8081c850
CASES = [
    # title, rate, channels, encoder options, largest difference allowed, least dB
    ("44100 Hz stereo 128 kbit/s", 44100, 2, ["-b:a", "128k", "-aac_pns", "0"], 8, 60),
    ("48000 Hz stereo 192 kbit/s, no TNS, no intensity stereo", 48000, 2,
     ["-b:a", "192k", "-aac_pns", "0", "-aac_tns", "0", "-aac_is", "0"], 8, 60),
    ("32000 Hz stereo 64 kbit/s", 32000, 2, ["-b:a", "64k", "-aac_pns", "0"], 8, 60),
    ("22050 Hz stereo 48 kbit/s", 22050, 2, ["-b:a", "48k", "-aac_pns", "0"], 8, 60),
    ("44100 Hz mono 64 kbit/s", 44100, 1, ["-b:a", "64k", "-aac_pns", "0"], 8, 60),
    # Substituted noise is random in every decoder, so only the level is comparable.
    ("44100 Hz stereo 32 kbit/s with noise substitution", 44100, 2, ["-b:a", "32k", "-aac_pns", "1"], None, None),
]
SECONDS = 3


def decode(dsp, stream, speed):
    codec = media.Algorithm(dsp, "aac_alg_alloc", "aac_alg_init", 0, fxns=FXNS, preset=True)
    if codec.status:
        raise DspError("aac_alg_init returned %d" % codec.status)
    source, sink = dsp.alloc(len(stream) + 4096, stream), dsp.alloc(16384)
    status, dynamic = dsp.alloc(188, struct.pack("<I", 188) + bytes(184)), dsp.alloc(8, struct.pack("<II", 8, 1))
    in_args, out_args = dsp.alloc(8), dsp.alloc(24)
    sizes = dsp.alloc(4)
    into, out_of = codec.buffers([(source, 0)]), codec.buffers([(sink, 4096)])
    pointers, _count, sizes = struct.unpack("<III", dsp.read(into, 12))
    at = frames = idle = 0
    pcm = bytearray()
    rate = channels = 0
    while at < len(stream) and idle < 4:
        size = min(1536, len(stream) - at)
        dsp.write(pointers, struct.pack("<I", source + at))
        dsp.write(sizes, struct.pack("<I", size))
        dsp.write(in_args, struct.pack("<II", 8, size))
        dsp.write(out_args, struct.pack("<6I", 24, 0, 0, 0, 0, 0))
        with speed:
            result = dsp.call32("aac_process", codec.handle, into, out_of, in_args, out_args)
            dsp.call("aac_control", codec.handle, 0, dynamic, status)
        _size, extended, consumed, _decoding, _flushing, error = struct.unpack("<6i", dsp.read(out_args, 24))
        if result or error:
            raise DspError("aac_process returned %d, error %d (%#x) at byte %d" % (result - (result >> 31 << 32), error, extended, at))
        fields = struct.unpack("<10i", dsp.read(status, 40))
        rate, channels, length = fields[2], fields[3], fields[8]
        if consumed and length:
            pcm += dsp.read(sink, 2 * length * channels)
            frames += 1
        idle = 0 if consumed else idle + 1
        at += consumed
    return media.samples(bytes(pcm)), frames, rate, channels, at


def compare(ours, theirs, channels):
    """Largest difference and likeness in dB over the frames both decoders gave, at the best whole-frame shift."""
    best = None
    for shift in (0, 1024, 2048, -1024, -2048):
        a = ours[max(shift, 0) * channels:]
        b = theirs[max(-shift, 0) * channels:]
        n = min(len(a), len(b))
        if n < 4096:
            continue
        noise = sum((a[i] - b[i]) ** 2 for i in range(0, n, 7))
        if best is None or noise < best[0]:
            best = noise, shift, a, b, n
    _noise, shift, a, b, n = best
    signal = sum(v * v for v in b[:n])
    noise = sum((a[i] - b[i]) ** 2 for i in range(n))
    return media.largest_difference(a, b), 10 * math.log10(signal / max(noise, 1)), shift, n // channels


def run(build, elf):
    dsp = Dsp(build, elf)
    speed = media.Speed(dsp)
    audio = 0.0
    with tempfile.TemporaryDirectory() as work:
        for title, rate, channels, options, most, least in CASES:
            path = os.path.join(work, "t.aac")
            pcm = media.music(rate, channels, SECONDS)
            try:
                media.ffmpeg("-f", "s16le", "-ar", str(rate), "-ac", str(channels), "-i", "-", "-c:a", "aac", "-profile:a",
                             "aac_low", *options, "-f", "adts", path, stdin=pcm.tobytes())
                stream = open(path, "rb").read()
                ours, frames, got_rate, got_channels, used = decode(dsp, stream, speed)
                theirs = media.samples(media.ffmpeg("-i", path, "-f", "s16le", "-"))
                if channels == 1 and got_channels == 2:
                    # The image's decoder gives a mono stream on both channels.
                    theirs = media.samples(b"".join(struct.pack("<hh", v, v) for v in theirs))
                difference, likeness, shift, compared = compare(ours, theirs, got_channels)
            except (DspError, ValueError) as e:
                FAILURES.append("%s: %s" % (title, e))
                print("  %s: FAIL %s" % (title, e))
                continue
            audio += frames * 1024 / rate
            problems = []
            if got_rate != rate:
                problems.append("rate %d" % got_rate)
            if used != len(stream) or frames < SECONDS * rate // 1024:
                problems.append("only %d of %d bytes decoded" % (used, len(stream)))
            if most is not None and (difference > most or likeness < least):
                problems.append("too far from ffmpeg's decoder")
            if most is None and likeness < 3:
                problems.append("unlike ffmpeg's decoder")
            print("  %s: %d frames to %d channels; over %d samples the largest difference to ffmpeg's decoder is %d of "
                  "32768, %.1f dB%s%s" % (title, frames, got_channels, compared, difference, likeness,
                                           ", %d samples apart" % shift if shift else "",
                                           "".join("; FAIL " + p for p in problems)))
            FAILURES.extend("%s: %s" % (title, p) for p in problems)
    print("  decoder: %.0f million cycles for %.1f s of sound = %.1f MHz of DSP, emulated at %.0f million cycles/s "
          "(%.1f instructions per cycle), %.0f times real time" % (
              speed.cycles / 1e6, audio, speed.cycles / max(audio, 1e-9) / 1e6, speed.rate() / 1e6,
              speed.insns / max(speed.cycles, 1), audio / max(speed.seconds, 1e-9)))
    print("aac: %d streams, %d fail" % (len(CASES), len(FAILURES)))
    return len(FAILURES)
