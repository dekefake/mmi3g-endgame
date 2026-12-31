# SPDX-License-Identifier: GPL-2.0-or-later
"""H.264 played the way io-media plays it: the stream goes through the ring to the image's decoder, its display
driver shows the pictures on video port 2 as the fields of a 720x480 frame, and every field that leaves the
port must hold the rows of one of ffmpeg's pictures, bit for bit, with the pictures in order."""
import os
import struct
import tempfile

import test_h264
from machine import Machine, MS
from test_audio import Mixer
from test_play import Track, DEBUG_EVENT, VIDEO

H264 = 0x1000
WIDTH, FIELD_ROWS = 720, 240
STAMP = 20
CHUNK = 4096
CASES = [
    # title, source, size, pictures, x264 options
    ("352x288", "testsrc2", (352, 288), 60, test_h264.X264 + ":ref=1:keyint=12"),
    ("720x480, the decoder's largest picture", "testsrc2", (720, 480), 45, test_h264.X264 + ":ref=2:keyint=24:bitrate=2500"),
]


def planes(pictures, size, count):
    width, height = size
    one = width * height * 3 // 2
    found = []
    for i in range(count):
        p = pictures[i * one:(i + 1) * one]
        found.append((p[:width * height], p[width * height:width * height * 5 // 4], p[width * height * 5 // 4:]))
    return found


def shown(field, expected, size, start):
    """The index of the picture whose rows this field holds, searched from start on; None when it holds none."""
    parity, _width, y, cb, cr = field
    width, height = size
    rows = min(FIELD_ROWS, (height - parity + 1) // 2)

    def same(picture):
        luma, blue, red = picture
        for r in range(rows):
            row = 2 * r + parity
            skip = STAMP if row == 0 else 0
            if y[r * WIDTH + skip:r * WIDTH + width] != luma[row * width + skip:(row + 1) * width]:
                return False
            for plane, wanted in ((cb, blue), (cr, red)):
                if plane[r * WIDTH // 2:r * WIDTH // 2 + width // 2] != wanted[r * (width // 2):(r + 1) * (width // 2)]:
                    return False
        return True

    for index in list(range(start, len(expected))) + list(range(start)):
        if same(expected[index]):
            return index
    return None


def play(m, title, source, size, count, options, work):
    stream, pictures = test_h264.stream_of(work, source, size, count, options)
    expected = planes(pictures, size, count)
    m.other = []
    while m.video_field():
        pass
    cycles, insns = m.cycles(), m.insns()
    track = Track(m, None, H264, lambda block: struct.pack("<5I", size[0], size[1], 0, 0, 0).ljust(block, b"\0"), VIDEO)
    blob = bytearray()
    for i in range(0, len(stream), CHUNK):
        blob += Track.records(stream[i:i + CHUNK])
    at = fields = strange = backwards = 0
    seen = []
    ended = answered = False
    limit = m.cycles() + (count * 1000 // test_h264.RATE + 3000) * MS
    while m.cycles() < limit:
        n = min(track.room(), len(blob) - at)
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
            if not any(field[2][WIDTH:2 * WIDTH]):
                continue
            fields += 1
            index = shown(field, expected, size, seen[-1] if seen else 0)
            if index is None:
                strange += 1
            elif not seen or index != seen[-1]:
                backwards += bool(seen) and index < seen[-1]
                seen.append(index)
        if not answered and any(message[1] == getattr(track, "ended", -1) for message in m.other):
            answered = True
            limit = m.cycles() + 100 * MS
    took = m.cycles() - cycles
    load = (m.insns() - insns) / took * 500
    need = took / (count * 1000 // test_h264.RATE * MS) * 500
    events = [words[1] for ident, _sequence, words in m.other if ident == DEBUG_EVENT]
    track.close()
    ok = len(seen) == count and answered and not strange and not backwards and not events and ended
    print("  %s %s: %d of %d pictures shown in %d fields, %d fields with no picture of ffmpeg's, %d out of order%s; "
          "%.0f million instructions a second" % ("ok  " if ok else "FAIL", title, len(seen), count, fields, strange, backwards,
                                                "".join("; event %08x" % e for e in events[:4]), load))
    return not ok


def run(build, elf):
    m = Machine(build, elf)
    m.boot()
    m.ask(0xd700, args=(2000,))
    Mixer(m)
    m.run(50 * MS)
    failed = 0
    with tempfile.TemporaryDirectory() as work:
        for title, source, size, count, options in CASES:
            failed += play(m, title, source, size, count, options, work)
    print("video: %d streams, %d fail" % (len(CASES), failed))
    return int(failed > 0)
