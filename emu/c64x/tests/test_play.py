# SPDX-License-Identifier: GPL-2.0-or-later
"""A track played the way io-media plays it: codec, data ring in the host's memory, clock, route, then the
stream in records with their MD5 digests and a DSPINT after each write. The DSP fetches the ring over PCI, decodes, and the mixer sends the
sound on the audio link, where it is compared with ffmpeg's decoding of the same file."""
import array
import hashlib
import math
import os
import struct
import tempfile

import media
from machine import Machine, MS, AUDIO_HZ, HOST_BASE
from test_audio import Mixer, SLOTS

MP3, AAC, CLOCK = 0x400, 0x1300, 0xb00
LOAD, UNLOAD, INIT, EXIT, START, STOP, ABORT, CONFIGURE, END, FEED, ATTACH_RING = 0, 1, 2, 3, 4, 5, 7, 8, 9, 0xb, 0x1d
CLOCK_ATTACH, CLOCK_SPEED, CLOCK_DETACH = 0x18, 0x19, 0x1a
ASK, TELL = 0xc000, 0x8000
RING_OPEN, RING_OPENED, RING_CLOSE = 0xf01c, 0x309b, 0xf01e
MIXER_ENABLE = 0x8817
DATA, TIME, DIGEST, END_RECORD = 1, 2, 6, 9
DEBUG_EVENT = 0x17fe
RING = HOST_BASE + 0x100000
CHANNEL = 2
CODEC_INPUT = 7
AUDIO, VIDEO = 0, 1
CHUNK = 8192
SECONDS = 6


class Track:
    def __init__(self, machine, mixer, codec, configure=None, kind=AUDIO):
        m = self.m = machine
        self.codec = codec
        self.mixer = mixer
        self.kind = kind
        _ident, words = m.ask(ASK | codec | LOAD)
        self.stream, self.block, self.block_size = words[0], words[1], words[2]
        _ident, words = m.ask(ASK | codec | INIT, self.stream, (7, 0))
        self.size, self.span = words[1], words[2]
        m.send(RING_OPEN, self.stream, (1, RING, self.size, self.span, CHANNEL, CHANNEL, self.span, 10), sequence=CHANNEL)
        _ident, words = m.wait(lambda ident, _sequence, _words: ident == RING_OPENED)
        self.write_at, self.read_at = words[1], words[2]
        m.ask(ASK | codec | ATTACH_RING, self.stream, (self.stream,))
        m.ask(ASK | codec | START, self.stream)
        _ident, words = m.ask(ASK | CLOCK | LOAD)
        self.clock = words[0]
        m.ask(ASK | CLOCK | CLOCK_ATTACH, self.clock, (self.stream, kind))
        m.ask(ASK | CLOCK | CLOCK_SPEED, self.clock, (4,))
        m.ask(ASK | CLOCK | START, self.clock)
        if configure:
            m.write(self.block, configure(self.block_size))
            m.ask(ASK | codec | CONFIGURE, self.stream)
        if mixer:
            m.ask(ASK | CLOCK | CLOCK_SPEED, self.clock, (0,))
            m.send(MIXER_ENABLE, mixer.stream, (1, 1))
            mixer.route({1: CODEC_INPUT})
            m.ask(ASK | CLOCK | ABORT, self.clock)
            m.send(TELL | codec | FEED, self.stream)
            m.ask(ASK | codec | ABORT, self.stream)
            m.ask(ASK | CLOCK | CLOCK_SPEED, self.clock, (4,))
            m.send(TELL | codec | FEED, self.stream)
        self.written = 0
        self.at = 0

    def room(self):
        return (self.m.u32(self.read_at) - self.at - 4) % self.size

    def put(self, data):
        first = min(len(data), self.size - self.at)
        self.m.write(RING + self.at, data[:first], host=True)
        self.m.write(RING, data[first:], host=True)
        self.at = (self.at + len(data)) % self.size
        self.m.set_u32(self.write_at, self.at)
        self.m.dspint()

    def record(self, tag, data):
        data = bytes(data)
        while self.room() < 8 + len(data):
            self.m.run(MS)
        self.put(struct.pack("<II", tag, len(data)) + data)

    @staticmethod
    def records(chunk):
        return struct.pack("<II", DATA, len(chunk)) + chunk + struct.pack("<II", DIGEST, 16) + hashlib.md5(chunk).digest()

    def data(self, chunk, digest=True, pts=None):
        if pts is not None:
            self.record(TIME, struct.pack("<QI", pts, self.written))
        self.record(DATA, chunk)
        self.written += len(chunk)
        if digest:
            self.record(DIGEST, hashlib.md5(chunk).digest())

    def end(self):
        self.ended = self.m.send(ASK | self.codec | END, self.stream, (self.written,))
        self.record(END_RECORD, b"")

    def finish(self, limit_ms):
        self.end()
        return self.m.wait(lambda _ident, got, _words: got == self.ended, limit=limit_ms * MS, step=MS)

    def close(self):
        m = self.m
        if self.mixer:
            self.mixer.route({})
        m.ask(ASK | CLOCK | ABORT, self.clock)
        m.ask(ASK | self.codec | ABORT, self.stream)
        m.ask(ASK | self.codec | STOP, self.stream)
        m.ask(ASK | CLOCK | CLOCK_DETACH, self.clock, (self.stream, self.kind))
        m.ask(ASK | self.codec | EXIT, self.stream)
        m.ask(ASK | self.codec | UNLOAD, self.stream)
        m.send(RING_CLOSE, self.stream, (0, 0, self.size, self.span, CHANNEL, CHANNEL, self.span, 10), sequence=0)
        m.wait(lambda ident, _sequence, _words: ident == (RING_OPENED | 4) or ident == 0x309e)
        m.ask(ASK | CLOCK | UNLOAD, self.clock)


def aligned(reference, heard, channels=2, window=3000, most=8000):
    """Signal to noise ratio in dB of heard against reference at the best delay within most samples, in frames."""
    a, b = reference[::channels], heard[::channels]
    start = len(a) // 3
    best, delay = None, None
    for lag in range(-most, most):
        if start + lag < 0 or start + lag + window > len(b):
            continue
        error = sum((a[start + i] - b[start + lag + i]) ** 2 for i in range(0, window, 7))
        if best is None or error < best:
            best, delay = error, lag
    if delay is None:
        return -99.0, 0
    first = max(0, -delay) + 2000
    n = min(len(a) - first, len(b) - delay - first) - 2000
    signal = noise = 0
    for c in range(channels):
        x = reference[first * channels + c:(first + n) * channels:channels]
        y = heard[(first + delay) * channels + c:(first + delay + n) * channels:channels]
        signal += sum(v * v for v in x)
        noise += sum((v - w) ** 2 for v, w in zip(x, y))
    return 10 * math.log10(signal / max(noise, 1)), delay


def play(m, mixer, name, codec, chunks, reference, configure=None, digest=True, timed=False):
    m.audio_out()
    m.other = []
    cycles, insns = m.cycles(), m.insns()
    track = Track(m, mixer, codec, configure)
    for index, chunk in enumerate(chunks):
        track.data(chunk, digest, index * 1024 * 90000 // AUDIO_HZ if timed else None)
    ident, words = track.finish(SECONDS * 1000 + 3000)
    m.run(300 * MS)
    took = m.cycles() - cycles
    load = (m.insns() - insns) / took * 500
    sent = array.array("h", m.audio_out())
    heard = array.array("h", bytes(4 * (len(sent) // SLOTS)))
    heard[0::2] = sent[0::SLOTS]
    heard[1::2] = sent[3::SLOTS]
    events = [words[1] for ident, _sequence, words in m.other if ident == DEBUG_EVENT]
    first = next((i // 2 for i, v in enumerate(heard) if v), None)
    last = max((i // 2 for i, v in enumerate(heard) if v), default=0)
    ratio, delay = aligned(reference, heard[2 * (first or 0):])
    track.close()
    ok = ratio > 30 and not events and words[1] == 0
    print("  %s %s: %d records, end of stream answered %d after %.2f s; sound from %.0f ms for %.2f s, %.1f dB from ffmpeg's "
          "decoder%s; %.0f million instructions a second" % (
              "ok  " if ok else "FAIL", name, len(chunks), words[1], took / (1000 * MS), (first or 0) * 1000 / AUDIO_HZ,
              (last - (first or 0)) / AUDIO_HZ, ratio, "".join("; event %08x" % e for e in events[:4]), load))
    return not ok


def run(build, elf):
    m = Machine(build, elf)
    m.boot()
    mixer = Mixer(m)
    m.run(100 * MS)
    pcm = media.music(AUDIO_HZ, 2, SECONDS)
    failed = 0
    with tempfile.TemporaryDirectory() as work:
        mp3 = os.path.join(work, "t.mp3")
        media.ffmpeg("-f", "s16le", "-ar", str(AUDIO_HZ), "-ac", "2", "-i", "-", "-c:a", "libmp3lame", "-b:a", "192k",
                     "-write_xing", "0", "-id3v2_version", "0", mp3, stdin=pcm.tobytes())
        stream = open(mp3, "rb").read()
        stream = stream[:len(stream) & ~3]
        reference = media.samples(media.ffmpeg("-i", mp3, "-f", "s16le", "-"))
        chunks = [stream[i:i + CHUNK] for i in range(0, len(stream), CHUNK)]
        failed += play(m, mixer, "MP3 192 kbit/s", MP3, chunks, reference)
        failed += play(m, mixer, "MP3 again on the same DSP", MP3, chunks, reference)
    print("play: 2 tracks, %d fail" % failed)
    return int(failed > 0)
