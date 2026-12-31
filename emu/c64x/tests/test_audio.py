# SPDX-License-Identifier: GPL-2.0-or-later
"""Sound through the image's own mixer: frames of the audio link on McBSP 1 in, a route set as io-media sets it,
and the same samples out on the route's output. A frame is 16 shorts: output 1 is 5.1 with left and right in
shorts 0 and 3, outputs 2 and 3 are stereo in 10/11 and 14/15; inputs 2 and 3 come in as right, left in 8/9 and
10/11."""
import array
import struct

import media
from machine import Machine, MS, AUDIO_HZ

MIXER_OPEN, MIXER_INFO, MIXER_ROUTE = 0xc800, 0xc802, 0xc814
ROUTE_DONE = 0x0894
SLOTS = 16
INPUTS = {2: (9, 8), 3: (11, 10)}
OUTPUTS = {1: (0, 3), 2: (10, 11), 3: (14, 15)}
ROUTES = 5
SECONDS = 2


class Mixer:
    def __init__(self, machine):
        self.m = machine
        _ident, words = machine.ask(MIXER_OPEN)
        self.stream = words[0]
        _ident, words = machine.ask(MIXER_INFO, self.stream)
        self.block, self.size = words[1], words[2] & 0xffff

    def route(self, routes):
        """routes: {output: input}, written as io-media writes them before its route message."""
        triples = []
        for output in range(1, ROUTES + 1):
            triples += [output, int(output in routes), routes.get(output, 0)]
        self.m.write(self.block, struct.pack("<%dI" % len(triples), *triples))
        return self.m.ask(MIXER_ROUTE, self.stream)[0]


def frames_of(sounds, count):
    """sounds: {input: interleaved stereo samples}."""
    frames = array.array("h", bytes(2 * SLOTS * count))
    for number, pcm in sounds.items():
        left, right = INPUTS[number]
        frames[left::SLOTS] = pcm[0:2 * count:2]
        frames[right::SLOTS] = pcm[1:2 * count:2]
    return frames


def find(sent, got):
    """The delay at which got repeats sent sample for sample, and how many samples then differ."""
    probe = len(sent) // 2
    window = list(sent[probe:probe + 64])
    for delay in range(0, len(got) - probe - 64):
        if list(got[probe + delay:probe + delay + 64]) == window:
            n = min(len(sent) - probe, len(got) - probe - delay)
            return delay, sum(1 for i in range(n) if sent[probe + i] != got[probe + delay + i]), n
    return None, None, 0


def run(build, elf):
    m = Machine(build, elf)
    m.boot()
    mixer = Mixer(m)
    m.audio_out()
    m.run(100 * MS)
    count = AUDIO_HZ * SECONDS
    sounds = {2: media.music(AUDIO_HZ, 2, SECONDS + 1), 3: array.array("h", reversed(media.music(AUDIO_HZ, 2, SECONDS + 1)))}
    failed = checks = 0
    started = len(m.audio_out()) // 32
    print("  the image starts the port itself: %d frames in 100 ms" % started)
    checks += 1
    failed += not abs(started - AUDIO_HZ // 10) <= 1
    busy = m.insns()
    m.run(1000 * MS)
    print("  mixer running without a route: %.1f million instructions a second" % ((m.insns() - busy) / 1e6))
    m.audio_out()
    for routes in ({}, {1: 2}, {2: 3}, {3: 2}, {1: 3, 2: 2}, {1: 2, 2: 2, 3: 3}):
        ident = mixer.route(routes)
        m.run(50 * MS)
        m.audio_out()
        m.audio_in(frames_of(sounds, count).tobytes())
        m.run((SECONDS * 1000 + 300) * MS)
        got = array.array("h", m.audio_out())
        notes = []
        ok = ident == ROUTE_DONE
        for output, (left, right) in OUTPUTS.items():
            for side, slot in (("left", left), ("right", right)):
                heard = got[slot::SLOTS]
                checks += 1
                if output not in routes:
                    silent = not any(heard)
                    ok &= silent
                    if not silent:
                        notes.append("output %d %s is not silent" % (output, side))
                    continue
                sent = sounds[routes[output]][side == "right"::2][:count]
                delay, wrong, compared = find(sent, heard)
                ok &= delay is not None and wrong == 0
                notes.append("output %d %s: %s" % (output, side, "not found" if delay is None else
                             "%d samples the same after %.1f ms%s" % (compared, delay * 1000 / AUDIO_HZ,
                                                                   ", %d differ" % wrong if wrong else "")))
        other = [slot for slot in range(SLOTS) if any(got[slot::SLOTS]) and not any(
            slot in OUTPUTS[o] for o in routes)]
        checks += 1
        if other:
            ok = False
            notes.append("sound in shorts %s" % other)
        failed += not ok
        print("  %s routes %s: %s" % ("ok  " if ok else "FAIL", routes or "none", "; ".join(notes[:2] + notes[2:][-1:]) or "silence"))
    print("audio: %d checks, %d fail" % (checks, failed))
    return int(failed > 0)
