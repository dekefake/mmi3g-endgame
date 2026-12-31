/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * TI TMS320C64x interpreter.
 *
 * One loop iteration is one execute packet in its E1 phase. Each packet is decoded once into a list of
 * operations and cached by address. Results that the hardware delivers later (loads, multiplies, branches)
 * wait in a ring indexed by cycle. Instructions of a packet read the registers as they were before it:
 * an operation whose result a later one reads writes a shadow register that is copied at the packet's end.
 */
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "c64x.h"
#include "c64x_core.h"
#include "c64x_ops.h"

#if __BYTE_ORDER__ != __ORDER_LITTLE_ENDIAN__
#error "the core reads guest memory as host words: little-endian hosts only"
#endif

enum {
    INTERRUPT_CYCLES = 7,
    ARENA_SIZE = 1 << 20,
    CODE_BLOCK = 6,
};

typedef struct C64xArena {
    struct C64xArena *next;
} C64xArena;

void c64x_fail(C64xCpu *c, const char *fmt, ...)
{
    va_list ap;

    if (!c->error[0]) {
        va_start(ap, fmt);
        vsnprintf(c->error, sizeof(c->error), fmt, ap);
        va_end(ap);
    }
    __atomic_or_fetch(&c->attention, ATT_STOP, __ATOMIC_RELAXED);
}

/* Memory */

static C64xRam *ram_at(C64xCpu *c, uint32_t addr, unsigned size)
{
    for (unsigned i = 0; i < c->nram; i++) {
        C64xRam *m = &c->ram[i];
        if (addr - m->base <= m->size - size) {
            return m;
        }
    }
    return NULL;
}

static void invalidate(C64xCpu *c, C64xRam *m, uint32_t offset, uint32_t size)
{
    uint32_t first = offset >> CODE_BLOCK, last = (offset + size - 1) >> CODE_BLOCK;

    for (uint32_t block = first; block <= last; block++) {
        if (m->code[block]) {
            uint32_t from = block << CODE_BLOCK, to = from + (1 << CODE_BLOCK);
            from = from >= 32 ? from - 32 : 0;
            memset(&m->packets[from >> 2], 0, (to - from) & ~3u);
            m->code[block] = 0;
            c->generation++;
            __atomic_or_fetch(&c->attention, ATT_CODE, __ATOMIC_RELAXED);
        }
    }
}

void c64x_invalidate(C64xCpu *c, uint32_t addr, uint32_t size)
{
    for (unsigned i = 0; i < c->nram && size; i++) {
        C64xRam *m = &c->ram[i];
        if (addr - m->base < m->size) {
            uint32_t offset = addr - m->base;
            invalidate(c, m, offset, size < m->size - offset ? size : m->size - offset);
        }
    }
}

#define LOAD(name, type) \
    static inline type name(C64xCpu *c, uint32_t addr) \
    { \
        type v; \
        for (unsigned i = 0; i < c->nram; i++) { \
            C64xRam *m = &c->ram[i]; \
            uint32_t offset = addr - m->base; \
            if (likely(offset <= m->size - sizeof(v))) { \
                memcpy(&v, m->host + offset, sizeof(v)); \
                return v; \
            } \
        } \
        return c->bus.read(c->bus.opaque, addr, sizeof(v)); \
    }

#define STORE(name, type) \
    static inline void name(C64xCpu *c, uint32_t addr, type v) \
    { \
        for (unsigned i = 0; i < c->nram; i++) { \
            C64xRam *m = &c->ram[i]; \
            uint32_t offset = addr - m->base; \
            if (likely(offset <= m->size - sizeof(v))) { \
                memcpy(m->host + offset, &v, sizeof(v)); \
                if (unlikely(m->code[offset >> CODE_BLOCK] | m->code[(offset + sizeof(v) - 1) >> CODE_BLOCK])) { \
                    invalidate(c, m, offset, sizeof(v)); \
                } \
                return; \
            } \
        } \
        c->bus.write(c->bus.opaque, addr, sizeof(v), v); \
    }

LOAD(ld8, uint8_t)
LOAD(ld16, uint16_t)
LOAD(ld32, uint32_t)
LOAD(ld64, uint64_t)
STORE(st8, uint8_t)
STORE(st16, uint16_t)
STORE(st32, uint32_t)
STORE(st64, uint64_t)

uint64_t c64x_read(C64xCpu *c, uint32_t addr, unsigned size)
{
    switch (size) {
    case 1: return ld8(c, addr);
    case 2: return ld16(c, addr);
    case 4: return ld32(c, addr);
    default: return ld64(c, addr);
    }
}

void c64x_write(C64xCpu *c, uint32_t addr, unsigned size, uint64_t value)
{
    switch (size) {
    case 1: st8(c, addr, value); break;
    case 2: st16(c, addr, value); break;
    case 4: st32(c, addr, value); break;
    default: st64(c, addr, value); break;
    }
}

/* Delayed results */

static inline void later(C64xCpu *c, unsigned reg, uint32_t value, unsigned delay)
{
    unsigned slot = (c->cycle + delay) & 7;
    C64xPending *q = &c->wq[slot];

    q->e[q->n].reg = reg;
    q->e[q->n].value = value;
    q->n++;
    c->wmask |= 1u << slot;
}

static inline void branch(C64xCpu *c, uint32_t target)
{
    unsigned slot = (c->cycle + 5) & 7;

    if (unlikely(c->check && (c->bmask >> slot & 1))) {
        c64x_fail(c, "two branches taken in one cycle, to %08x and %08x", c->btarget[slot], target);
    }
    c->btarget[slot] = target;
    c->bmask |= 1u << slot;
}

static inline bool tick(C64xCpu *c)
{
    unsigned slot = c->cycle & 7, bit = 1u << slot;
    bool taken = false;

    if (unlikely((c->wmask | c->bmask) & bit)) {
        if (c->wmask & bit) {
            C64xPending *q = &c->wq[slot];
            for (unsigned i = 0; i < q->n; i++) {
                c->r[q->e[i].reg] = q->e[i].value;
            }
            q->n = 0;
            c->wmask &= ~bit;
        }
        if (c->bmask & bit) {
            c->pc = c->btarget[slot];
            c->bmask &= ~bit;
            taken = true;
        }
    }
    c->cycle++;
    return taken;
}

/* Operations */

#define A (c->r[o->s1])
#define B (c->r[o->s2])
#define I ((uint32_t)o->imm)
#define W(v) (c->r[o->dst] = (v))
#define X(name) static void x_##name(C64xCpu *c, const C64xOp *o)
#define MASK40 0xffffffffffull

static inline int64_t sx40(uint64_t v)
{
    return (int64_t)(v << 24) >> 24;
}

static inline uint64_t long_of(C64xCpu *c, unsigned reg)
{
    return ((uint64_t)(c->r[reg + 1] & 0xff) << 32) | c->r[reg];
}

static inline void wl(C64xCpu *c, const C64xOp *o, uint64_t v)
{
    c->r[o->dst] = (uint32_t)v;
    c->r[o->dst + 1] = (v >> 32) & 0xff;
}

/* SAT rises one cycle after the result is written. */
static inline void set_sat(C64xCpu *c, unsigned delay)
{
    unsigned slot = (c->cycle + delay) & 7;
    C64xPending *q = &c->wq[slot];

    q->e[q->n].reg = SAT_FLAG;
    q->e[q->n].value = 1;
    q->n++;
    c->wmask |= 1u << slot;
}

uint32_t c64x_csr(C64xCpu *c)
{
    return c->cr[C64X_CSR] | (c->r[SAT_FLAG] ? C64X_CSR_SAT : 0);
}

static inline uint32_t sat32d(C64xCpu *c, int64_t v, unsigned delay)
{
    if (v > INT32_MAX) {
        set_sat(c, delay);
        return INT32_MAX;
    }
    if (v < INT32_MIN) {
        set_sat(c, delay);
        return (uint32_t)INT32_MIN;
    }
    return (uint32_t)v;
}

static inline uint32_t sat32(C64xCpu *c, int64_t v)
{
    return sat32d(c, v, 1);
}

static inline uint64_t sat40(C64xCpu *c, int64_t v)
{
    const int64_t max = 0x7fffffffffll, min = -0x8000000000ll;

    if (v > max) {
        set_sat(c, 1);
        return max;
    }
    if (v < min) {
        set_sat(c, 1);
        return (uint64_t)min & MASK40;
    }
    return (uint64_t)v & MASK40;
}

#define S32(v) ((int64_t)(int32_t)(v))
#define U32(v) ((uint64_t)(uint32_t)(v))
#define SL(v) ((int32_t)(int16_t)(v))
#define SH(v) ((int32_t)(v) >> 16)
#define UL(v) ((uint32_t)(v) & 0xffff)
#define UH(v) ((uint32_t)(v) >> 16)

X(INVALID)
{
    char text[96];
    C64xInsn insn;

    c64x_decode((uint32_t)o->imm, o->pc, &insn);
    c64x_format(&insn, text, sizeof(text));
    c64x_fail(c, "%08x: instruction %08x is not implemented (%s)", o->pc, (uint32_t)o->imm, text);
}

X(NOP) { (void)c; (void)o; }

X(IDLE)
{
    (void)o;
    c->idle = true;
    __atomic_or_fetch(&c->attention, ATT_IDLE | ATT_IRQ, __ATOMIC_RELAXED);
}

X(ADD) { W(A + B); }
X(ADDI) { W(I + B); }
X(ADD_RRL) { wl(c, o, (uint64_t)(S32(A) + S32(B)) & MASK40); }
X(ADD_XLL) { wl(c, o, (uint64_t)(S32(B) + sx40(long_of(c, o->s1))) & MASK40); }
X(ADD_ILL) { wl(c, o, (uint64_t)(S32(I) + sx40(long_of(c, o->s2))) & MASK40); }
X(ADDU_RRL) { wl(c, o, (U32(A) + U32(B)) & MASK40); }
X(ADDU_XLL) { wl(c, o, (U32(B) + long_of(c, o->s1)) & MASK40); }
X(SUB) { W(A - B); }
X(SUBR) { W(B - A); }
X(SUBI) { W(I - B); }
X(SUBRI) { W(B - I); }
X(SUB_RRL) { wl(c, o, (uint64_t)(S32(A) - S32(B)) & MASK40); }
X(SUB_ILL) { wl(c, o, (uint64_t)(S32(I) - sx40(long_of(c, o->s2))) & MASK40); }
X(SUBU_RRL) { wl(c, o, (U32(A) - U32(B)) & MASK40); }
X(SADD) { W(sat32(c, S32(A) + S32(B))); }
X(SADDI) { W(sat32(c, S32(I) + S32(B))); }
X(SADD_XLL) { wl(c, o, sat40(c, S32(B) + sx40(long_of(c, o->s1)))); }
X(SADD_ILL) { wl(c, o, sat40(c, S32(I) + sx40(long_of(c, o->s2)))); }
X(SSUB) { W(sat32(c, S32(A) - S32(B))); }
X(SSUBI) { W(sat32(c, S32(I) - S32(B))); }
X(SSUB_ILL) { wl(c, o, sat40(c, S32(I) - sx40(long_of(c, o->s2)))); }
X(AND) { W(A & B); }
X(ANDI) { W(I & B); }
X(OR) { W(A | B); }
X(ORI) { W(I | B); }
X(XOR) { W(A ^ B); }
X(XORI) { W(I ^ B); }
X(ANDN) { W(A & ~B); }

X(CMPEQ) { W(A == B); }
X(CMPEQI) { W(I == B); }
X(CMPEQ_XL) { W(S32(B) == sx40(long_of(c, o->s1))); }
X(CMPEQ_IL) { W(S32(I) == sx40(long_of(c, o->s2))); }
X(CMPGT) { W((int32_t)A > (int32_t)B); }
X(CMPGTI) { W((int32_t)I > (int32_t)B); }
X(CMPGT_XL) { W(S32(B) > sx40(long_of(c, o->s1))); }
X(CMPGT_IL) { W(S32(I) > sx40(long_of(c, o->s2))); }
X(CMPGTU) { W(A > B); }
X(CMPGTUI) { W(I > B); }
X(CMPGTU_XL) { W(U32(B) > long_of(c, o->s1)); }
X(CMPGTU_IL) { W(U32(I) > long_of(c, o->s2)); }
X(CMPLT) { W((int32_t)A < (int32_t)B); }
X(CMPLTI) { W((int32_t)I < (int32_t)B); }
X(CMPLT_XL) { W(S32(B) < sx40(long_of(c, o->s1))); }
X(CMPLT_IL) { W(S32(I) < sx40(long_of(c, o->s2))); }
X(CMPLTU) { W(A < B); }
X(CMPLTUI) { W(I < B); }
X(CMPLTU_XL) { W(U32(B) < long_of(c, o->s1)); }
X(CMPLTU_IL) { W(U32(I) < long_of(c, o->s2)); }

static inline uint32_t lmbd(uint32_t which, uint32_t v)
{
    if (!(which & 1)) {
        v = ~v;
    }
    return v ? (uint32_t)__builtin_clz(v) : 32;
}

X(LMBD) { W(lmbd(A, B)); }
X(LMBDI) { W(lmbd(I, B)); }

X(NORM)
{
    uint32_t v = B ^ (uint32_t)((int32_t)B >> 31);
    W(v ? (uint32_t)__builtin_clz(v) - 1 : 31);
}

X(NORM_L)
{
    int64_t s = sx40(long_of(c, o->s2));
    uint64_t v = (uint64_t)(s ^ (s >> 63)) & MASK40;
    W(v ? (uint32_t)__builtin_clzll(v) - 25 : 39);
}

X(ABS)
{
    int32_t v = (int32_t)B;
    W(v == INT32_MIN ? (uint32_t)INT32_MAX : (uint32_t)(v < 0 ? -v : v));
}

X(ABS_L)
{
    int64_t v = sx40(long_of(c, o->s2));
    wl(c, o, v == -0x8000000000ll ? 0x7fffffffffull : (uint64_t)(v < 0 ? -v : v));
}

X(SAT) { W(sat32(c, sx40(long_of(c, o->s2)))); }
X(SUBC) { W(A >= B ? ((A - B) << 1) + 1 : A << 1); }

static inline unsigned count6(uint32_t v)
{
    v &= 63;
    return v > 40 ? 40 : v;
}

static inline uint32_t shl32(uint32_t v, unsigned n) { return n > 31 ? 0 : v << n; }
static inline uint32_t shr32(uint32_t v, unsigned n) { return (uint32_t)((int32_t)v >> (n > 31 ? 31 : n)); }
static inline uint32_t shru32(uint32_t v, unsigned n) { return n > 31 ? 0 : v >> n; }
static inline uint64_t shl40(uint64_t v, unsigned n) { return n > 39 ? 0 : (v << n) & MASK40; }
static inline uint64_t shr40(uint64_t v, unsigned n) { return (uint64_t)(sx40(v) >> (n > 39 ? 39 : n)) & MASK40; }
static inline uint64_t shru40(uint64_t v, unsigned n) { return n > 39 ? 0 : v >> n; }

X(SHL) { W(shl32(B, count6(A))); }
X(SHLI) { W(B << I); }
X(SHL_L) { wl(c, o, shl40(long_of(c, o->s2), count6(A))); }
X(SHLI_L) { wl(c, o, shl40(long_of(c, o->s2), I)); }
X(SHL_UL) { wl(c, o, shl40(B, count6(A))); }
X(SHLI_UL) { wl(c, o, shl40(B, I)); }
X(SHR) { W(shr32(B, count6(A))); }
X(SHRI) { W(shr32(B, I)); }
X(SHR_L) { wl(c, o, shr40(long_of(c, o->s2), count6(A))); }
X(SHRI_L) { wl(c, o, shr40(long_of(c, o->s2), I)); }
X(SHRU) { W(shru32(B, count6(A))); }
X(SHRUI) { W(B >> I); }
X(SHRU_L) { wl(c, o, shru40(long_of(c, o->s2), count6(A))); }
X(SHRUI_L) { wl(c, o, shru40(long_of(c, o->s2), I)); }

static inline uint32_t sshl(C64xCpu *c, uint32_t v, unsigned n)
{
    int64_t wide;

    if (n > 31) {
        if (!v) {
            return 0;
        }
        set_sat(c, 1);
        return (int32_t)v < 0 ? (uint32_t)INT32_MIN : (uint32_t)INT32_MAX;
    }
    wide = (int64_t)((uint64_t)S32(v) << n);
    return sat32(c, wide);
}

X(SSHL) { W(sshl(c, B, A & 63)); }
X(SSHLI) { W(sshl(c, B, I)); }

static inline uint32_t ext(uint32_t v, unsigned left, unsigned right)
{
    return (uint32_t)((int32_t)(v << left) >> right);
}

static inline uint32_t extu(uint32_t v, unsigned left, unsigned right)
{
    return (v << left) >> right;
}

static inline uint32_t field(unsigned from, unsigned to)
{
    return to < from ? 0 : (0xffffffffu >> (31 - (to - from))) << from;
}

X(EXT) { W(ext(B, I >> 5, I & 31)); }
X(EXTR) { W(ext(B, A >> 5 & 31, A & 31)); }
X(EXTU) { W(extu(B, I >> 5, I & 31)); }
X(EXTUR) { W(extu(B, A >> 5 & 31, A & 31)); }
X(SET) { W(B | field(I >> 5, I & 31)); }
X(SETR) { W(B | field(A >> 5 & 31, A & 31)); }
X(CLR) { W(B & ~field(I >> 5, I & 31)); }
X(CLRR) { W(B & ~field(A >> 5 & 31, A & 31)); }

X(MVK) { W(I); }
X(MVKH) { W((A & 0xffff) | I); }
X(ADDK) { W(A + I); }

static uint32_t pending_irqs(C64xCpu *c)
{
    return c->cr[C64X_IFR] & c->cr[C64X_IER] & 0xfff2;
}

X(MVC_TO)
{
    uint32_t v = B;

    switch (o->imm) {
    case C64X_AMR:
        c->cr[C64X_AMR] = v & 0x03ffffff;
        break;
    case C64X_CSR:
        c->cr[C64X_CSR] = (c->cr[C64X_CSR] & 0xffff0100) | (v & 0xfcff);
        c->r[SAT_FLAG] = v >> 9 & 1;
        break;
    case C64X_IFR:
        c->cr[C64X_IFR] |= v & 0xfff0;
        break;
    case C64X_ICR:
        c->cr[C64X_IFR] &= ~(v & 0xfff0);
        break;
    case C64X_IER:
        c->cr[C64X_IER] = (v & 0xfffe) | 1;
        break;
    case C64X_ISTP:
        c->cr[C64X_ISTP] = v & 0xfffffc00;
        break;
    case C64X_IRP:
    case C64X_NRP:
    case C64X_GFPGFR:
        c->cr[o->imm] = v;
        break;
    default:
        c64x_fail(c, "%08x: mvc to control register %d", o->pc, o->imm);
        break;
    }
    if (pending_irqs(c)) {
        __atomic_or_fetch(&c->attention, ATT_IRQ, __ATOMIC_RELAXED);
    }
}

X(MVC_FROM)
{
    switch (o->imm) {
    case C64X_ISTP: {
        uint32_t pending = pending_irqs(c);
        W(c->cr[C64X_ISTP] | (pending ? (uint32_t)__builtin_ctz(pending) << 5 : 0));
        break;
    }
    case C64X_PCE1:
        W(o->pc & ~31u);
        break;
    case C64X_CSR:
        W(c64x_csr(c));
        break;
    case C64X_AMR: case C64X_IFR: case C64X_IER: case C64X_IRP: case C64X_NRP: case C64X_GFPGFR:
        W(c->cr[o->imm]);
        break;
    default:
        c64x_fail(c, "%08x: mvc from control register %d", o->pc, o->imm);
        break;
    }
}

static inline uint32_t offset_by(C64xCpu *c, const C64xOp *o, uint32_t base, uint32_t offset, bool add)
{
    uint32_t v = add ? base + offset : base - offset;

    if (unlikely(o->circ && c->cr[C64X_AMR])) {
        uint32_t amr = c->cr[C64X_AMR];
        unsigned mode = amr >> (o->circ - 1) & 3;
        if (mode == 1 || mode == 2) {
            uint32_t mask = (2u << (amr >> (mode == 1 ? 16 : 21) & 31)) - 1;
            v = (base & ~mask) | (v & mask);
        } else if (mode == 3) {
            c64x_fail(c, "%08x: reserved addressing mode in AMR %08x", o->pc, amr);
        }
    }
    return v;
}

X(ADDA) { W(offset_by(c, o, B, A << o->scale, true)); }
X(ADDAI) { W(offset_by(c, o, B, I << o->scale, true)); }
X(SUBA) { W(offset_by(c, o, B, A << o->scale, false)); }
X(SUBAI) { W(offset_by(c, o, B, I << o->scale, false)); }

/* Packed data */

#define EACH2(expr) \
    ({ uint32_t r_ = 0; for (int k = 0; k < 32; k += 16) { \
        int32_t a = (int16_t)(A >> k), b = (int16_t)(B >> k); uint32_t ua = a & 0xffff, ub = b & 0xffff; \
        (void)a; (void)b; (void)ua; (void)ub; r_ |= ((uint32_t)(expr) & 0xffff) << k; } r_; })
#define EACH4(expr) \
    ({ uint32_t r_ = 0; for (int k = 0; k < 32; k += 8) { \
        int32_t a = (int8_t)(A >> k), b = (int8_t)(B >> k); uint32_t ua = a & 0xff, ub = b & 0xff; \
        (void)a; (void)b; (void)ua; (void)ub; r_ |= ((uint32_t)(expr) & 0xff) << k; } r_; })

static inline int32_t clamp(int32_t v, int32_t min, int32_t max)
{
    return v < min ? min : v > max ? max : v;
}

X(ADD2) { W(EACH2(a + b)); }
X(SUB2) { W(EACH2(a - b)); }
X(ADD4) { W(EACH4(a + b)); }
X(SUB4) { W(EACH4(a - b)); }
X(SADD2) { W(EACH2(clamp(a + b, -32768, 32767))); }
X(SADDUS2) { W(EACH2(clamp((int32_t)ua + b, 0, 65535))); }
X(SADDU4) { W(EACH4(clamp((int32_t)(ua + ub), 0, 255))); }
X(MAX2) { W(EACH2(a > b ? a : b)); }
X(MIN2) { W(EACH2(a < b ? a : b)); }
X(MAXU4) { W(EACH4(ua > ub ? ua : ub)); }
X(MINU4) { W(EACH4(ua < ub ? ua : ub)); }
X(SUBABS4) { W(EACH4(ua > ub ? ua - ub : ub - ua)); }
X(AVG2) { later(c, o->dst, EACH2((a + b + 1) >> 1), 1); }
X(AVGU4) { later(c, o->dst, EACH4((ua + ub + 1) >> 1), 1); }

X(ABS2)
{
    uint32_t r = 0;
    for (int k = 0; k < 32; k += 16) {
        int32_t v = (int16_t)(B >> k);
        r |= (uint32_t)(v == -32768 ? 32767 : v < 0 ? -v : v) << k;
    }
    W(r);
}

X(CMPEQ2) { W((UL(A) == UL(B)) | (UH(A) == UH(B)) << 1); }
X(CMPGT2) { W((SL(A) > SL(B)) | (SH(A) > SH(B)) << 1); }

X(CMPEQ4)
{
    uint32_t r = 0;
    for (int k = 0; k < 4; k++) {
        r |= (uint32_t)((A >> 8 * k & 0xff) == (B >> 8 * k & 0xff)) << k;
    }
    W(r);
}

X(CMPGTU4)
{
    uint32_t r = 0;
    for (int k = 0; k < 4; k++) {
        r |= (uint32_t)((A >> 8 * k & 0xff) > (B >> 8 * k & 0xff)) << k;
    }
    W(r);
}

X(PACK2) { W(UL(A) << 16 | UL(B)); }
X(PACKH2) { W(UH(A) << 16 | UH(B)); }
X(PACKHL2) { W(UH(A) << 16 | UL(B)); }
X(PACKLH2) { W(UL(A) << 16 | UH(B)); }
X(PACKH4) { W((A >> 24) << 24 | (A >> 8 & 0xff) << 16 | (B >> 24) << 8 | (B >> 8 & 0xff)); }
X(PACKL4) { W((A >> 16 & 0xff) << 24 | (A & 0xff) << 16 | (B >> 16 & 0xff) << 8 | (B & 0xff)); }
X(UNPKHU4) { W((B >> 24) << 16 | (B >> 16 & 0xff)); }
X(UNPKLU4) { W((B >> 8 & 0xff) << 16 | (B & 0xff)); }
X(SWAP4) { W((B & 0xff00ff00) >> 8 | (B & 0x00ff00ff) << 8); }

X(SPACK2)
{
    uint32_t hi, lo;
    hi = (uint32_t)clamp((int32_t)A, -32768, 32767) & 0xffff;
    lo = (uint32_t)clamp((int32_t)B, -32768, 32767) & 0xffff;
    if ((int32_t)A != (int16_t)hi || (int32_t)B != (int16_t)lo) {
        set_sat(c, 1);
    }
    W(hi << 16 | lo);
}

X(SPACKU4)
{
    W((uint32_t)clamp(SH(A), 0, 255) << 24 | (uint32_t)clamp(SL(A), 0, 255) << 16
      | (uint32_t)clamp(SH(B), 0, 255) << 8 | (uint32_t)clamp(SL(B), 0, 255));
}

static inline uint32_t shr2(uint32_t v, unsigned n)
{
    n = n > 15 ? 15 : n;
    return ((uint32_t)(SH(v) >> n) & 0xffff) << 16 | ((uint32_t)(SL(v) >> n) & 0xffff);
}

static inline uint32_t shru2(uint32_t v, unsigned n)
{
    return n > 15 ? 0 : (UH(v) >> n) << 16 | UL(v) >> n;
}

X(SHR2) { W(shr2(B, A & 31)); }
X(SHR2I) { W(shr2(B, I)); }
X(SHRU2) { W(shru2(B, A & 31)); }
X(SHRU2I) { W(shru2(B, I)); }
X(SHLMB) { W(B << 8 | A >> 24); }
X(SHRMB) { W(B >> 8 | A << 24); }

/* Multiplies */

#define MUL2(name, expr) X(name) { later(c, o->dst, (uint32_t)(expr), 1); }

MUL2(MPY, SL(A) * SL(B))
MUL2(MPYI, o->imm * SL(B))
MUL2(MPYSU, SL(A) * (int32_t)UL(B))
MUL2(MPYSUI, o->imm * (int32_t)UL(B))
MUL2(MPYU, UL(A) * UL(B))
MUL2(MPYUS, (int32_t)UL(A) * SL(B))
MUL2(MPYH, SH(A) * SH(B))
MUL2(MPYHL, SH(A) * SL(B))
MUL2(MPYHLU, UH(A) * UL(B))
MUL2(MPYHSLU, SH(A) * (int32_t)UL(B))
MUL2(MPYHSU, SH(A) * (int32_t)UH(B))
MUL2(MPYHU, UH(A) * UH(B))
MUL2(MPYHULS, (int32_t)UH(A) * SL(B))
MUL2(MPYHUS, (int32_t)UH(A) * SH(B))
MUL2(MPYLH, SL(A) * SH(B))
MUL2(MPYLHU, UL(A) * UH(B))
MUL2(MPYLSHU, SL(A) * (int32_t)UH(B))
MUL2(MPYLUHS, (int32_t)UL(A) * SH(B))

static inline uint32_t smpy(C64xCpu *c, int32_t a, int32_t b, unsigned delay)
{
    int32_t p = a * b;

    if (p == 0x40000000) {
        set_sat(c, delay);
        return INT32_MAX;
    }
    return (uint32_t)p << 1;
}

MUL2(SMPY, smpy(c, SL(A), SL(B), 2))
MUL2(SMPYH, smpy(c, SH(A), SH(B), 2))
MUL2(SMPYHL, smpy(c, SH(A), SL(B), 2))
MUL2(SMPYLH, smpy(c, SL(A), SH(B), 2))

static inline void later64(C64xCpu *c, const C64xOp *o, uint64_t v)
{
    later(c, o->dst, (uint32_t)v, 3);
    later(c, o->dst + 1, (uint32_t)(v >> 32), 3);
}

X(DOTP2) { later(c, o->dst, (uint32_t)(SL(A) * SL(B) + SH(A) * SH(B)), 3); }
X(DOTP2_L) { later64(c, o, (uint64_t)((int64_t)(SL(A) * SL(B)) + (int64_t)(SH(A) * SH(B)))); }
X(DOTPN2) { later(c, o->dst, (uint32_t)(SH(A) * SH(B) - SL(A) * SL(B)), 3); }

X(DOTPNRSU2)
{
    int64_t v = (int64_t)SH(A) * UH(B) - (int64_t)SL(A) * UL(B) + 0x8000;
    later(c, o->dst, (uint32_t)(v >> 16), 3);
}

X(DOTPRSU2)
{
    int64_t v = (int64_t)SH(A) * UH(B) + (int64_t)SL(A) * UL(B) + 0x8000;
    later(c, o->dst, (uint32_t)(v >> 16), 3);
}

X(DOTPSU4)
{
    int32_t v = 0;
    for (int k = 0; k < 32; k += 8) {
        v += (int8_t)(A >> k) * (int32_t)(B >> k & 0xff);
    }
    later(c, o->dst, (uint32_t)v, 3);
}

X(DOTPU4)
{
    uint32_t v = 0;
    for (int k = 0; k < 32; k += 8) {
        v += (A >> k & 0xff) * (B >> k & 0xff);
    }
    later(c, o->dst, v, 3);
}

X(GMPY4)
{
    uint32_t control = c->cr[C64X_GFPGFR], r = 0;
    unsigned bits = (control >> 24 & 7) + 1;
    uint32_t poly = 1u << bits | (control & 0xff);

    for (int k = 0; k < 32; k += 8) {
        uint32_t a = A >> k & 0xff, b = B >> k & 0xff, p = 0;
        for (int i = 0; i < 8; i++) {
            if (b >> i & 1) {
                p ^= a << i;
            }
        }
        for (int i = 14; i >= (int)bits; i--) {
            if (p >> i & 1) {
                p ^= poly << (i - bits);
            }
        }
        r |= (p & 0xff) << k;
    }
    later(c, o->dst, r, 3);
}

X(MPYHI) { later64(c, o, (uint64_t)((int64_t)SH(A) * S32(B))); }
X(MPYLI) { later64(c, o, (uint64_t)((int64_t)SL(A) * S32(B))); }
X(MPYHIR) { later(c, o->dst, (uint32_t)(((int64_t)SH(A) * S32(B) + 0x4000) >> 15), 3); }
X(MPYLIR) { later(c, o->dst, (uint32_t)(((int64_t)SL(A) * S32(B) + 0x4000) >> 15), 3); }

X(MPY2)
{
    later(c, o->dst, (uint32_t)(SL(A) * SL(B)), 3);
    later(c, o->dst + 1, (uint32_t)(SH(A) * SH(B)), 3);
}

X(SMPY2)
{
    later(c, o->dst, smpy(c, SL(A), SL(B), 4), 3);
    later(c, o->dst + 1, smpy(c, SH(A), SH(B), 4), 3);
}

X(MPYU4)
{
    uint32_t p[4];
    for (int k = 0; k < 4; k++) {
        p[k] = (A >> 8 * k & 0xff) * (B >> 8 * k & 0xff);
    }
    later(c, o->dst, p[1] << 16 | p[0], 3);
    later(c, o->dst + 1, p[3] << 16 | p[2], 3);
}

X(MPYSU4)
{
    uint32_t p[4];
    for (int k = 0; k < 4; k++) {
        p[k] = (uint32_t)((int8_t)(A >> 8 * k) * (int32_t)(B >> 8 * k & 0xff)) & 0xffff;
    }
    later(c, o->dst, p[1] << 16 | p[0], 3);
    later(c, o->dst + 1, p[3] << 16 | p[2], 3);
}

X(ROTL) { unsigned n = A & 31; later(c, o->dst, n ? B << n | B >> (32 - n) : B, 1); }
X(ROTLI) { unsigned n = I & 31; later(c, o->dst, n ? B << n | B >> (32 - n) : B, 1); }

static inline uint32_t shift_var(C64xCpu *c, uint32_t v, int32_t n)
{
    n = clamp(n, -31, 31);
    return n >= 0 ? sat32d(c, (int64_t)((uint64_t)S32(v) << n), 2) : (uint32_t)((int32_t)v >> -n);
}

X(SSHVL) { later(c, o->dst, shift_var(c, B, (int32_t)A), 1); }
X(SSHVR) { later(c, o->dst, shift_var(c, B, -clamp((int32_t)A, -31, 31)), 1); }

X(BITC4)
{
    uint32_t r = 0;
    for (int k = 0; k < 32; k += 8) {
        r |= (uint32_t)__builtin_popcount(B >> k & 0xff) << k;
    }
    later(c, o->dst, r, 1);
}

X(BITR)
{
    uint32_t v = B;
    v = (v & 0x55555555) << 1 | (v >> 1 & 0x55555555);
    v = (v & 0x33333333) << 2 | (v >> 2 & 0x33333333);
    v = (v & 0x0f0f0f0f) << 4 | (v >> 4 & 0x0f0f0f0f);
    later(c, o->dst, __builtin_bswap32(v), 1);
}

X(DEAL)
{
    uint32_t r = 0;
    for (int k = 0; k < 16; k++) {
        r |= (B >> 2 * k & 1) << k | (B >> (2 * k + 1) & 1) << (k + 16);
    }
    later(c, o->dst, r, 1);
}

X(SHFL)
{
    uint32_t r = 0;
    for (int k = 0; k < 16; k++) {
        r |= (B >> k & 1) << 2 * k | (B >> (k + 16) & 1) << (2 * k + 1);
    }
    later(c, o->dst, r, 1);
}

X(XPND2) { later(c, o->dst, (B & 2 ? 0xffff0000 : 0) | (B & 1 ? 0xffff : 0), 1); }

X(XPND4)
{
    uint32_t r = 0;
    for (int k = 0; k < 4; k++) {
        r |= (B >> k & 1 ? 0xffu : 0) << 8 * k;
    }
    later(c, o->dst, r, 1);
}

X(MVD) { later(c, o->dst, B, 3); }

/* Branches */

X(B) { branch(c, I); }
X(BREG) { branch(c, B); }

X(BIRP)
{
    uint32_t csr = c->cr[C64X_CSR];
    (void)o;
    branch(c, c->cr[C64X_IRP]);
    c->cr[C64X_CSR] = (csr & ~C64X_CSR_GIE) | (csr >> 1 & C64X_CSR_GIE);
    __atomic_or_fetch(&c->attention, ATT_IRQ, __ATOMIC_RELAXED);
}

X(BNRP)
{
    (void)o;
    branch(c, c->cr[C64X_NRP]);
    c->cr[C64X_IER] |= C64X_IER_NMIE;
    __atomic_or_fetch(&c->attention, ATT_IRQ, __ATOMIC_RELAXED);
}

X(BDEC)
{
    int32_t v = (int32_t)A;
    if (v >= 0) {
        branch(c, I);
        v--;
    }
    W((uint32_t)v);
}

X(BPOS)
{
    if ((int32_t)A >= 0) {
        branch(c, I);
    }
}

X(ADDKPC) { W(I); }

/* Loads and stores */

static inline uint32_t address(C64xCpu *c, const C64xOp *o, unsigned align)
{
    uint32_t base = B;
    uint32_t offset = (o->mode & 4 ? A : I) << o->scale;
    uint32_t v = offset_by(c, o, base, offset, o->mode & 1);

    if (o->mode & 8) {
        c->r[o->wb] = v;
        if (o->mode & 2) {
            v = base;
        }
    }
    if (unlikely(v & align)) {
        if (c->check) {
            c64x_fail(c, "%08x: access to %08x is not aligned", o->pc, v);
        }
        v &= ~align;
    }
    return v;
}

X(LDB) { later(c, o->dst, (uint32_t)(int8_t)ld8(c, address(c, o, 0)), 4); }
X(LDBU) { later(c, o->dst, ld8(c, address(c, o, 0)), 4); }
X(LDH) { later(c, o->dst, (uint32_t)(int16_t)ld16(c, address(c, o, 1)), 4); }
X(LDHU) { later(c, o->dst, ld16(c, address(c, o, 1)), 4); }
X(LDW) { later(c, o->dst, ld32(c, address(c, o, 3)), 4); }
X(LDNW) { later(c, o->dst, ld32(c, address(c, o, 0)), 4); }

X(LDDW)
{
    uint64_t v = ld64(c, address(c, o, 7));
    later(c, o->dst, (uint32_t)v, 4);
    later(c, o->dst + 1, (uint32_t)(v >> 32), 4);
}

X(LDNDW)
{
    uint64_t v = ld64(c, address(c, o, 0));
    later(c, o->dst, (uint32_t)v, 4);
    later(c, o->dst + 1, (uint32_t)(v >> 32), 4);
}

X(STB) { st8(c, address(c, o, 0), (uint8_t)c->r[o->dst]); }
X(STH) { st16(c, address(c, o, 1), (uint16_t)c->r[o->dst]); }
X(STW) { st32(c, address(c, o, 3), c->r[o->dst]); }
X(STNW) { st32(c, address(c, o, 0), c->r[o->dst]); }
X(STDW) { st64(c, address(c, o, 7), (uint64_t)c->r[o->dst + 1] << 32 | c->r[o->dst]); }
X(STNDW) { st64(c, address(c, o, 0), (uint64_t)c->r[o->dst + 1] << 32 | c->r[o->dst]); }

X(HOOK)
{
    unsigned slot = c->cycle & 7;

    if (c->bmask) {
        c64x_fail(c, "%08x: a branch is still in flight at a hooked address", o->pc);
        return;
    }
    c->pc = o->pc;
    if (!c->hooks[o->imm].fn(c, c->hooks[o->imm].opaque, o->pc)) {
        c->stop_hook = true;
        __atomic_or_fetch(&c->attention, ATT_STOP, __ATOMIC_RELAXED);
    }
    c->btarget[slot] = c->pc;
    c->bmask |= 1u << slot;
}

static C64xFn *const handlers[X_COUNT] = {
#define OP(id) [X_##id] = x_##id,
    C64X_OPS(OP)
#undef OP
};

/* Packets */

static void reads_of(const C64xInsn *in, uint64_t *reads)
{
    static const uint8_t cond_reg[8] = { 0, C64X_B0, C64X_B0 + 1, C64X_B0 + 2, 1, 2, 0, 0 };
    uint64_t one = 1, r = 0;

    if (in->creg) {
        r |= one << cond_reg[in->creg];
    }
    switch (in->fmt) {
    case F_RRR: case F_RRL: case F_RRQ: case F_YRR: case F_YRL: case F_XRR: case F_XRL: case F_DRR:
        r |= one << in->s1 | one << in->s2;
        break;
    case F_IRR: case F_URR: case F_XUR: case F_XIR: case F_XUL: case F_DUR: case F_XR: case F_BREG: case F_BNOPR:
    case F_MVCTO: case F_FIELD:
        r |= one << in->s2;
        break;
    case F_XLL: case F_XLR:
        r |= one << in->s2 | one << in->s1 | one << (in->s1 + 1);
        break;
    case F_ILL: case F_ILR: case F_ULR: case F_LL: case F_LR: case F_LUL:
        r |= one << in->s2 | one << (in->s2 + 1);
        break;
    case F_LRL:
        r |= one << in->s2 | one << (in->s2 + 1) | one << in->s1;
        break;
    case F_MVKH: case F_ADDK: case F_BDEC:
        r |= one << in->dst;
        break;
    case F_STD:
        r |= one << (in->dst + 1);
        /* fall through */
    case F_ST:
        r |= one << in->dst;
        /* fall through */
    case F_LD: case F_LDD:
        r |= one << in->s2;
        if (in->mode & 4) {
            r |= one << in->s1;
        }
        break;
    default:
        break;
    }
    *reads = r;
}

static bool is_memory(const C64xInsn *in)
{
    return in->fmt == F_LD || in->fmt == F_LDD || in->fmt == F_ST || in->fmt == F_STD;
}

static bool long_result(const C64xInsn *in)
{
    switch (in->fmt) {
    case F_RRL: case F_XLL: case F_ILL: case F_YRL: case F_XRL: case F_XUL: case F_LRL: case F_LUL: case F_LL:
    case F_RRQ: case F_LDD:
        return true;
    default:
        return false;
    }
}

static bool has_result(const C64xInsn *in)
{
    switch (in->fmt) {
    case F_NONE: case F_B: case F_BREG: case F_BIRP: case F_BNRP: case F_BNOP: case F_BNOPR: case F_NOP: case F_IDLE:
    case F_MVCTO: case F_ST: case F_STD:
        return false;
    case F_BDEC:
        return in->x == X_BDEC;
    default:
        return true;
    }
}

/* Registers an instruction writes in its own cycle: these are what a later operation of the packet must not see. */
static uint64_t writes_now(const C64xInsn *in)
{
    uint64_t one = 1, w = 0;

    if (is_memory(in)) {
        return in->mode & 8 ? one << in->s2 : 0;
    }
    if (in->latency || !has_result(in)) {
        return 0;
    }
    w = one << in->dst;
    if (long_result(in)) {
        w |= one << (in->dst + 1);
    }
    return w;
}

static uint64_t writes_all(const C64xInsn *in)
{
    uint64_t one = 1, w = writes_now(in);

    if (has_result(in) && in->latency) {
        w |= one << in->dst;
        if (long_result(in)) {
            w |= one << (in->dst + 1);
        }
    }
    return w;
}

static const char *unit_name(const C64xInsn *in, char *buf)
{
    sprintf(buf, ".%c%d", in->unit, in->side + 1);
    return buf;
}

/* The rules of SPRU732 3.7 that an assembler enforces. A packet that breaks them is not code. */
static bool check_packet(C64xCpu *c, C64xPacket *p, const C64xInsn *in, unsigned n)
{
    static const uint8_t cond_reg[8] = { NO_COND, C64X_B0, C64X_B0 + 1, C64X_B0 + 2, 1, 2, 0, NO_COND };
    unsigned units = 0, loads[2] = { 0, 0 }, stores[2] = { 0, 0 }, nops = 0;
    int cross[2] = { -1, -1 };
    char name[8];

    for (unsigned i = 0; i < n; i++) {
        if (in[i].unit) {
            unsigned bit = 1u << ((in[i].unit == 'L' ? 0 : in[i].unit == 'S' ? 2 : in[i].unit == 'M' ? 4 : 6) + in[i].side);
            if (units & bit) {
                c64x_fail(c, "%08x: two instructions on unit %s in one packet", in[i].pc, unit_name(&in[i], name));
                return false;
            }
            units |= bit;
        }
        if (in[i].cross) {
            unsigned side = in[i].side;
            int source = in[i].fmt == F_XLL || in[i].fmt == F_XLR ? in[i].s2 : in[i].fmt == F_YRR || in[i].fmt == F_YRL ? in[i].s1 : in[i].s2;
            if (cross[side] >= 0 && cross[side] != source) {
                c64x_fail(c, "%08x: two registers on cross path %d in one packet", in[i].pc, side + 1);
                return false;
            }
            cross[side] = source;
        }
        if (in[i].fmt == F_LD || in[i].fmt == F_LDD) {
            if (loads[in[i].data_side]++) {
                c64x_fail(c, "%08x: two loads into register file %c in one packet", in[i].pc, 'A' + in[i].data_side);
                return false;
            }
        }
        if (in[i].fmt == F_ST || in[i].fmt == F_STD) {
            if (stores[in[i].data_side]++) {
                c64x_fail(c, "%08x: two stores from register file %c in one packet", in[i].pc, 'A' + in[i].data_side);
                return false;
            }
        }
        if (in[i].x == X_NOP || in[i].x == X_IDLE || in[i].fmt == F_BNOP || in[i].fmt == F_BNOPR || in[i].x == X_ADDKPC) {
            if (in[i].x != X_NOP || in[i].imm > 1) {
                nops += in[i].x == X_NOP || in[i].x == X_IDLE || in[i].csta > 0;
            }
        }
        for (unsigned j = 0; j < i; j++) {
            bool exclusive = in[i].creg && in[i].creg == in[j].creg && in[i].z != in[j].z;
            if (exclusive || in[i].latency != in[j].latency || !(writes_all(&in[i]) & writes_all(&in[j]))) {
                continue;
            }
            /* Conditions on two registers may exclude each other: that shows only when the packet runs. */
            if (in[i].creg && in[j].creg && in[i].creg != in[j].creg && p->nclash < C64X_MAX_PACKET) {
                p->clash[p->nclash].cond[0] = cond_reg[in[i].creg];
                p->clash[p->nclash].cond[1] = cond_reg[in[j].creg];
                p->clash[p->nclash].z[0] = in[i].z;
                p->clash[p->nclash++].z[1] = in[j].z;
                p->clash_pc = in[i].pc;
                continue;
            }
            c64x_fail(c, "%08x: two instructions of a packet write the same register in the same cycle", in[i].pc);
            return false;
        }
    }
    if (nops > 1) {
        c64x_fail(c, "%08x: two multicycle NOPs in one packet", in[0].pc);
        return false;
    }
    return true;
}

static void build(C64xCpu *c, C64xPacket *p, uint32_t pc)
{
    C64xInsn in[C64X_MAX_PACKET];
    uint64_t reads[C64X_MAX_PACKET];
    unsigned n = 0, order[C64X_MAX_PACKET], k = 0;
    static const uint8_t cond_reg[8] = { NO_COND, C64X_B0, C64X_B0 + 1, C64X_B0 + 2, 1, 2, 0, NO_COND };

    memset(p, 0, sizeof(*p));
    p->pc = pc;
    for (unsigned i = 0; i < c->nhooks; i++) {
        if (c->hooks[i].pc == pc) {
            p->nops = 1;
            p->next_pc = pc;
            p->ops[0] = (C64xOp){ .fn = x_HOOK, .imm = (int32_t)i, .pc = pc, .cond = NO_COND };
            return;
        }
    }
    for (;;) {
        uint32_t word = ld32(c, pc + 4 * n);
        c64x_decode(word, pc + 4 * n, &in[n]);
        n++;
        if (!(word & 1) || n == C64X_MAX_PACKET) {
            if (word & 1) {
                in[0].x = X_INVALID;
                in[0].creg = 0;
                n = 1;
            }
            break;
        }
    }
    p->next_pc = pc + 4 * n;
    for (unsigned i = 0; i < n; i++) {
        if (in[i].x == X_INVALID) {
            in[0] = in[i];
            in[0].creg = 0;
            n = 1;
            break;
        }
    }
    if (c->check && in[0].x != X_INVALID && !check_packet(c, p, in, n)) {
        p->nclash = 0;
        in[0].x = X_INVALID;
        in[0].creg = 0;
        n = 1;
    }
    for (unsigned i = 0; i < n; i++) {
        if (in[i].fmt != F_ST && in[i].fmt != F_STD) {
            order[k++] = i;
        }
    }
    for (unsigned i = 0; i < n; i++) {
        if (in[i].fmt == F_ST || in[i].fmt == F_STD) {
            order[k++] = i;
        }
    }
    for (unsigned i = 0; i < n; i++) {
        reads_of(&in[order[i]], &reads[i]);
        p->reads |= reads[i];
        p->now |= writes_now(&in[order[i]]);
    }
    for (unsigned i = 0; i < n; i++) {
        const C64xInsn *s = &in[order[i]];
        C64xOp *o = &p->ops[p->nops];
        uint64_t now = writes_now(s), seen = 0;

        if (s->x == X_NOP) {
            if (s->imm - 1 > p->extra) {
                p->extra = s->imm - 1;
            }
            continue;
        }
        if ((s->fmt == F_BNOP || s->fmt == F_BNOPR || s->fmt == F_ADDKPC) && s->csta > p->extra) {
            p->extra = s->csta;
        }
        if (s->x == X_B || s->x == X_BREG || s->x == X_BIRP || s->x == X_BNRP || s->x == X_BDEC || s->x == X_BPOS) {
            p->branches = 1;
        }
        o->fn = handlers[s->x];
        o->x = s->x;
        o->latency = has_result(s) ? s->latency : 0;
        o->pair = long_result(s);
        p->op_reads[p->nops] = reads[i];
        o->imm = s->x == X_INVALID ? (int32_t)s->word : s->imm;
        o->pc = s->pc;
        o->dst = s->dst;
        o->s1 = s->s1;
        o->s2 = s->s2;
        o->cond = cond_reg[s->creg];
        o->z = s->z;
        o->mode = s->mode;
        o->scale = s->scale;
        o->wb = s->s2;
        if (s->fmt == F_MVKH || s->fmt == F_ADDK || s->fmt == F_BDEC) {
            o->s1 = s->dst;
        }
        if (s->fmt == F_MVCTO || s->fmt == F_MVCFROM) {
            o->imm = s->csta;
        }
        if ((is_memory(s) && !s->long_offset) || s->x == X_ADDA || s->x == X_ADDAI || s->x == X_SUBA || s->x == X_SUBAI) {
            unsigned base = s->s2 & 31;
            if (base >= 4 && base <= 7) {
                o->circ = 1 + 2 * (base - 4) + (s->s2 >= C64X_B0 ? 8 : 0);
            }
        }
        for (unsigned j = i + 1; j < n; j++) {
            seen |= reads[j];
        }
        if (now & seen) {
            unsigned shadow = C64X_NREGS + 2 * p->nops;
            if (is_memory(s)) {
                p->commit[p->ncommit].op = p->nops;
                p->commit[p->ncommit].shadow = shadow;
                p->commit[p->ncommit++].real = s->s2;
                o->wb = shadow;
            } else {
                p->commit[p->ncommit].op = p->nops;
                p->commit[p->ncommit].shadow = shadow;
                p->commit[p->ncommit++].real = s->dst;
                if (long_result(s)) {
                    p->commit[p->ncommit].op = p->nops;
                    p->commit[p->ncommit].shadow = shadow + 1;
                    p->commit[p->ncommit++].real = s->dst + 1;
                }
                o->dst = shadow;
            }
        }
        p->nops++;
    }
}

static C64xPacket *allocate(C64xCpu *c)
{
    C64xPacket *p;

    if (c->arena_used + sizeof(*p) > c->arena_size) {
        C64xArena *a = malloc(ARENA_SIZE);
        a->next = c->arenas;
        c->arenas = a;
        c->arena = (uint8_t *)a;
        c->arena_used = (sizeof(*a) + 15) & ~(size_t)15;
        c->arena_size = ARENA_SIZE;
    }
    p = (C64xPacket *)(c->arena + c->arena_used);
    c->arena_used += (sizeof(*p) + 15) & ~(size_t)15;
    return p;
}

C64xPacket *c64x_packet(C64xCpu *c, uint32_t pc)
{
    C64xRam *m = ram_at(c, pc, 4);
    C64xPacket *p;

    if (unlikely(!m || (pc & 3))) {
        static _Thread_local C64xPacket scratch;
        if (pc & 3) {
            c64x_fail(c, "branch to %08x, which is not a word boundary", pc);
            pc &= ~3u;
        }
        build(c, &scratch, pc);
        scratch.uncached = 1;
        return &scratch;
    }
    if (likely(m->packets[(pc - m->base) >> 2])) {
        return c->pool[m->packets[(pc - m->base) >> 2]];
    }
    p = allocate(c);
    build(c, p, pc);
    if (c->npool == c->pool_cap) {
        c->pool_cap = c->pool_cap ? 2 * c->pool_cap : 4096;
        c->pool = realloc(c->pool, c->pool_cap * sizeof(*c->pool));
    }
    c->pool[c->npool] = p;
    m->packets[(pc - m->base) >> 2] = c->npool++;
    for (uint32_t a = pc - m->base; a < p->next_pc - m->base && a < m->size; a += 4) {
        m->code[a >> CODE_BLOCK] = 1;
    }
    return p;
}

/* Interrupts */

void c64x_settle(C64xCpu *c)
{
    for (unsigned i = 0; i < 8 && c->wmask; i++) {
        tick(c);
    }
}

static void interrupts(C64xCpu *c)
{
    uint32_t lines = __atomic_exchange_n(&c->irq_lines, 0, __ATOMIC_RELAXED);
    uint64_t cycle = c->cycle;
    uint32_t pending;
    unsigned n;

    c->cr[C64X_IFR] |= lines & 0xfff2;
    pending = pending_irqs(c);
    if ((pending & 2) && !c->bmask && c->cycle >= c->irq_hold) {
        n = 1;
        c64x_settle(c);
        c->cr[C64X_NRP] = c->pc;
        c->cr[C64X_IER] &= ~(uint32_t)C64X_IER_NMIE;
    } else if ((pending & 0xfff0) && (c->cr[C64X_CSR] & C64X_CSR_GIE) && (c->cr[C64X_IER] & C64X_IER_NMIE)) {
        uint32_t csr = c->cr[C64X_CSR];
        if (c->bmask || c->cycle < c->irq_hold) {
            return;
        }
        n = (unsigned)__builtin_ctz(pending & 0xfff0);
        c64x_settle(c);
        c->cr[C64X_IRP] = c->pc;
        c->cr[C64X_CSR] = (csr & ~(C64X_CSR_GIE | C64X_CSR_PGIE)) | (csr & C64X_CSR_GIE) << 1;
    } else {
        if (!(pending & 2)) {
            __atomic_and_fetch(&c->attention, ~ATT_IRQ, __ATOMIC_RELAXED);
            if (__atomic_load_n(&c->irq_lines, __ATOMIC_RELAXED)) {
                __atomic_or_fetch(&c->attention, ATT_IRQ, __ATOMIC_RELAXED);
            }
        }
        return;
    }
    c->cr[C64X_IFR] &= ~(1u << n);
    c->pc = (c->cr[C64X_ISTP] & 0xfffffc00) | n << 5;
    c->cycle = cycle + INTERRUPT_CYCLES;
    c->idle = false;
    __atomic_and_fetch(&c->attention, ~ATT_IDLE, __ATOMIC_RELAXED);
}

void c64x_raise_irq(C64xCpu *c, unsigned line)
{
    __atomic_or_fetch(&c->irq_lines, 1u << line, __ATOMIC_RELAXED);
    __atomic_or_fetch(&c->attention, ATT_IRQ, __ATOMIC_RELAXED);
}

void c64x_stop(C64xCpu *c)
{
    __atomic_or_fetch(&c->attention, ATT_STOP, __ATOMIC_RELAXED);
}

C64xStop c64x_run(C64xCpu *c, uint64_t cycles)
{
    uint64_t end = c->cycle + cycles;
    C64xPacket *p = NULL;
    bool translate = c->translator && !c->check && !c->tracing, enter = translate, resume = false;

    while (c->cycle < end) {
        C64xPacket *q;
        unsigned done = 0;
        bool taken;

        if (unlikely(__atomic_load_n(&c->attention, __ATOMIC_RELAXED))) {
            if (c->error[0]) {
                return C64X_STOP_ERROR;
            }
            if (__atomic_load_n(&c->attention, __ATOMIC_RELAXED) & ATT_STOP) {
                __atomic_and_fetch(&c->attention, ~ATT_STOP, __ATOMIC_RELAXED);
                if (!c->stop_hook) {
                    return C64X_STOP_CYCLES;
                }
                c->stop_hook = false;
                return C64X_STOP_HOOK;
            }
            __atomic_and_fetch(&c->attention, ~ATT_CODE, __ATOMIC_RELAXED);
            interrupts(c);
            if (c->idle) {
                c64x_settle(c);
                c->cycle = end;
                return C64X_STOP_IDLE;
            }
            p = NULL;
        } else if (enter) {
            uint64_t before = c->cycle;
            resume = c64x_translator_run(c, end);
            enter = false;
            if (c->cycle != before) {
                p = NULL;
                continue;
            }
        }
        if (p && p->link_generation == c->generation && p->link->pc == c->pc) {
            q = p->link;
        } else {
            q = c64x_packet(c, c->pc);
            if (p && !q->uncached) {
                p->link = q;
                p->link_generation = c->generation;
            }
        }
        p = q;
        if (unlikely(c->tracing)) {
            c->bus.trace(c->bus.opaque, c, p->pc);
        }
        for (unsigned i = 0; unlikely(i < p->nclash); i++) {
            if ((c->r[p->clash[i].cond[0]] != 0) != p->clash[i].z[0] && (c->r[p->clash[i].cond[1]] != 0) != p->clash[i].z[1]) {
                c64x_fail(c, "%08x: two instructions of a packet write the same register in the same cycle", p->clash_pc);
            }
        }
        for (unsigned i = 0; i < p->nops; i++) {
            const C64xOp *o = &p->ops[i];
            if (o->cond != NO_COND && (c->r[o->cond] != 0) == o->z) {
                continue;
            }
            o->fn(c, o);
            done |= 1u << i;
        }
        for (unsigned i = 0; i < p->ncommit; i++) {
            if (done >> p->commit[i].op & 1) {
                c->r[p->commit[i].real] = c->r[p->commit[i].shadow];
            }
        }
        if (unlikely(p->branches)) {
            c->irq_hold = c->cycle + 6;
        }
        c->packets++;
        c->insns += p->nops;
        c->pc = p->next_pc;
        taken = tick(c);
        for (unsigned n = p->extra; n && !taken; n--) {
            taken = tick(c);
        }
        enter = translate && (taken || resume);
        if (unlikely(p->uncached)) {
            p = NULL;
        }
    }
    return c->error[0] ? C64X_STOP_ERROR : C64X_STOP_CYCLES;
}

void c64x_init(C64xCpu *c, const C64xBus *bus)
{
    memset(c, 0, sizeof(*c));
    c->bus = *bus;
    c->pool_cap = 4096;
    c->pool = calloc(c->pool_cap, sizeof(*c->pool));
    c->npool = 1;
    c->generation = 1;
    c->translator = c64x_translator_new();
    c64x_reset(c, 0);
}

void c64x_destroy(C64xCpu *c)
{
    c64x_translator_free(c->translator);
    while (c->arenas) {
        C64xArena *next = c->arenas->next;
        free(c->arenas);
        c->arenas = next;
    }
    for (unsigned i = 0; i < c->nram; i++) {
        free(c->ram[i].packets);
        free(c->ram[i].code);
    }
    free(c->pool);
    free(c->hooks);
}

void c64x_reset(C64xCpu *c, uint32_t pc)
{
    memset(c->r, 0, sizeof(c->r));
    memset(c->cr, 0, sizeof(c->cr));
    memset(c->wq, 0, sizeof(c->wq));
    c->cr[C64X_CSR] = 0x0c010100;
    c->cr[C64X_IER] = 1;
    c->cr[C64X_GFPGFR] = 0x0700001d;
    c->wmask = c->bmask = 0;
    c->irq_hold = 0;
    c->pc = pc;
    c->idle = false;
    c->stop_hook = false;
    c->error[0] = 0;
    c->attention = 0;
    c->irq_lines = 0;
}

void c64x_add_ram(C64xCpu *c, uint32_t base, uint32_t size, uint8_t *host)
{
    C64xRam *m = &c->ram[c->nram++];

    m->base = base;
    m->size = size;
    m->host = host;
    m->packets = calloc(size / 4 + 1, sizeof(*m->packets));
    m->code = calloc((size >> CODE_BLOCK) + 2, 1);
    c->generation++;
}

static void drop_packet(C64xCpu *c, uint32_t pc)
{
    c64x_invalidate(c, pc, 4);
    for (unsigned i = 0; i < c->nram; i++) {
        C64xRam *m = &c->ram[i];
        if (pc - m->base < m->size) {
            m->packets[(pc - m->base) >> 2] = 0;
            c->generation++;
        }
    }
}

void c64x_set_hook(C64xCpu *c, uint32_t pc, C64xHook *fn, void *opaque)
{
    c->hooks = realloc(c->hooks, (c->nhooks + 1) * sizeof(*c->hooks));
    c->hooks[c->nhooks].pc = pc;
    c->hooks[c->nhooks].fn = fn;
    c->hooks[c->nhooks].opaque = opaque;
    c->nhooks++;
    drop_packet(c, pc);
}

void c64x_clear_hooks(C64xCpu *c)
{
    while (c->nhooks) {
        drop_packet(c, c->hooks[--c->nhooks].pc);
    }
}

void c64x_idle(C64xCpu *c)
{
    c->idle = true;
    __atomic_or_fetch(&c->attention, ATT_IDLE | ATT_IRQ, __ATOMIC_RELAXED);
}

void c64x_translate(C64xCpu *c, bool on, unsigned heat)
{
    if (!on) {
        c64x_translator_free(c->translator);
        c->translator = NULL;
        return;
    }
    if (!c->translator) {
        c->translator = c64x_translator_new();
    }
    if (c->translator) {
        c64x_translator_heat(c->translator, heat);
    }
}
