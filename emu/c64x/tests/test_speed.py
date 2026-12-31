# SPDX-License-Identifier: GPL-2.0-or-later
"""How fast the interpreter runs the codecs, with and without the checking mode, against what real time needs.
A cycle here is a cycle of the DSP's pipeline without memory stalls, so the need is a lower bound of the real
processor's load. The best of three runs counts: the machine is shared."""
import os
import tempfile

import media
import test_aac
import test_h264
import test_sbc
from dsp import Dsp

RUNS = 3


def h264(build, elf, check, work):
    stream, _reference = test_h264.stream_of(work, "testsrc2", (720, 480), 30, test_h264.X264 + ":ref=2:keyint=30:bitrate=2500")
    dsp = Dsp(build, elf, check=check)
    speed = media.Speed(dsp)
    decoder = test_h264.Decoder(dsp, (720, 480))
    decoder.decode(stream, speed)
    return speed, len(decoder.pictures) / test_h264.RATE


def aac(build, elf, check, work):
    path = os.path.join(work, "t.aac")
    pcm = media.music(44100, 2, 10)
    media.ffmpeg("-f", "s16le", "-ar", "44100", "-ac", "2", "-i", "-", "-c:a", "aac", "-b:a", "128k", "-f", "adts", path,
                 stdin=pcm.tobytes())
    dsp = Dsp(build, elf, check=check)
    speed = media.Speed(dsp)
    _pcm, frames, rate, _channels, _used = test_aac.decode(dsp, open(path, "rb").read(), speed)
    return speed, frames * 1024 / rate


def sbc_encoder(build, elf, check, _work):
    pcm = media.music(44100, 2, 10)
    dsp = Dsp(build, elf, check=check)
    speed = media.Speed(dsp)
    test_sbc.encode(dsp, pcm, 44100, test_sbc.STEREO, 8, 16, 53, 0, speed)
    return speed, len(pcm) / 2 / 44100


def sbc_decoder(build, elf, check, _work):
    pcm = media.music(44100, 2, 4)
    dsp = Dsp(build, elf, check=check)
    stream, _consumed = test_sbc.encode(dsp, pcm, 44100, test_sbc.STEREO, 8, 16, 53, 0, media.Speed(dsp))
    speed = media.Speed(dsp)
    test_sbc.decode(dsp, stream, speed)
    return speed, len(pcm) / 2 / 44100


CASES = [
    ("H.264 Baseline 720x480 at 30 pictures/s", h264),
    ("AAC-LC 44100 Hz stereo, decoder", aac),
    ("SBC 44100 Hz stereo, encoder", sbc_encoder),
    ("SBC 44100 Hz stereo, decoder", sbc_decoder),
]


def run(build, elf):
    print("speed:")
    with tempfile.TemporaryDirectory() as work:
        for title, case in CASES:
            rates = {}
            for check in (True, False):
                best = None
                for _ in range(RUNS):
                    speed, seconds = case(build, elf, check, work)
                    if best is None or speed.rate() > best[0].rate():
                        best = speed, seconds
                rates[check] = best
            speed, seconds = rates[False]
            need = speed.cycles / seconds
            print("  %s: needs %.1f million cycles/s (%.1f instructions per cycle); the interpreter runs %.0f million cycles/s, "
                  "%.1f times real time; with the checking mode %.0f million cycles/s" % (
                      title, need / 1e6, speed.insns / speed.cycles, speed.rate() / 1e6, speed.rate() / need,
                      rates[True][0].rate() / 1e6))
    return 0
