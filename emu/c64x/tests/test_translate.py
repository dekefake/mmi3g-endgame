# SPDX-License-Identifier: GPL-2.0-or-later
"""The translator against the interpreter: windows of the image's code on random states (translate_check), and the
codecs, whose pictures, sound, cycles and instruction counts must be the same."""
import os
import subprocess
import sys
import tempfile

import media
import test_aac
import test_h264
import test_sbc
from dsp import Dsp

SHARES = 24
JOBS = 4


def codecs(build, elf, heat, work):
    def core():
        dsp = Dsp(build, elf, check=False, heat=heat)
        return dsp, media.Speed(dsp)

    dsp, speed = core()
    decoder = test_h264.Decoder(dsp, (352, 288))
    decoder.decode(open(work + "/t.h264", "rb").read(), speed)
    yield "H.264", [p for _n, p in decoder.pictures], speed
    dsp, speed = core()
    yield "AAC", test_aac.decode(dsp, open(work + "/t.aac", "rb").read(), speed), speed
    pcm = media.music(44100, 2, 1)
    dsp, speed = core()
    stream, _used = test_sbc.encode(dsp, pcm, 44100, test_sbc.STEREO, 8, 16, 53, 0, speed)
    yield "SBC encoder", stream, speed
    dsp, speed = core()
    yield "SBC decoder", test_sbc.decode(dsp, stream, speed), speed


def run(build, elf):
    print("translate:")
    failures = 0
    program = os.path.join(build, "translate_check")
    seed = os.environ.get("SEED", "1")
    jobs = [subprocess.Popen([program, elf, seed, str(i), str(SHARES)], stdout=subprocess.PIPE, text=True) for i in range(JOBS)]
    for job in jobs:
        print("  " + job.communicate()[0].rstrip().replace("\n", "\n  "))
        failures += job.returncode != 0
    with tempfile.TemporaryDirectory() as work:
        test_h264.stream_of(work, "testsrc2", (352, 288), 12, test_h264.X264 + ":ref=2:slices=2:partitions=all:keyint=6")
        media.ffmpeg("-f", "s16le", "-ar", "44100", "-ac", "2", "-i", "-", "-c:a", "aac", "-b:a", "128k", "-f", "adts",
                     work + "/t.aac", stdin=media.music(44100, 2, 2).tobytes())
        for (name, want, slow), (_name, got, fast) in zip(codecs(build, elf, -1, work), codecs(build, elf, 0, work)):
            same = got == want and (slow.cycles, slow.insns) == (fast.cycles, fast.insns)
            failures += not same
            print("  %s: %s, %d cycles in %d instructions" % (
                name, "the same as interpreted" if same else "FAIL, not what the interpreter gives", fast.cycles, fast.insns))
            if not same:
                print("    the interpreter: %d cycles in %d instructions" % (slow.cycles, slow.insns))
    print("translate: %d fail" % failures)
    sys.stdout.flush()
    return failures
