# SPDX-License-Identifier: GPL-2.0-or-later
"""H.264 Baseline and High on the improved image, sent the way a phone's picture arrives: one access unit every
30th of a second, or slower as CarPlay does on a still screen, without times. Every field that leaves the port must
hold the rows of one of ffmpeg's pictures, bit for bit and in order, at most one picture may be left out, and a picture
must be on the port within LATEST of its send, or the case's own limit: the Baseline decoder gives a picture out when
the next one's data arrives, and a large picture takes long to decode. Not in run.py's list: the stock image decodes no
High and holds pictures back."""
import os
import struct
import tempfile

import media
import test_h264
import test_video
from machine import Machine, MS
from test_audio import Mixer
from test_play import Track, DEBUG_EVENT, VIDEO

H264 = 0x1000
RATE = 30
CHUNK = 4096
LATEST = 130
BASELINE = test_h264.X264
HIGH = "bframes=0:cabac=1:8x8dct=1:weightp=0"
NOISE = "testsrc2=size=800x480:rate=8,noise=alls=12:allf=t:all_seed=3"
CASES = [
    # title, profile, source, size, pictures, x264 options, pictures a second, bytes in a record, latest in ms
    ("Baseline 352x288", "baseline", "testsrc2", (352, 288), 60, BASELINE + ":ref=1:keyint=12"),
    ("High 352x288", "high", "testsrc2", (352, 288), 60, HIGH + ":ref=1:keyint=12"),
    ("Baseline 720x480", "baseline", "testsrc2", (720, 480), 45, BASELINE + ":ref=2:keyint=24:bitrate=2500"),
    ("Baseline 800x480 at 2.2 Mbit/s", "baseline", "mandelbrot", (800, 480), 60,
     BASELINE + ":ref=1:keyint=30:bitrate=2200:vbv-maxrate=2200:vbv-bufsize=1100"),
    ("High 800x480 at 2.5 Mbit/s", "high", "testsrc2", (800, 480), 60,
     HIGH + ":ref=1:keyint=30:bitrate=2500:vbv-maxrate=2500:vbv-bufsize=1200"),
    ("High 800x480 at 4.4 Mbit/s", "high", "mandelbrot", (800, 480), 60,
     HIGH + ":ref=1:keyint=30:bitrate=4400:vbv-maxrate=4400:vbv-bufsize=2200"),
    ("Baseline 800x480, 5 a second, one key frame", "baseline", "testsrc2", (800, 480), 15,
     BASELINE + ":ref=1:qp=32:keyint=infinite", 5, CHUNK, 300),
    ("High 800x480, 5 a second, one key frame", "high", "testsrc2", (800, 480), 15,
     HIGH + ":ref=1:qp=32:keyint=infinite", 5),
    ("High 800x480, 1 a second, one key frame", "high", "testsrc2", (800, 480), 6,
     HIGH + ":ref=1:qp=32:keyint=infinite", 1),
    ("High 800x480, pictures over 128 KB", "high", NOISE, (800, 480), 24, HIGH + ":ref=1:qp=23:keyint=1", 8, 1 << 20, 200),
]


def stream_of(work, profile, source, size, count, options, rate):
    path = os.path.join(work, "t.h264")
    graph = source if "=" in source else "%s=size=%dx%d:rate=%d" % (source, size[0], size[1], rate)
    media.ffmpeg("-f", "lavfi", "-i", graph, "-frames:v", str(count),
                 "-c:v", "libx264", "-profile:v", profile, "-pix_fmt", "yuv420p", "-x264-params", options, "-f", "h264", path)
    return open(path, "rb").read(), media.ffmpeg("-i", path, "-f", "rawvideo", "-pix_fmt", "yuv420p", "-")


def access_units(stream):
    starts = []
    at = stream.find(b"\0\0\1")
    while at >= 0:
        starts.append(at - 1 if at and stream[at - 1] == 0 else at)
        at = stream.find(b"\0\0\1", at + 3)
    units, unit, sliced = [], bytearray(), False
    for start, end in zip(starts, starts[1:] + [len(stream)]):
        nal = stream[start:end]
        head = nal.find(b"\0\0\1") + 3
        kind = nal[head] & 31
        if sliced and (kind in (6, 7, 8, 9) or (kind in (1, 5) and nal[head + 1] & 0x80)):
            units.append(bytes(unit))
            unit, sliced = bytearray(), False
        unit += nal
        sliced |= kind in (1, 5)
    return units + [bytes(unit)]


def play(m, title, profile, source, size, count, options, rate, chunk, latest, work):
    stream, pictures = stream_of(work, profile, source, size, count, options, rate)
    expected = test_video.planes(pictures, size, count)
    m.other = []
    while m.video_field():
        pass
    track = Track(m, None, H264, lambda block: struct.pack("<5I", size[0], size[1], 0, 0, 0).ljust(block, b"\0"), VIDEO)
    start = m.cycles()
    blob, due = bytearray(), []
    for number, unit in enumerate(access_units(stream)):
        for i in range(0, len(unit), chunk):
            blob += Track.records(unit[i:i + chunk])
        due.append((start + number * 1000 * MS // rate, len(blob)))
    at = fields = strange = backwards = 0
    seen, first = [], {}
    ended = answered = False
    limit = start + (count * 1000 // rate + 3000) * MS
    while m.cycles() < limit:
        allowed = max([end for when, end in due if when <= m.cycles()], default=0)
        n = min(track.room(), allowed - at)
        if n > 0:
            track.put(bytes(blob[at:at + n]))
            at += n
        elif at == len(blob) and not ended and track.room() >= 8:
            track.written = len(stream)
            track.end()
            ended = True
        else:
            m.dspint()
        m.run(MS)
        m.other += [message for message in m.messages() if message[0] == DEBUG_EVENT or message[1] == getattr(track, "ended", None)]
        while True:
            field = m.video_field()
            if not field:
                break
            if not any(field[2][field[1]:2 * field[1]]):
                continue
            fields += 1
            index = test_video.shown(field, expected, size, seen[-1] if seen else 0)
            if index is None:
                strange += 1
            elif not seen or index != seen[-1]:
                backwards += bool(seen) and index < seen[-1]
                seen.append(index)
                first[index] = m.cycles()
        if not answered and any(message[1] == getattr(track, "ended", -1) for message in m.other):
            answered = True
            limit = m.cycles() + 100 * MS
    events = [words[1] for ident, _sequence, words in m.other if ident == DEBUG_EVENT]
    waits = [(first[index] - due[index][0]) / MS for index in first] or [0]
    track.close()
    ok = (len(seen) >= count - 1 and len(due) == count and max(waits) <= latest and answered and ended and not strange
          and not backwards and not events)
    print("  %s %s: %d of %d pictures shown in %d fields, %.0f-%.0f ms after their send; %d fields with no picture of "
          "ffmpeg's, %d out of order%s" % ("ok  " if ok else "FAIL", title, len(seen), count, fields, min(waits), max(waits),
                                           strange, backwards, "".join("; event %08x" % e for e in events[:4])))
    return not ok


def run(build, elf):
    m = Machine(build, elf)
    m.boot()
    m.ask(0xd700, args=(2000,))
    Mixer(m)
    m.run(50 * MS)
    failed = 0
    with tempfile.TemporaryDirectory() as work:
        for case in CASES:
            failed += play(m, *case, *(RATE, CHUNK, LATEST)[len(case) - 6:], work)
    print("paced: %d streams, %d fail" % (len(CASES), failed))
    return int(failed > 0)
