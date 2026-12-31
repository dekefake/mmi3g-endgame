/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * The translator against the interpreter: windows of the image's own code, from one execute packet up, run on
 * random registers, memory and pipeline contents in both. Registers, control registers, memory, cycle and
 * instruction counts, accesses outside memory (with their cycle and pc) and errors must be the same.
 *   translate_check IMAGE SEED SHARE SHARES
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "c64x_core.h"
#include "c64x_ops.h"
#include "harness.h"

enum {
    CODE = 0x20000,
    CODE_WORDS = 0x4000,
    WINDOW = CODE + 0x8000,
    CYCLES = 260,
    HIGH_SIZE = 0x10000,
    STATES = 12,
    PACKETS = 24,
};
#define HIGH 0x80000000u
#define IMAGE_SIZE (32u << 20)

typedef struct Side {
    C64xCpu cpu;
    uint8_t *low, *high;
    uint64_t log;
    unsigned accesses;
    uint64_t cycle;
    uint32_t pc;
    uint8_t flight;
    bool strayed;
} Side;

static uint64_t seed;

static uint64_t rnd(void)
{
    seed ^= seed << 13;
    seed ^= seed >> 7;
    seed ^= seed << 17;
    return seed * 0x2545f4914f6cdd1dull;
}

static uint64_t mix(uint64_t h, uint64_t v)
{
    h = (h ^ v) * 0x9e3779b97f4a7c15ull;
    return h ^ h >> 29;
}

static uint64_t bus_read(void *opaque, uint32_t addr, unsigned size)
{
    Side *s = opaque;

    s->accesses++;
    s->log = mix(mix(mix(s->log, addr), size | (uint64_t)s->cpu.pc << 8), s->cpu.cycle);
    if (!(addr & 0x70)) {
        c64x_raise_irq(&s->cpu, 4 + (addr & 7));
    }
    return size == 8 ? s->log : s->log & ((1ull << 8 * size) - 1);
}

static void bus_write(void *opaque, uint32_t addr, unsigned size, uint64_t value)
{
    Side *s = opaque;

    s->accesses++;
    s->log = mix(mix(mix(mix(s->log, addr), size | (uint64_t)s->cpu.pc << 8), s->cpu.cycle), value);
    if (!(addr & 0x70)) {
        c64x_raise_irq(&s->cpu, 4 + (addr & 7));
    }
}

static void bus_trace(void *opaque, C64xCpu *c, uint32_t pc)
{
    (void)c;
    ((Side *)opaque)->strayed |= pc - CODE >= 4 * CODE_WORDS;
}

static void side_new(Side *s, bool on)
{
    C64xBus bus = { bus_read, bus_write, bus_trace, s };

    c64x_init(&s->cpu, &bus);
    s->low = calloc(1, 0x40000);
    s->high = calloc(1, HIGH_SIZE);
    c64x_add_ram(&s->cpu, 0, 0x40000, s->low);
    c64x_add_ram(&s->cpu, HIGH, HIGH_SIZE, s->high);
    c64x_translate(&s->cpu, on, 0);
    s->cpu.tracing = !on;
}

/* A late result nobody can miss may already be in its register, so registers count once all have landed. */
static C64xStop side_run(Side *s)
{
    C64xStop stop = c64x_run(&s->cpu, CYCLES);

    s->cycle = s->cpu.cycle;
    s->pc = s->cpu.pc;
    s->flight = 0;
    for (unsigned left = 0; left < 8; left++) {
        s->flight |= (uint8_t)((s->cpu.bmask >> ((s->cycle + left) & 7) & 1) << left);
    }
    c64x_settle(&s->cpu);
    return stop;
}

static void side_free(Side *s)
{
    c64x_destroy(&s->cpu);
    free(s->low);
    free(s->high);
}

static uint32_t value(void)
{
    static const uint32_t edges[] = { 0, 1, 2, 0xffffffff, 0x7fffffff, 0x80000000, 0x7fff7fff, 0x80008000, 0xffff, 0x8000, 0xff, 0x80808080, 31, 32, 40 };

    switch (rnd() % 8) {
    case 0: case 1: return (uint32_t)rnd();
    case 2: return edges[rnd() % (sizeof(edges) / 4)];
    case 3: return (uint32_t)rnd() & 63;
    case 4: return 0x1000 + ((uint32_t)rnd() & 0xfff8);
    case 5: return HIGH + 0x1000 + ((uint32_t)rnd() & 0x7fff);
    case 6: return rnd() & 1 ? 0x01800000 + ((uint32_t)rnd() & 0xffff) : rnd() & 1 ? HIGH + HIGH_SIZE - ((uint32_t)rnd() & 15) : 0x40000 - ((uint32_t)rnd() & 15);
    default: return (uint32_t)((int32_t)rnd() >> (rnd() & 31));
    }
}

static uint8_t *image;
static uint32_t *starts;
static unsigned nstarts;

static uint8_t *image_ptr(void *opaque, uint32_t address, uint32_t size)
{
    static uint8_t other[1 << 20];

    (void)opaque;
    if (address - HIGH < IMAGE_SIZE && size <= IMAGE_SIZE - (address - HIGH)) {
        return image + (address - HIGH);
    }
    return size <= sizeof(other) ? other : NULL;
}

static C64xCpu rules;

/* 0 for what is not a packet, by the rules of the checking mode too: data between the code. */
static unsigned packet_words(uint32_t at)
{
    C64xInsn in;
    unsigned n;

    for (n = 0; n < C64X_MAX_PACKET; n++) {
        uint32_t w;
        memcpy(&w, image + at + 4 * n, 4);
        if (!c64x_decode(w, HIGH + at + 4 * n, &in) || in.x == X_INVALID) {
            return 0;
        }
        if (!(w & 1)) {
            break;
        }
    }
    if (n == C64X_MAX_PACKET) {
        return 0;
    }
    if (n) {
        c64x_packet(&rules, HIGH + at);
        if (rules.error[0]) {
            rules.error[0] = 0;
            return 0;
        }
    }
    return n + 1;
}

/* Packets that differ from all before in their words; long runs that decode are taken as code. */
static void collect(void)
{
    enum { SET = 1 << 20 };
    uint64_t *seen = calloc(SET, 8);

    starts = malloc(4 * SET);
    for (uint32_t at = 0; at + 64 < IMAGE_SIZE;) {
        uint32_t end = at;
        unsigned n, run = 0;
        while (end + 64 < IMAGE_SIZE && (n = packet_words(end))) {
            uint32_t w;
            memcpy(&w, image + end, 4);
            if (!w && n == 1 && !memcmp(image + end, (uint8_t[64]){ 0 }, 64)) {
                break;
            }
            end += 4 * n;
            run++;
        }
        for (uint32_t p = at; run >= 40 && p < end;) {
            uint64_t h = 1;
            n = packet_words(p);
            for (unsigned i = 0; i < n; i++) {
                uint32_t w;
                memcpy(&w, image + p + 4 * i, 4);
                h = mix(h, w);
            }
            h |= 1;
            for (unsigned slot = h >> 40;; slot++) {
                if (seen[slot % SET] == h) {
                    break;
                }
                if (!seen[slot % SET]) {
                    seen[slot % SET] = h;
                    if (nstarts < SET / 2) {
                        starts[nstarts++] = p;
                    }
                    break;
                }
            }
            p += 4 * n;
        }
        at = end + 4;
    }
    free(seen);
}

/* Relative branches stay in the code area, mostly inside the window. */
static uint32_t relocate(uint32_t w, uint32_t pc, unsigned words)
{
    C64xInsn in;
    uint32_t target = WINDOW + 4 * (uint32_t)(rnd() % (words + 8)), rel = (target - (pc & ~31u)) >> 2;

    c64x_decode(w, pc, &in);
    if (in.x == X_B) {
        if ((w & 0x7c) == 0x10) {
            return (w & ~(0x1fffffu << 7)) | (rel & 0x1fffff) << 7;
        }
        return (w & ~(0xfffu << 16)) | (rel & 0xfff) << 16;
    }
    if (in.x == X_BDEC || in.x == X_BPOS) {
        return (w & ~(0x3ffu << 13)) | (rel & 0x3ff) << 13;
    }
    return w;
}

static bool same(Side *a, Side *b, char *why, size_t size)
{
    C64xCpu *x = &a->cpu, *y = &b->cpu;

    for (unsigned r = 0; r < C64X_NREGS; r++) {
        if (x->r[r] != y->r[r]) {
            snprintf(why, size, "%c%u is %08x, the interpreter has %08x", r < 32 ? 'a' : 'b', r & 31, y->r[r], x->r[r]);
            return false;
        }
    }
    if (a->cycle != b->cycle || a->pc != b->pc || a->flight != b->flight || x->insns != y->insns) {
        snprintf(why, size, "cycle %llu pc %08x insns %llu, the interpreter has %llu %08x %llu", (unsigned long long)b->cycle, b->pc,
                 (unsigned long long)y->insns, (unsigned long long)a->cycle, a->pc, (unsigned long long)x->insns);
        return false;
    }
    if (c64x_csr(x) != c64x_csr(y) || memcmp(x->cr, y->cr, sizeof(x->cr))) {
        snprintf(why, size, "control registers differ, csr %08x, the interpreter has %08x", c64x_csr(y), c64x_csr(x));
        return false;
    }
    if (a->log != b->log || a->accesses != b->accesses) {
        snprintf(why, size, "%u accesses outside memory, the interpreter has %u", b->accesses, a->accesses);
        return false;
    }
    if (strcmp(x->error, y->error)) {
        snprintf(why, size, "error \"%s\", the interpreter has \"%s\"", y->error, x->error);
        return false;
    }
    if (memcmp(a->low, b->low, 0x40000) || memcmp(a->high, b->high, HIGH_SIZE)) {
        snprintf(why, size, "memory differs");
        return false;
    }
    return true;
}

int main(int argc, char **argv)
{
    static Side a, b;
    char why[600];
    unsigned share, shares, windows = 0, runs = 0, left_out = 0, failed = 0;
    uint64_t translated = 0;

    if (argc < 5) {
        return 2;
    }
    image = calloc(1, IMAGE_SIZE);
    if (image_load(argv[1], image_ptr, NULL, why, sizeof(why)) < 0) {
        fprintf(stderr, "%s\n", why);
        return 2;
    }
    share = (unsigned)atoi(argv[3]);
    shares = (unsigned)atoi(argv[4]);
    seed = strtoull(argv[2], NULL, 0) * 1000003 + share + 1;
    c64x_init(&rules, &(C64xBus){ 0 });
    rules.check = true;
    c64x_add_ram(&rules, HIGH, IMAGE_SIZE, image);
    collect();
    side_new(&a, false);
    side_new(&b, true);
    if (!b.cpu.translator) {
        printf("no translator on this host\n");
        return 0;
    }
    for (unsigned i = share; i < nstarts && failed < 10; i += shares) {
        uint32_t code[CODE_WORDS] = { 0 }, at = starts[i];
        unsigned words = 0, packets = rnd() % 3 ? 1 + rnd() % PACKETS : 1;

        for (unsigned p = 0; p < packets; p++) {
            unsigned n = packet_words(at + 4 * words);
            if (!n) {
                break;
            }
            words += n;
        }
        for (unsigned w = 0; w < words; w++) {
            uint32_t v;
            memcpy(&v, image + at + 4 * w, 4);
            code[(WINDOW - CODE) / 4 + w] = relocate(v, WINDOW + 4 * w, words);
        }
        /* The core keeps the packets of code that was replaced until it is destroyed. */
        if (++windows % 64 == 0) {
            side_free(&a);
            side_free(&b);
            side_new(&a, false);
            side_new(&b, true);
        }
        for (unsigned state = 0; state < STATES; state++) {
            uint32_t r[C64X_NREGS];
            bool vary = state > STATES / 2;
            C64xStop sa, sb;

            for (unsigned k = 0; k < C64X_NREGS; k++) {
                r[k] = value();
            }
            for (unsigned w = 0; w < words; w++) {
                C64xInsn in;
                c64x_decode(code[(WINDOW - CODE) / 4 + w], WINDOW + 4 * w, &in);
                if (in.x == X_BREG) {
                    r[in.s2] = WINDOW + 4 * (uint32_t)(rnd() % (words + 8));
                }
            }
            if (!state) {
                uint64_t *la = (uint64_t *)a.low, *ha = (uint64_t *)a.high;
                for (unsigned k = 0; k < CODE / 8; k++) {
                    la[k] = rnd();
                }
                for (unsigned k = 0; k < HIGH_SIZE / 8; k++) {
                    ha[k] = rnd();
                }
            }
            memcpy(a.low + CODE, code, sizeof(code));
            memcpy(b.low, a.low, 0x40000);
            memcpy(b.high, a.high, HIGH_SIZE);
            for (Side *s = &a;; s = &b) {
                C64xCpu *c = &s->cpu;
                if (!state) {
                    c64x_invalidate(c, 0, 0x40000);
                }
                c64x_reset(c, WINDOW);
                c->cycle = c->insns = 0;
                memcpy(c->r, r, sizeof(r));
                c->cr[C64X_ISTP] = CODE;
                if (vary) {
                    c->cr[C64X_IER] = 0xfff3;
                    c->cr[C64X_CSR] |= C64X_CSR_GIE;
                }
                s->log = s->accesses = 0;
                s->strayed = false;
                if (s == &b) {
                    break;
                }
            }
            sa = side_run(&a);
            sb = side_run(&b);
            translated += b.cpu.insns;
            runs++;
            if (a.strayed || memcmp(a.low + CODE, code, sizeof(code))) {
                /*
                 * Random data run as code breaks the rules of a packet, and code changed inside the delay slots
                 * of a load already issued is where the two may differ.
                 */
                left_out++;
                memcpy(a.low + CODE, code, sizeof(code));
                c64x_invalidate(&a.cpu, CODE, sizeof(code));
                c64x_invalidate(&b.cpu, CODE, sizeof(code));
                continue;
            }
            if (!same(&a, &b, why, sizeof(why)) || sa != sb) {
                failed++;
                printf("window of %u packets at %08x, state %u: %s\n", packets, HIGH + at, state, why);
                for (unsigned w = 0; w < words && words <= 60; w++) {
                    C64xInsn in;
                    char text[128];
                    uint32_t v = code[(WINDOW - CODE) / 4 + w];
                    c64x_decode(v, WINDOW + 4 * w, &in);
                    c64x_format(&in, text, sizeof(text));
                    printf("    %08x %08x %s%s\n", WINDOW + 4 * w, v, w && (code[(WINDOW - CODE) / 4 + w - 1] & 1) ? "|| " : "", text);
                }
                break;
            }
        }
    }
    printf("%u windows of code, %u runs, %llu instructions, %u left out that ran data or changed their code, %u differ\n", windows, runs,
           (unsigned long long)translated, left_out, failed);
    return failed != 0;
}
