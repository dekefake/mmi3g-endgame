/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * TMS320C64x to x86-64 translator.
 *
 * A block starts at an address with a known pipeline: which registers wait for a value and for how many
 * cycles, and which branches are in flight. That is part of the block's identity, so delay slots cost nothing
 * at run time. A conditional branch forks the translation, which follows both sides until a branch lands.
 * Registers live in C64xCpu; host registers only cache them (every write goes to memory too), so any exit
 * leaves a complete state. Packets the translator does not know are left to the interpreter.
 */
#include "c64x_core.h"

#if defined(__x86_64__) && defined(__linux__)

#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>

#include "c64x_ops.h"

enum {
    RAX, RCX, RDX, RBX, RSP, RBP, RSI, RDI, R8, R9, R10, R11, R12, R13, R14, R15,
    HOST_CPU = RBX, HOST_LEFT = R12, HOST_RAM0 = R13, HOST_RAM1 = R14, HOST_INSNS = R15,
};

enum { CC_O, CC_NO, CC_B, CC_AE, CC_E, CC_NE, CC_BE, CC_A, CC_S, CC_NS, CC_G = 15, CC_L = 12, CC_LE = 14 };

enum {
    CODE_SIZE = 32 << 20,
    CODE_SPARE = 1 << 20,
    MAX_BLOCKS = 1 << 18,
    HASH = 1 << 16,
    JUMPS = 1 << 12,
    HEAT = 1 << 12,
    MAX_CYCLES = 96,
    MAX_OPS = 300,
    MAX_PENDING = 24,
    MAX_BRANCHES = 6,
    MAX_SAME = 6,
    MAX_ITEMS = 128,
    MAX_DEPTH = 2,
    DEFAULT_HEAT = 16,
    CPU_BIAS = 128,
};

/* CSR's SAT bit as a register in flight. */
enum { REG_SAT = C64X_NREGS };

/* Places in C64xCpu.r behind the interpreter's. */
enum {
    AT_VALUE = SAT_FLAG + 1,
    AT_FLAG = AT_VALUE + (REG_SAT + 1) * MAX_SAME,
    AT_DONE = AT_FLAG + (REG_SAT + 1) * MAX_SAME,
    AT_TAKE = AT_DONE + C64X_MAX_PACKET,
    AT_TARGET = AT_TAKE + C64X_MAX_PACKET,
    AT_END = AT_TARGET + MAX_BRANCHES,
};

_Static_assert(AT_END <= sizeof(((C64xCpu *)0)->r) / 4, "C64X_SCRATCH is too small");

enum { LEAVE_NEED, LEAVE_STOP, LEAVE_JUMP };

/* left: ticks before the one that delivers. A value with a flag is delivered only if the flag is set. */
typedef struct Pending {
    uint8_t reg, left, k, flag;
} Pending;

typedef struct Flight {
    uint32_t target;
    uint8_t left, indirect;
    uint16_t zero;
} Flight;

typedef struct State {
    uint32_t pc;
    uint8_t npending, nflight, hold, jump;
    Pending pending[MAX_PENDING];
    Flight flight[MAX_BRANCHES];
} State;

typedef struct Block {
    State state;
    uint8_t *code;
    bool refused;
    uint32_t next;
    uint8_t **sites;
    unsigned nsites, cap;
} Block;

typedef struct Jump {
    uint32_t pc, block;
    uint8_t *code;
} Jump;

struct C64xTranslator {
    unsigned heat_limit;
    uint32_t generation;
    bool full;
    uint8_t *code, *at, *body;
    uint8_t *leave[3], *slow_read, *slow_write;
    uint32_t (*enter)(C64xCpu *c, const uint8_t *code, int64_t left);
    Block **blocks;
    unsigned nblocks;
    uint32_t hash[HASH];
    Jump jumps[JUMPS];
    uint8_t heat[HEAT];
};

typedef struct Slow {
    bool write;
    uint8_t size, x, reg, other;
    uint8_t *range, *code[2], *back;
    unsigned cycle;
    uint32_t pc;
} Slow;

typedef struct Item {
    uint8_t *site;
    State state;
    int16_t holds[16];
    unsigned cycle, insns, depth;
    const C64xPacket *packet;
} Item;

typedef struct Stop {
    uint8_t *site;
    unsigned block, cycle, insns;
} Stop;

typedef struct Emit {
    C64xTranslator *t;
    C64xCpu *c;
    uint8_t *p;
    int16_t holds[16];
    uint32_t pins;
    unsigned next, ops, length, depth;
    unsigned cycle, insns;
    uint32_t pc;
    Slow slow[2 * MAX_OPS + 16];
    unsigned nslow;
    Item items[MAX_ITEMS];
    unsigned nitems;
    Stop stops[2 * MAX_OPS + 16];
    unsigned nstops;
} Emit;

/* x86-64 */

static void b1(Emit *e, unsigned v) { *e->p++ = (uint8_t)v; }
static void b4(Emit *e, uint32_t v) { memcpy(e->p, &v, 4); e->p += 4; }
static void b8(Emit *e, uint64_t v) { memcpy(e->p, &v, 8); e->p += 8; }

enum { WIDE = 1 << 24, P66 = 1 << 25, BYTE = 1 << 26 };

/* op: up to three opcode bytes, 0f and 0f38 maps included, with the flags above. */
static void prefix(Emit *e, unsigned op, unsigned reg, unsigned index, unsigned base)
{
    unsigned rex = (op & WIDE ? 8 : 0) | (reg >> 3 & 1) << 2 | (index >> 3 & 1) << 1 | (base >> 3 & 1);

    if (op & P66) {
        b1(e, 0x66);
    }
    if (rex || (op & BYTE)) {
        b1(e, 0x40 | rex);
    }
    if (op >> 16 & 0xff) {
        b1(e, op >> 16 & 0xff);
    }
    if (op >> 8 & 0xff) {
        b1(e, op >> 8 & 0xff);
    }
    b1(e, op & 0xff);
}

static void rr(Emit *e, unsigned op, unsigned reg, unsigned rm)
{
    prefix(e, op, reg, 0, rm);
    b1(e, 0xc0 | (reg & 7) << 3 | (rm & 7));
}

static void rm(Emit *e, unsigned op, unsigned reg, unsigned base, int32_t disp)
{
    bool small = disp >= -128 && disp <= 127;

    prefix(e, op, reg, 0, base);
    b1(e, (small ? 0x40 : 0x80) | (reg & 7) << 3 | (base & 7));
    if ((base & 7) == RSP) {
        b1(e, 0x24);
    }
    if (small) {
        b1(e, (uint8_t)disp);
    } else {
        b4(e, (uint32_t)disp);
    }
}

static void rx(Emit *e, unsigned op, unsigned reg, unsigned base, unsigned index)
{
    prefix(e, op, reg, index, base);
    b1(e, 0x44 | (reg & 7) << 3);
    b1(e, (index & 7) << 3 | (base & 7));
    b1(e, 0);
}

enum {
    I_ADD = 0x03, I_OR = 0x0b, I_AND = 0x23, I_SUB = 0x2b, I_XOR = 0x33, I_CMP = 0x3b, I_MOV = 0x8b,
    I_STORE = 0x89, I_STOREB = 0x88 | BYTE, I_TEST = 0x85, I_LEA = 0x8d, I_IMUL = 0x0faf, I_BSR = 0x0fbd,
    I_ZX8 = 0x0fb6 | BYTE, I_ZX16 = 0x0fb7, I_SX8 = 0x0fbe | BYTE, I_SX16 = 0x0fbf, I_SX32 = 0x63 | WIDE,
    I_CMOV = 0x0f40, I_SET = 0x0f90 | BYTE,
    G_ADD = 0, G_OR = 1, G_AND = 4, G_SUB = 5, G_XOR = 6, G_CMP = 7,
    G_ROL = 0, G_SHL = 4, G_SHR = 5, G_SAR = 7,
};

static void ri(Emit *e, unsigned group, unsigned reg, int32_t v)
{
    if (v >= -128 && v <= 127) {
        rr(e, 0x83 | (group & WIDE), group & 7, reg);
        b1(e, (uint8_t)v);
    } else {
        rr(e, 0x81 | (group & WIDE), group & 7, reg);
        b4(e, (uint32_t)v);
    }
}

static void shift(Emit *e, unsigned group, unsigned reg, unsigned n)
{
    if (n) {
        rr(e, 0xc1 | (group & WIDE), group & 7, reg);
        b1(e, n);
    }
}

static void mov_ri(Emit *e, unsigned reg, uint32_t v)
{
    if (!v) {
        rr(e, I_XOR, reg, reg);
        return;
    }
    if (reg >> 3) {
        b1(e, 0x41);
    }
    b1(e, 0xb8 | (reg & 7));
    b4(e, v);
}

static void mov_r64(Emit *e, unsigned reg, uint64_t v)
{
    b1(e, 0x48 | reg >> 3);
    b1(e, 0xb8 | (reg & 7));
    b8(e, v);
}

static uint8_t *jcc(Emit *e, unsigned cc)
{
    b1(e, 0x0f);
    b1(e, 0x80 | cc);
    b4(e, 0);
    return e->p;
}

static uint8_t *jmp(Emit *e)
{
    b1(e, 0xe9);
    b4(e, 0);
    return e->p;
}

/* site: the end of the jump, as jcc() and jmp() give it. */
static void land(uint8_t *site, const uint8_t *target)
{
    int32_t rel = (int32_t)(target - site);
    memcpy(site - 4, &rel, 4);
}

static void call(Emit *e, const void *fn)
{
    mov_r64(e, RAX, (uint64_t)(uintptr_t)fn);
    b1(e, 0xff);
    b1(e, 0xd0);
}

#define FIELD(f) ((int32_t)offsetof(C64xCpu, f) - CPU_BIAS)

static int32_t place(unsigned at)
{
    return FIELD(r) + 4 * (int32_t)at;
}

static void store_imm(Emit *e, unsigned at, uint32_t v)
{
    rm(e, 0xc7, 0, HOST_CPU, place(at));
    b4(e, v);
}

/* The cache of registers */

static const uint8_t pool[] = { RDI, R8, R9, R10, R11, RBP };
enum { POOL = sizeof(pool) };

static void forget_all(Emit *e)
{
    for (unsigned h = 0; h < 16; h++) {
        e->holds[h] = -1;
    }
}

static void forget(Emit *e, unsigned at)
{
    for (unsigned h = 0; h < 16; h++) {
        if (e->holds[h] == (int)at) {
            e->holds[h] = -1;
        }
    }
}

static unsigned fresh(Emit *e)
{
    unsigned best = RSP;

    for (unsigned i = 0; i < POOL; i++) {
        unsigned h = pool[(e->next + i) % POOL];
        if (e->pins >> h & 1) {
            continue;
        }
        if (e->holds[h] < 0) {
            best = h;
            break;
        }
        if (best == RSP) {
            best = h;
        }
    }
    if (best == RSP) {
        abort();
    }
    for (unsigned i = 0; i < POOL; i++) {
        if (pool[i] == best) {
            e->next = i + 1;
        }
    }
    e->holds[best] = -1;
    e->pins |= 1u << best;
    return best;
}

static unsigned use(Emit *e, unsigned at)
{
    unsigned h;

    for (unsigned i = 0; i < POOL; i++) {
        if (e->holds[pool[i]] == (int)at) {
            e->pins |= 1u << pool[i];
            return pool[i];
        }
    }
    h = fresh(e);
    rm(e, I_MOV, h, HOST_CPU, place(at));
    e->holds[h] = (int16_t)at;
    return h;
}

static unsigned copy(Emit *e, unsigned at)
{
    unsigned from = use(e, at), h = fresh(e);

    rr(e, I_MOV, h, from);
    return h;
}

/* h, which holds nothing else that is still wanted, becomes the value of a register or place. */
static void define(Emit *e, unsigned at, unsigned h)
{
    rm(e, I_STORE, h, HOST_CPU, place(at));
    forget(e, at);
    e->holds[h] = (int16_t)at;
}

/* Pipeline states */

static void add_pending(State *s, Pending p)
{
    unsigned i = s->npending++;

    while (i && memcmp(&(uint8_t[2]){ p.left, p.reg }, &(uint8_t[2]){ s->pending[i - 1].left, s->pending[i - 1].reg }, 2) < 0) {
        s->pending[i] = s->pending[i - 1];
        i--;
    }
    s->pending[i] = p;
}

static void add_flight(State *s, Flight f)
{
    unsigned i = s->nflight++;

    while (i && f.left < s->flight[i - 1].left) {
        s->flight[i] = s->flight[i - 1];
        i--;
    }
    s->flight[i] = f;
}

static int free_value(const State *s, unsigned reg)
{
    unsigned used = 0;

    for (unsigned i = 0; i < s->npending; i++) {
        if (s->pending[i].reg == reg) {
            used |= 1u << s->pending[i].k;
        }
    }
    for (int k = 0; k < MAX_SAME; k++) {
        if (!(used >> k & 1)) {
            return k;
        }
    }
    return -1;
}

static int free_target(const State *s)
{
    unsigned used = 0;

    for (unsigned i = 0; i < s->nflight; i++) {
        used |= 1u << s->flight[i].indirect;
    }
    for (int k = 1; k <= MAX_BRANCHES; k++) {
        if (!(used >> k & 1)) {
            return k;
        }
    }
    return -1;
}

static uint32_t hash_of(const State *s)
{
    const uint8_t *p = (const uint8_t *)s;
    uint64_t h = 0xcbf29ce484222325ull;

    for (size_t i = 0; i < sizeof(*s); i += 8) {
        uint64_t v = 0;
        memcpy(&v, p + i, sizeof(*s) - i < 8 ? sizeof(*s) - i : 8);
        h = (h ^ v) * 0x9e3779b97f4a7c15ull;
        h ^= h >> 32;
    }
    return (uint32_t)h;
}

static Block *find(C64xTranslator *t, const State *s, uint32_t hash)
{
    for (uint32_t i = t->hash[hash % HASH]; i; i = t->blocks[i]->next) {
        if (!memcmp(&t->blocks[i]->state, s, sizeof(*s))) {
            return t->blocks[i];
        }
    }
    return NULL;
}

static unsigned new_block(C64xTranslator *t, const State *s)
{
    Block *b = calloc(1, sizeof(*b));

    b->state = *s;
    t->blocks[t->nblocks] = b;
    if (t->nblocks + 4 * MAX_OPS > MAX_BLOCKS) {
        t->full = true;
    }
    return t->nblocks++;
}

static unsigned number_of(C64xTranslator *t, const State *s)
{
    uint32_t hash = hash_of(s) % HASH;
    unsigned n;

    for (uint32_t i = t->hash[hash]; i; i = t->blocks[i]->next) {
        if (!memcmp(&t->blocks[i]->state, s, sizeof(*s))) {
            return i;
        }
    }
    n = new_block(t, s);
    t->blocks[n]->next = t->hash[hash];
    t->hash[hash] = n;
    return n;
}

/* What issues in the five cycles after a packet. NULL: nothing, or not known (beyond). */
typedef struct Path {
    const C64xPacket *at[6];
    unsigned known;
} Path;

static bool readable(C64xCpu *c, uint32_t pc)
{
    for (unsigned i = 0; i < c->nram; i++) {
        if (pc - c->ram[i].base <= c->ram[i].size - 4 * C64X_MAX_PACKET) {
            return !(pc & 3);
        }
    }
    return false;
}

static void path_of(C64xCpu *c, const State *s, const C64xPacket *p, Path *path)
{
    uint32_t pc = p->next_pc;
    unsigned wait = p->extra;

    memset(path, 0, sizeof(*path));
    for (unsigned j = 1; j <= 5; j++) {
        for (unsigned i = 0; i < s->nflight; i++) {
            if (s->flight[i].left == j - 1) {
                if (s->flight[i].indirect) {
                    return;
                }
                pc = s->flight[i].target;
                wait = 0;
            }
        }
        if (wait) {
            wait--;
        } else {
            const C64xPacket *q;
            if (!readable(c, pc)) {
                return;
            }
            q = c64x_packet(c, pc);
            if (q->ops[0].x == X_INVALID && q->nops) {
                return;
            }
            path->at[j] = q;
            pc = q->next_pc;
            wait = q->extra;
        }
        path->known = j;
    }
}

static bool delivers(const C64xOp *o, unsigned reg)
{
    return o->latency && (o->dst == reg || (o->pair && o->dst + 1u == reg));
}

/* A late result may be written at once if nothing can tell until it is due. */
static bool early(const State *s, const C64xPacket *p, unsigned index, unsigned reg, const Path *path)
{
    unsigned latency = p->ops[index].latency;
    uint64_t bit = 1ull << reg;

    if (path->known < latency || (p->now & bit)) {
        return false;
    }
    for (unsigned i = 0; i < p->nops; i++) {
        if ((i > index && (p->op_reads[i] & bit)) || (delivers(&p->ops[i], reg) && p->ops[i].latency != latency)) {
            return false;
        }
    }
    for (unsigned i = 0; i < s->npending; i++) {
        if (s->pending[i].reg == reg && s->pending[i].left <= latency) {
            return false;
        }
    }
    for (unsigned j = 1; j <= latency; j++) {
        const C64xPacket *q = path->at[j];
        if (!q) {
            continue;
        }
        if ((q->reads | q->now) & bit) {
            return false;
        }
        for (unsigned i = 0; i < q->nops; i++) {
            if (delivers(&q->ops[i], reg) && j + q->ops[i].latency <= latency) {
                return false;
            }
        }
    }
    return true;
}

static bool is_load(unsigned x) { return x >= X_LDB && x <= X_LDNDW; }
static bool is_store(unsigned x) { return x >= X_STB && x <= X_STNDW; }

static bool saturates(unsigned x)
{
    switch (x) {
    case X_SADD: case X_SADDI: case X_SADD_XLL: case X_SADD_ILL: case X_SSUB: case X_SSUBI: case X_SSUB_ILL: case X_SAT:
    case X_SSHL: case X_SSHLI: case X_SPACK2: case X_SMPY: case X_SMPYH: case X_SMPYHL: case X_SMPYLH: case X_SMPY2:
    case X_SSHVL: case X_SSHVR:
        return true;
    default:
        return false;
    }
}

static bool has_mvc(const C64xPacket *p)
{
    for (unsigned i = 0; p && i < p->nops; i++) {
        if (p->ops[i].x == X_MVC_TO || p->ops[i].x == X_MVC_FROM) {
            return true;
        }
    }
    return false;
}

/* SAT rises a cycle after the result. Setting it at once does no harm if nothing looks at CSR before that. */
static bool early_sat(const C64xPacket *p, const Path *path)
{
    if (path->known < 5 || has_mvc(p)) {
        return false;
    }
    for (unsigned j = 1; j <= 5; j++) {
        if (has_mvc(path->at[j])) {
            return false;
        }
    }
    return true;
}

static bool supported(const State *s, const C64xPacket *p)
{
    unsigned late = 0, branches = 0, saturating = 0;

    for (unsigned i = 0; i < p->nops; i++) {
        const C64xOp *o = &p->ops[i];
        switch (o->x) {
        case X_INVALID: case X_HOOK: case X_IDLE: case X_BIRP: case X_BNRP:
            return false;
        case X_MVC_TO:
            if (o->imm == C64X_AMR) {
                return false;
            }
            break;
        case X_B: case X_BREG: case X_BDEC: case X_BPOS:
            branches++;
            break;
        default:
            break;
        }
        if (saturates(o->x)) {
            late++;
            saturating++;
        }
        if (o->latency) {
            late += 1 + o->pair;
            if (free_value(s, o->dst) < 0 || (o->pair && free_value(s, o->dst + 1) < 0)) {
                return false;
            }
        }
    }
    for (unsigned i = 0; i < s->npending; i++) {
        saturating += s->pending[i].reg == REG_SAT;
    }
    return saturating <= MAX_SAME && s->npending + late <= MAX_PENDING && s->nflight + branches <= MAX_BRANCHES;
}

/* Operations */

/* Sets the host's flags; the condition code returned holds if the operation runs. */
static unsigned test_condition(Emit *e, const C64xOp *o)
{
    unsigned h = use(e, o->cond);

    rr(e, I_TEST, h, h);
    return o->z ? CC_E : CC_NE;
}

static void condition_to(Emit *e, const C64xOp *o, unsigned at)
{
    unsigned cc = test_condition(e, o);

    rr(e, I_SET | cc, 0, RAX);
    rr(e, I_ZX8, RAX, RAX);
    rm(e, I_STORE, RAX, HOST_CPU, place(at));
    forget(e, at);
}

static uint64_t call_op(C64xCpu *c, const C64xOp *o, uint32_t *sat)
{
    uint64_t cycle = c->cycle;
    uint32_t value[2] = { 0, 0 };
    unsigned n = 0;

    c->cycle = 0;
    o->fn(c, o);
    c->cycle = cycle;
    for (unsigned slot = 1; c->wmask; slot++) {
        C64xPending *q = &c->wq[slot];
        for (unsigned i = 0; i < q->n; i++) {
            if (q->e[i].reg == SAT_FLAG) {
                *sat = 1;
            } else {
                value[n++] = q->e[i].value;
            }
        }
        q->n = 0;
        c->wmask &= (uint8_t)~(1u << slot);
    }
    return (uint64_t)value[1] << 32 | value[0];
}

static void emit_call_op(Emit *e, const C64xOp *o, unsigned sat)
{
    rm(e, I_LEA | WIDE, RDX, HOST_CPU, place(sat));
    rm(e, I_LEA | WIDE, RDI, HOST_CPU, -CPU_BIAS);
    mov_r64(e, RSI, (uint64_t)(uintptr_t)o);
    call(e, call_op);
    for (unsigned i = 0; i < POOL; i++) {
        if (pool[i] != RBP) {
            e->holds[pool[i]] = -1;
        }
    }
}

enum {
    V_MOVD = 0x0f6e | P66, V_MOVD_OUT = 0x0f7e | P66, V_MOVDQA = 0x0f6f | P66,
    V_PADDB = 0x0ffc | P66, V_PADDW = 0x0ffd | P66, V_PADDD = 0x0ffe | P66, V_PSUBB = 0x0ff8 | P66, V_PSUBW = 0x0ff9 | P66,
    V_PADDSW = 0x0fed | P66, V_PADDUSB = 0x0fdc | P66, V_PSUBUSB = 0x0fd8 | P66, V_PMAXSW = 0x0fee | P66,
    V_PMINSW = 0x0fea | P66, V_PMAXUB = 0x0fde | P66, V_PMINUB = 0x0fda | P66, V_PAVGB = 0x0fe0 | P66, V_POR = 0x0feb | P66,
    V_PXOR = 0x0fef | P66, V_PCMPEQB = 0x0f74 | P66, V_PCMPEQW = 0x0f75 | P66, V_PCMPGTW = 0x0f65 | P66,
    V_PACKSSWB = 0x0f63 | P66, V_PACKUSWB = 0x0f67 | P66, V_PUNPCKLDQ = 0x0f62 | P66, V_PMOVMSKB = 0x0fd7 | P66,
    V_PMADDWD = 0x0ff5 | P66, V_PMULLW = 0x0fd5 | P66, V_PMULLD = 0x0f3840 | P66, V_PSHUFD = 0x0f70 | P66,
    V_PMOVZXBW = 0x0f3830 | P66, V_PMOVSXBW = 0x0f3820 | P66, V_PMOVSXWD = 0x0f3823 | P66,
    V_PSRAW = 0x0fe1 | P66, V_PSRLW = 0x0fd1 | P66, V_SHIFTW = 0x0f71 | P66,
    V_PABSW = 0x0f381d | P66,
};

static void vector(Emit *e, unsigned x, unsigned at)
{
    rr(e, V_MOVD, x, use(e, at));
}

static void half(Emit *e, unsigned to, unsigned from, bool high, bool sign)
{
    if (!high) {
        rr(e, sign ? I_SX16 : I_ZX16, to, from);
    } else {
        rr(e, I_MOV, to, from);
        shift(e, sign ? G_SAR : G_SHR, to, 16);
    }
}

static uint32_t field(unsigned from, unsigned to)
{
    return to < from ? 0 : (0xffffffffu >> (31 - (to - from))) << from;
}

static int multiply_kind(unsigned x)
{
    enum { AH = 1, AS = 2, BH = 4, BS = 8 };

    switch (x) {
    case X_MPY: return AS | BS;
    case X_MPYSU: return AS;
    case X_MPYU: return 0;
    case X_MPYUS: return BS;
    case X_MPYH: return AH | AS | BH | BS;
    case X_MPYHL: return AH | AS | BS;
    case X_MPYHLU: return AH;
    case X_MPYHSLU: return AH | AS;
    case X_MPYHSU: return AH | AS | BH;
    case X_MPYHU: return AH | BH;
    case X_MPYHULS: return AH | BS;
    case X_MPYHUS: return AH | BH | BS;
    case X_MPYLH: return AS | BH | BS;
    case X_MPYLHU: return BH;
    case X_MPYLSHU: return AS | BH;
    case X_MPYLUHS: return BH | BS;
    default: return -1;
    }
}

/*
 * An operation without side effects: its result, or both halves, in host registers of its own.
 * False if there is no translation, and nothing was emitted.
 */
static bool native(Emit *e, const C64xOp *o, unsigned out[2])
{
    unsigned a, b, d, op;
    int kind;

#define BINARY(host) a = use(e, o->s1); b = use(e, o->s2); d = fresh(e); rr(e, I_MOV, d, a); rr(e, host, d, b); break
#define IMMEDIATE(group) d = copy(e, o->s2); ri(e, group, d, o->imm); break
#define VECTOR(host) vector(e, 0, o->s1); vector(e, 1, o->s2); rr(e, host, 0, 1); d = fresh(e); rr(e, V_MOVD_OUT, 0, d); break
#define COMPARE(code) op = code; goto compare
#define COMPARE_IMM(code) op = code; goto compare_imm

    switch (o->x) {
    case X_ADD: BINARY(I_ADD);
    case X_SUB: BINARY(I_SUB);
    case X_AND: BINARY(I_AND);
    case X_OR: BINARY(I_OR);
    case X_XOR: BINARY(I_XOR);
    case X_SUBR:
        a = use(e, o->s1); d = copy(e, o->s2);
        rr(e, I_SUB, d, a);
        break;
    case X_ANDN:
        a = use(e, o->s1); d = copy(e, o->s2);
        rr(e, 0xf7, 2, d);
        rr(e, I_AND, d, a);
        break;
    case X_ADDI: case X_ORI:
        d = copy(e, o->s2);
        if (o->imm) {
            ri(e, o->x == X_ADDI ? G_ADD : G_OR, d, o->imm);
        }
        break;
    case X_ANDI: IMMEDIATE(G_AND);
    case X_XORI: IMMEDIATE(G_XOR);
    case X_SUBRI: IMMEDIATE(G_SUB);
    case X_SUBI:
        b = use(e, o->s2); d = fresh(e);
        mov_ri(e, d, (uint32_t)o->imm);
        rr(e, I_SUB, d, b);
        break;
    case X_MVK: case X_ADDKPC:
        d = fresh(e);
        mov_ri(e, d, (uint32_t)o->imm);
        break;
    case X_MVKH:
        d = fresh(e);
        rr(e, I_ZX16, d, use(e, o->s1));
        if (o->imm) {
            ri(e, G_OR, d, o->imm);
        }
        break;
    case X_ADDK:
        d = copy(e, o->s1);
        ri(e, G_ADD, d, o->imm);
        break;
    case X_MVD:
        d = copy(e, o->s2);
        break;

    case X_CMPEQ: COMPARE(CC_E);
    case X_CMPGT: COMPARE(CC_G);
    case X_CMPGTU: COMPARE(CC_A);
    case X_CMPLT: COMPARE(CC_L);
    case X_CMPLTU: COMPARE(CC_B);
    case X_CMPEQI: COMPARE_IMM(CC_E);
    /* The immediate is the left operand, the host compares the register with it. */
    case X_CMPGTI: COMPARE_IMM(CC_L);
    case X_CMPGTUI: COMPARE_IMM(CC_B);
    case X_CMPLTI: COMPARE_IMM(CC_G);
    case X_CMPLTUI: COMPARE_IMM(CC_A);
    compare:
        rr(e, I_CMP, use(e, o->s1), use(e, o->s2));
        goto set;
    compare_imm:
        ri(e, G_CMP, use(e, o->s2), o->imm);
    set:
        rr(e, I_SET | op, 0, RAX);
        d = fresh(e);
        rr(e, I_ZX8, d, RAX);
        break;

    case X_SHLI: d = copy(e, o->s2); shift(e, G_SHL, d, o->imm); break;
    case X_SHRUI: d = copy(e, o->s2); shift(e, G_SHR, d, o->imm); break;
    case X_SHRI: d = copy(e, o->s2); shift(e, G_SAR, d, o->imm); break;
    case X_SHL: case X_SHRU: case X_SHR:
        /* 64-bit shifts take the count modulo 64 as the DSP does and leave the right low word beyond 31. */
        a = use(e, o->s1); b = use(e, o->s2); d = fresh(e);
        rr(e, I_MOV, RCX, a);
        rr(e, o->x == X_SHR ? I_SX32 : I_MOV, d, b);
        rr(e, 0xd3 | WIDE, o->x == X_SHL ? G_SHL : o->x == X_SHR ? G_SAR : G_SHR, d);
        rr(e, I_MOV, d, d);
        break;
    case X_EXT: case X_EXTU: {
        unsigned left = o->imm >> 5, right = o->imm & 31;
        bool sign = o->x == X_EXT;
        if (left == right && (left == 24 || left == 16)) {
            b = use(e, o->s2); d = fresh(e);
            rr(e, left == 24 ? (sign ? I_SX8 : I_ZX8) : (sign ? I_SX16 : I_ZX16), d, b);
            break;
        }
        d = copy(e, o->s2);
        shift(e, G_SHL, d, left);
        shift(e, sign ? G_SAR : G_SHR, d, right);
        break;
    }
    case X_SET:
        d = copy(e, o->s2);
        ri(e, G_OR, d, (int32_t)field(o->imm >> 5, o->imm & 31));
        break;
    case X_CLR:
        d = copy(e, o->s2);
        ri(e, G_AND, d, (int32_t)~field(o->imm >> 5, o->imm & 31));
        break;

    /* AMR is zero in translated code, so nothing is circular. */
    case X_ADDA: case X_SUBA:
        a = copy(e, o->s1);
        shift(e, G_SHL, a, o->scale);
        d = copy(e, o->s2);
        rr(e, o->x == X_ADDA ? I_ADD : I_SUB, d, a);
        break;
    case X_ADDAI: case X_SUBAI:
        d = copy(e, o->s2);
        ri(e, o->x == X_ADDAI ? G_ADD : G_SUB, d, (int32_t)((uint32_t)o->imm << o->scale));
        break;

    case X_ADD2: VECTOR(V_PADDW);
    case X_SUB2: VECTOR(V_PSUBW);
    case X_ADD4: VECTOR(V_PADDB);
    case X_SUB4: VECTOR(V_PSUBB);
    case X_SADD2: VECTOR(V_PADDSW);
    case X_SADDU4: VECTOR(V_PADDUSB);
    case X_MAX2: VECTOR(V_PMAXSW);
    case X_MIN2: VECTOR(V_PMINSW);
    case X_MAXU4: VECTOR(V_PMAXUB);
    case X_MINU4: VECTOR(V_PMINUB);
    case X_AVGU4: VECTOR(V_PAVGB);
    case X_DOTP2: VECTOR(V_PMADDWD);
    case X_SUBABS4:
        vector(e, 0, o->s1);
        vector(e, 1, o->s2);
        rr(e, V_MOVDQA, 2, 0);
        rr(e, V_PSUBUSB, 0, 1);
        rr(e, V_PSUBUSB, 1, 2);
        rr(e, V_POR, 0, 1);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;
    case X_CMPGTU4:
        vector(e, 0, o->s1);
        vector(e, 1, o->s2);
        rr(e, V_PSUBUSB, 0, 1);
        rr(e, V_PXOR, 1, 1);
        rr(e, V_PCMPEQB, 0, 1);
        d = fresh(e);
        rr(e, V_PMOVMSKB, d, 0);
        rr(e, 0xf7, 2, d);
        ri(e, G_AND, d, 15);
        break;
    case X_CMPEQ4:
        vector(e, 0, o->s1);
        vector(e, 1, o->s2);
        rr(e, V_PCMPEQB, 0, 1);
        d = fresh(e);
        rr(e, V_PMOVMSKB, d, 0);
        ri(e, G_AND, d, 15);
        break;
    case X_CMPEQ2: case X_CMPGT2:
        vector(e, 0, o->s1);
        vector(e, 1, o->s2);
        rr(e, o->x == X_CMPEQ2 ? V_PCMPEQW : V_PCMPGTW, 0, 1);
        rr(e, V_PACKSSWB, 0, 0);
        d = fresh(e);
        rr(e, V_PMOVMSKB, d, 0);
        ri(e, G_AND, d, 3);
        break;
    case X_SHR2I: case X_SHRU2I:
        vector(e, 0, o->s2);
        rr(e, V_SHIFTW, o->x == X_SHR2I ? 4 : 2, 0);
        b1(e, o->imm & 31);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;
    case X_SHR2: case X_SHRU2:
        rr(e, I_MOV, RAX, use(e, o->s1));
        ri(e, G_AND, RAX, 31);
        rr(e, V_MOVD, 1, RAX);
        vector(e, 0, o->s2);
        rr(e, o->x == X_SHR2 ? V_PSRAW : V_PSRLW, 0, 1);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;

    case X_PACK2:
        d = copy(e, o->s1);
        shift(e, G_SHL, d, 16);
        rr(e, I_ZX16, RAX, use(e, o->s2));
        rr(e, I_OR, d, RAX);
        break;
    case X_PACKH2: case X_PACKLH2:
        d = copy(e, o->s1);
        if (o->x == X_PACKH2) {
            ri(e, G_AND, d, (int32_t)0xffff0000);
        } else {
            shift(e, G_SHL, d, 16);
        }
        rr(e, I_MOV, RAX, use(e, o->s2));
        shift(e, G_SHR, RAX, 16);
        rr(e, I_OR, d, RAX);
        break;
    case X_PACKHL2:
        d = copy(e, o->s1);
        ri(e, G_AND, d, (int32_t)0xffff0000);
        rr(e, I_ZX16, RAX, use(e, o->s2));
        rr(e, I_OR, d, RAX);
        break;
    case X_SHRMB: case X_SHLMB:
        d = copy(e, o->s2);
        shift(e, o->x == X_SHRMB ? G_SHR : G_SHL, d, 8);
        rr(e, I_MOV, RAX, use(e, o->s1));
        shift(e, o->x == X_SHRMB ? G_SHL : G_SHR, RAX, 24);
        rr(e, I_OR, d, RAX);
        break;
    case X_PACKL4: case X_PACKH4:
        vector(e, 0, o->s2);
        vector(e, 1, o->s1);
        rr(e, V_PUNPCKLDQ, 0, 1);
        if (o->x == X_PACKL4) {
            rr(e, V_SHIFTW, 6, 0);
            b1(e, 8);
        }
        rr(e, V_SHIFTW, 2, 0);
        b1(e, 8);
        rr(e, V_PACKUSWB, 0, 0);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;
    case X_SPACKU4:
        vector(e, 0, o->s2);
        vector(e, 1, o->s1);
        rr(e, V_PUNPCKLDQ, 0, 1);
        rr(e, V_PACKUSWB, 0, 0);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;
    case X_UNPKLU4: case X_UNPKHU4:
        rr(e, I_MOV, RAX, use(e, o->s2));
        if (o->x == X_UNPKHU4) {
            shift(e, G_SHR, RAX, 16);
        }
        rr(e, I_ZX8, RCX, RAX);
        d = fresh(e);
        rr(e, I_MOV, d, RAX);
        ri(e, G_AND, d, 0xff00);
        shift(e, G_SHL, d, 8);
        rr(e, I_OR, d, RCX);
        break;
    case X_SWAP4:
        d = copy(e, o->s2);
        prefix(e, 0x0fc8 | (d & 7), 0, 0, d);
        shift(e, G_ROL, d, 16);
        break;
    case X_ROTLI:
        d = copy(e, o->s2);
        shift(e, G_ROL, d, o->imm & 31);
        break;
    case X_ROTL:
        rr(e, I_MOV, RCX, use(e, o->s1));
        d = copy(e, o->s2);
        rr(e, 0xd3, G_ROL, d);
        break;
    case X_XPND2: case X_XPND4: {
        bool four = o->x == X_XPND4;
        d = copy(e, o->s2);
        ri(e, G_AND, d, four ? 15 : 3);
        rr(e, 0x69, d, d);
        b4(e, four ? 0x00204081 : 0x8001);
        ri(e, G_AND, d, four ? 0x01010101 : 0x00010001);
        rr(e, 0x69, d, d);
        b4(e, four ? 0xff : 0xffff);
        break;
    }

    case X_LMBDI:
        d = copy(e, o->s2);
        if (!(o->imm & 1)) {
            rr(e, 0xf7, 2, d);
        }
        mov_ri(e, RAX, 63);
        rr(e, I_BSR, RCX, d);
        rr(e, I_CMOV | CC_E, RCX, RAX);
        rr(e, I_MOV, d, RCX);
        ri(e, G_XOR, d, 31);
        break;
    case X_NORM:
        b = use(e, o->s2);
        rr(e, I_MOV, RAX, b);
        shift(e, G_SAR, RAX, 31);
        rr(e, I_XOR, RAX, b);
        mov_ri(e, RDX, 0xffffffff);
        rr(e, I_BSR, RCX, RAX);
        rr(e, I_CMOV | CC_E, RCX, RDX);
        d = fresh(e);
        mov_ri(e, d, 30);
        rr(e, I_SUB, d, RCX);
        break;
    case X_ABS:
        /* The one value that stays negative becomes the largest positive one. */
        b = use(e, o->s2);
        d = copy(e, o->s2);
        rr(e, 0xf7, 3, d);
        rr(e, I_CMOV | CC_S, d, b);
        rr(e, I_MOV, RAX, d);
        shift(e, G_SHR, RAX, 31);
        rr(e, I_SUB, d, RAX);
        break;
    case X_ABS2:
        vector(e, 0, o->s2);
        rr(e, V_PABSW, 0, 0);
        rr(e, V_MOVDQA, 1, 0);
        rr(e, V_SHIFTW, 2, 1);
        b1(e, 15);
        rr(e, V_PSUBW, 0, 1);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;
    case X_MPYHIR: case X_MPYLIR:
        a = use(e, o->s1); b = use(e, o->s2); d = fresh(e);
        half(e, RAX, a, o->x == X_MPYHIR, true);
        rr(e, I_SX32, RAX, RAX);
        rr(e, I_SX32, d, b);
        rr(e, I_IMUL | WIDE, d, RAX);
        ri(e, G_ADD | WIDE, d, 0x4000);
        shift(e, G_SAR | WIDE, d, 15);
        rr(e, I_MOV, d, d);
        break;

    case X_DOTPU4: case X_DOTPSU4:
        vector(e, 0, o->s1);
        vector(e, 1, o->s2);
        rr(e, o->x == X_DOTPU4 ? V_PMOVZXBW : V_PMOVSXBW, 0, 0);
        rr(e, V_PMOVZXBW, 1, 1);
        rr(e, V_PMADDWD, 0, 1);
        rr(e, V_PSHUFD, 1, 0);
        b1(e, 0x55);
        rr(e, V_PADDD, 0, 1);
        d = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        break;
    case X_MPYU4: case X_MPYSU4: case X_MPY2:
        vector(e, 0, o->s1);
        vector(e, 1, o->s2);
        if (o->x == X_MPY2) {
            rr(e, V_PMOVSXWD, 0, 0);
            rr(e, V_PMOVSXWD, 1, 1);
            rr(e, V_PMULLD, 0, 1);
        } else {
            rr(e, o->x == X_MPYU4 ? V_PMOVZXBW : V_PMOVSXBW, 0, 0);
            rr(e, V_PMOVZXBW, 1, 1);
            rr(e, V_PMULLW, 0, 1);
        }
        d = fresh(e);
        out[1] = fresh(e);
        rr(e, V_MOVD_OUT, 0, d);
        rr(e, V_PSHUFD, 0, 0);
        b1(e, 0x55);
        rr(e, V_MOVD_OUT, 0, out[1]);
        break;
    case X_MPYI: case X_MPYSUI:
        d = fresh(e);
        half(e, d, use(e, o->s2), false, o->x == X_MPYI);
        rr(e, 0x69, d, d);
        b4(e, (uint32_t)o->imm);
        break;
    default:
        kind = multiply_kind(o->x);
        if (kind < 0) {
            return false;
        }
        a = use(e, o->s1); b = use(e, o->s2); d = fresh(e);
        half(e, d, a, kind & 1, kind & 2);
        half(e, RAX, b, kind & 4, kind & 8);
        rr(e, I_IMUL, d, RAX);
        break;
    }
    out[0] = d;
    return true;
}

static unsigned size_of(unsigned x)
{
    switch (x) {
    case X_LDB: case X_LDBU: case X_STB: return 1;
    case X_LDH: case X_LDHU: case X_STH: return 2;
    case X_LDW: case X_LDNW: case X_STW: case X_STNW: return 4;
    default: return 8;
    }
}

static bool unaligned(unsigned x)
{
    return x == X_LDNW || x == X_LDNDW || x == X_STNW || x == X_STNDW;
}

static const uint8_t ram_reg[2] = { HOST_RAM0, HOST_RAM1 };

/* The address is in eax; ecx becomes the offset in the region. The jump taken outside it is returned. */
static uint8_t *check_range(Emit *e, unsigned ram, unsigned size)
{
    const C64xRam *m = &e->c->ram[ram];

    if (m->base) {
        rm(e, I_LEA, RCX, RAX, (int32_t)-m->base);
    } else {
        rr(e, I_MOV, RCX, RAX);
    }
    ri(e, G_CMP, RCX, (int32_t)(m->size - size));
    return jcc(e, CC_A);
}

static void read_ram(Emit *e, unsigned x, unsigned ram, unsigned to)
{
    unsigned op = x == X_LDB ? I_SX8 : x == X_LDBU ? I_ZX8 : x == X_LDH ? I_SX16 : x == X_LDHU ? I_ZX16 : I_MOV;

    rx(e, size_of(x) == 8 ? I_MOV | WIDE : op, to, ram_reg[ram], RCX);
}

static void write_ram(Emit *e, Slow *s, unsigned ram)
{
    rm(e, I_MOV | WIDE, RAX, HOST_CPU, FIELD(ram[0].code) + (int32_t)sizeof(C64xRam) * (int32_t)ram);
    rr(e, I_MOV, RSI, RCX);
    shift(e, G_SHR, RSI, 6);
    rx(e, 0x80, 7, RAX, RSI);
    b1(e, 0);
    s->code[0] = jcc(e, CC_NE);
    s->code[1] = NULL;
    if (unaligned(s->x)) {
        rm(e, I_LEA, RSI, RCX, s->size - 1);
        shift(e, G_SHR, RSI, 6);
        rx(e, 0x80, 7, RAX, RSI);
        b1(e, 0);
        s->code[1] = jcc(e, CC_NE);
    }
    rx(e, s->size == 1 ? I_STOREB : s->size == 2 ? I_STORE | P66 : s->size == 4 ? I_STORE : I_STORE | WIDE, s->reg, ram_reg[ram], RCX);
}

static void address(Emit *e, const C64xOp *o)
{
    unsigned base = use(e, o->s2), offset = 0;
    int32_t disp = (int32_t)((uint32_t)o->imm << o->scale);
    bool post = (o->mode & 8) && (o->mode & 2);

    if (o->mode & 4) {
        offset = use(e, o->s1);
        if (o->scale) {
            unsigned h = fresh(e);
            rr(e, I_MOV, h, offset);
            shift(e, G_SHL, h, o->scale);
            offset = h;
        }
    }
    if (o->mode & 8) {
        unsigned h = fresh(e);
        rr(e, I_MOV, h, base);
        if (post) {
            rr(e, I_MOV, RAX, base);
        }
        if (o->mode & 4) {
            rr(e, o->mode & 1 ? I_ADD : I_SUB, h, offset);
        } else if (disp) {
            ri(e, o->mode & 1 ? G_ADD : G_SUB, h, disp);
        }
        if (!post) {
            rr(e, I_MOV, RAX, h);
        }
        define(e, o->wb, h);
    } else if (o->mode & 4) {
        rr(e, I_MOV, RAX, base);
        rr(e, o->mode & 1 ? I_ADD : I_SUB, RAX, offset);
    } else if (disp) {
        rm(e, I_LEA, RAX, base, o->mode & 1 ? disp : -disp);
    } else {
        rr(e, I_MOV, RAX, base);
    }
    if (size_of(o->x) > 1 && !unaligned(o->x)) {
        ri(e, G_AND, RAX, -(int32_t)size_of(o->x));
    }
}

static unsigned likely_ram(Emit *e, const C64xOp *o)
{
    return e->c->r[o->s2] - e->c->ram[1].base < e->c->ram[1].size;
}

/* A load's value ends up in out, a store's comes from the registers. */
static void memory(Emit *e, const C64xOp *o, unsigned out[2])
{
    unsigned ram = likely_ram(e, o), x = o->x;
    Slow *s = &e->slow[e->nslow++];

    *s = (Slow){ .write = is_store(x), .size = size_of(x), .x = x, .other = !ram, .cycle = e->cycle, .pc = e->pc };
    if (s->write) {
        if (s->size == 8) {
            unsigned low = use(e, o->dst), high = use(e, o->dst + 1);
            address(e, o);
            rr(e, I_MOV, RDX, high);
            shift(e, G_SHL | WIDE, RDX, 32);
            rr(e, I_OR | WIDE, RDX, low);
            s->reg = RDX;
        } else {
            s->reg = use(e, o->dst);
            address(e, o);
        }
        s->range = check_range(e, ram, s->size);
        write_ram(e, s, ram);
        s->back = e->p;
        return;
    }
    address(e, o);
    e->pins = 0;
    s->reg = s->size == 8 ? RDX : fresh(e);
    s->range = check_range(e, ram, s->size);
    read_ram(e, x, ram, s->reg);
    s->back = e->p;
    if (s->size == 8) {
        out[0] = fresh(e);
        out[1] = fresh(e);
        rr(e, I_MOV, out[0], RDX);
        shift(e, G_SHR | WIDE, RDX, 32);
        rr(e, I_MOV, out[1], RDX);
    } else {
        out[0] = s->reg;
    }
}

static void slow_path(Emit *e, Slow *s)
{
    Slow again = *s;
    uint8_t *range, *into = NULL;

    land(s->range, e->p);
    range = check_range(e, s->other, s->size);
    if (s->write) {
        write_ram(e, &again, s->other);
    } else {
        read_ram(e, s->x, s->other, s->reg);
    }
    land(jmp(e), s->back);
    if (s->write) {
        for (unsigned ram = 0; ram < 2; ram++) {
            const Slow *w = ram == s->other ? &again : s;
            land(w->code[0], e->p);
            if (w->code[1]) {
                land(w->code[1], e->p);
            }
            rm(e, I_LEA, RAX, RCX, (int32_t)e->c->ram[ram].base);
            if (!ram) {
                into = jmp(e);
            }
        }
        land(into, e->p);
    }
    land(range, e->p);
    if (s->write) {
        rr(e, s->size == 8 ? I_MOV | WIDE : I_MOV, RCX, s->reg);
        if (s->size < 4) {
            rr(e, s->size == 1 ? I_ZX8 : I_ZX16, RCX, RCX);
        }
    }
    rm(e, I_LEA | WIDE, RSI, HOST_LEFT, (int32_t)s->cycle);
    rm(e, I_ADD | WIDE, RSI, HOST_CPU, FIELD(leave.end));
    rm(e, I_STORE | WIDE, RSI, HOST_CPU, FIELD(cycle));
    rm(e, 0xc7, 0, HOST_CPU, FIELD(pc));
    b4(e, s->pc);
    mov_ri(e, RDX, s->size);
    b1(e, 0xe8);
    b4(e, 0);
    land(e->p, s->write ? e->t->slow_write : e->t->slow_read);
    if (!s->write) {
        unsigned op = s->x == X_LDB ? I_SX8 : s->x == X_LDBU ? I_ZX8 : s->x == X_LDH ? I_SX16 : s->x == X_LDHU ? I_ZX16 : I_MOV;
        rr(e, s->size == 8 ? I_MOV | WIDE : op, s->reg, RAX);
    }
    land(jmp(e), s->back);
}

/* Where a late result goes: straight to its register (k < 0) or to a place where it waits. */
typedef struct Late {
    unsigned reg;
    int k;
} Late;

static void deliver(Emit *e, const C64xOp *o, const Late *l, unsigned h, bool region)
{
    bool conditional = o->cond != NO_COND && !region;

    if (l->k < 0) {
        if (conditional) {
            unsigned old = use(e, l->reg), cc = test_condition(e, o);
            rr(e, I_CMOV | (cc ^ 1), h, old);
        }
        define(e, l->reg, h);
        return;
    }
    define(e, AT_VALUE + l->reg * MAX_SAME + l->k, h);
    if (conditional) {
        condition_to(e, o, AT_FLAG + l->reg * MAX_SAME + l->k);
    }
}

static bool shadowed(const C64xPacket *p, unsigned index)
{
    for (unsigned i = 0; i < p->ncommit; i++) {
        if (p->commit[i].op == index) {
            return true;
        }
    }
    return false;
}

static bool is_native(unsigned x)
{
    static int8_t known[X_COUNT];

    if (!known[x]) {
        /* The immediate and registers do not matter for whether there is a translation. */
        static Emit scratch;
        static uint8_t code[512];
        C64xOp o = { .x = (uint16_t)x };
        unsigned out[2];
        scratch.p = code;
        scratch.pins = 0;
        forget_all(&scratch);
        known[x] = native(&scratch, &o, out) ? 1 : -1;
    }
    return known[x] > 0;
}

/* Saturating operations with a translation: their result, and 1 in the place sat if they saturate. */
static bool has_saturating(unsigned x)
{
    switch (x) {
    case X_SADD: case X_SADDI: case X_SSUB: case X_SSUBI: case X_SSHVL: case X_SSHVR: case X_SSHLI:
    case X_SMPY: case X_SMPYH: case X_SMPYHL: case X_SMPYLH:
        return true;
    default:
        return false;
    }
}

static unsigned saturating(Emit *e, const C64xOp *o, unsigned sat)
{
    unsigned b = use(e, o->s2), a = o->x == X_SADDI || o->x == X_SSUBI || o->x == X_SSHLI ? 0 : use(e, o->s1), d = fresh(e);
    uint8_t *fine, *right = NULL, *done = NULL;

    switch (o->x) {
    case X_SMPY: case X_SMPYH: case X_SMPYHL: case X_SMPYLH:
        half(e, d, a, o->x == X_SMPYH || o->x == X_SMPYHL, true);
        half(e, RAX, b, o->x == X_SMPYH || o->x == X_SMPYLH, true);
        rr(e, I_IMUL, d, RAX);
        rr(e, I_ADD, d, d);
        fine = jcc(e, CC_NO);
        ri(e, G_SUB, d, 1);
        store_imm(e, sat, 1);
        land(fine, e->p);
        return d;
    case X_SSHVL: case X_SSHVR: case X_SSHLI:
        if (o->x != X_SSHLI) {
            rr(e, I_MOV, RCX, a);
            mov_ri(e, RAX, 31);
            rr(e, I_CMP, RCX, RAX);
            rr(e, I_CMOV | CC_G, RCX, RAX);
            mov_ri(e, RAX, (uint32_t)-31);
            rr(e, I_CMP, RCX, RAX);
            rr(e, I_CMOV | CC_L, RCX, RAX);
            if (o->x == X_SSHVR) {
                rr(e, 0xf7, 3, RCX);
            }
            rr(e, I_TEST, RCX, RCX);
            right = jcc(e, CC_S);
        }
        rr(e, I_SX32, RDX, b);
        if (o->x == X_SSHLI) {
            shift(e, G_SHL | WIDE, RDX, o->imm & 31);
        } else {
            rr(e, 0xd3 | WIDE, G_SHL, RDX);
        }
        rr(e, I_SX32, RAX, RDX);
        rr(e, I_MOV, d, RDX);
        rr(e, I_CMP | WIDE, RAX, RDX);
        fine = jcc(e, CC_E);
        rr(e, I_MOV, RCX, b);
        break;
    default:
        if (a) {
            rr(e, I_MOV, d, a);
        } else {
            mov_ri(e, d, (uint32_t)o->imm);
        }
        rr(e, I_MOV, RCX, d);
        rr(e, o->x == X_SADD || o->x == X_SADDI ? I_ADD : I_SUB, d, b);
        fine = jcc(e, CC_NO);
        break;
    }
    rr(e, I_MOV, d, RCX);
    shift(e, G_SAR, d, 31);
    ri(e, G_XOR, d, 0x7fffffff);
    store_imm(e, sat, 1);
    if (right) {
        done = jmp(e);
        land(right, e->p);
        rr(e, 0xf7, 3, RCX);
        rr(e, I_MOV, d, b);
        rr(e, 0xd3, G_SAR, d);
        land(done, e->p);
    }
    land(fine, e->p);
    return d;
}

static void operation(Emit *e, State *s, const C64xPacket *p, unsigned index, const Path *path)
{
    const C64xOp *o = &p->ops[index];
    bool mem = is_load(o->x) || is_store(o->x), pure = !mem && is_native(o->x);
    bool region = o->cond != NO_COND && !pure, done = o->cond != NO_COND && shadowed(p, index);
    unsigned out[2] = { 0, 0 }, nlate = o->latency ? 1 + o->pair : 0, sat = SAT_FLAG;
    Late late[2];
    int16_t before[16];
    uint8_t *skip = NULL;

    e->pins = 0;
    for (unsigned i = 0; i < nlate; i++) {
        late[i].reg = o->dst + i;
        late[i].k = early(s, p, index, o->dst + i, path) ? -1 : free_value(s, o->dst + i);
        if (late[i].k >= 0) {
            add_pending(s, (Pending){ .reg = late[i].reg, .left = o->latency, .k = late[i].k, .flag = o->cond != NO_COND });
            if (region) {
                store_imm(e, AT_FLAG + late[i].reg * MAX_SAME + late[i].k, 0);
            }
        }
    }
    if (saturates(o->x) && !early_sat(p, path)) {
        int k = free_value(s, REG_SAT);
        sat = AT_FLAG + REG_SAT * MAX_SAME + k;
        add_pending(s, (Pending){ .reg = REG_SAT, .left = o->latency + 1, .k = k, .flag = 1 });
        store_imm(e, sat, 0);
    }
    if (region) {
        if (done) {
            store_imm(e, AT_DONE + index, 0);
        }
        skip = jcc(e, test_condition(e, o) ^ 1);
        memcpy(before, e->holds, sizeof(before));
        e->pins = 0;
    }

    if (mem) {
        memory(e, o, out);
    } else if (pure) {
        native(e, o, out);
    } else if (has_saturating(o->x)) {
        out[0] = saturating(e, o, sat);
    } else {
        emit_call_op(e, o, sat);
        if (o->latency) {
            out[0] = fresh(e);
            rr(e, I_MOV, out[0], RAX);
            if (o->pair) {
                out[1] = fresh(e);
                shift(e, G_SHR | WIDE, RAX, 32);
                rr(e, I_MOV, out[1], RAX);
            }
        } else {
            forget(e, o->dst);
            forget(e, o->dst + 1);
        }
    }
    e->pins = 1u << out[0] | 1u << out[1];

    if (nlate) {
        for (unsigned i = 0; i < nlate; i++) {
            deliver(e, o, &late[i], out[i], region);
        }
    } else if (pure || has_saturating(o->x)) {
        if (o->cond != NO_COND && !region && o->dst < C64X_NREGS) {
            unsigned old = use(e, o->dst), cc = test_condition(e, o);
            rr(e, I_CMOV | (cc ^ 1), out[0], old);
        }
        define(e, o->dst, out[0]);
        if (done && !region) {
            condition_to(e, o, AT_DONE + index);
        }
    }

    if (region) {
        for (unsigned i = 0; i < nlate; i++) {
            if (late[i].k >= 0) {
                store_imm(e, AT_FLAG + late[i].reg * MAX_SAME + late[i].k, 1);
            }
        }
        if (done) {
            store_imm(e, AT_DONE + index, 1);
        }
        land(skip, e->p);
        for (unsigned h = 0; h < 16; h++) {
            if (e->holds[h] != before[h]) {
                e->holds[h] = -1;
            }
        }
    }
}

/* Leaves whether the branch is taken in AT_TAKE and gives what is then in flight. */
static Flight branch(Emit *e, const State *s, const C64xPacket *p, unsigned index)
{
    const C64xOp *o = &p->ops[index];
    Flight f = { .left = 5 };
    unsigned h;

    e->pins = 0;
    if (o->x == X_BREG) {
        f.indirect = (uint8_t)free_target(s);
        h = copy(e, o->s2);
        define(e, AT_TARGET + f.indirect - 1, h);
    } else {
        f.target = (uint32_t)o->imm;
    }
    if (o->x == X_BDEC || o->x == X_BPOS) {
        unsigned count = use(e, o->s1);
        rr(e, I_MOV, RDX, count);
        rr(e, 0xf7, 2, RDX);
        shift(e, G_SHR, RDX, 31);
        if (o->cond != NO_COND) {
            unsigned cc = test_condition(e, o);
            rr(e, I_SET | cc, 0, RAX);
            rr(e, I_ZX8, RAX, RAX);
            rr(e, I_AND, RDX, RAX);
        }
        rm(e, I_STORE, RDX, HOST_CPU, place(AT_TAKE + index));
        if (o->x == X_BDEC) {
            h = fresh(e);
            rr(e, I_MOV, h, count);
            rr(e, I_SUB, h, RDX);
            define(e, o->dst, h);
            if (o->cond != NO_COND && shadowed(p, index)) {
                condition_to(e, o, AT_DONE + index);
            }
        }
    } else if (o->cond != NO_COND) {
        condition_to(e, o, AT_TAKE + index);
    }
    return f;
}

static void commit(Emit *e, const C64xPacket *p)
{
    for (unsigned i = 0; i < p->ncommit; i++) {
        unsigned h, real = p->commit[i].real;

        e->pins = 0;
        h = copy(e, p->commit[i].shadow);
        if (p->ops[p->commit[i].op].cond != NO_COND) {
            unsigned old = use(e, real);
            rm(e, 0x83, G_CMP, HOST_CPU, place(AT_DONE + p->commit[i].op));
            b1(e, 0);
            rr(e, I_CMOV | CC_E, h, old);
        }
        define(e, real, h);
    }
}

/* Leaving a block */

static void account(Emit *e, unsigned cycle, unsigned insns)
{
    if (cycle) {
        ri(e, G_ADD | WIDE, HOST_LEFT, (int32_t)cycle);
    }
    if (insns) {
        ri(e, G_ADD | WIDE, HOST_INSNS, (int32_t)insns);
    }
}

static void leave_with(Emit *e, unsigned kind, unsigned block)
{
    mov_ri(e, RAX, block);
    land(jmp(e), e->t->leave[kind]);
}

static void link_to(Emit *e, unsigned n)
{
    Block *b = e->t->blocks[n];
    uint8_t *site = jmp(e);

    if (b->code) {
        land(site, b->code);
        return;
    }
    land(site, e->p);
    if (b->nsites == b->cap) {
        b->cap = b->cap ? 2 * b->cap : 4;
        b->sites = realloc(b->sites, b->cap * sizeof(*b->sites));
    }
    b->sites[b->nsites++] = site;
    leave_with(e, LEAVE_NEED, n);
}

static uint32_t jump_slot(uint32_t pc, uint32_t block)
{
    return ((pc >> 2) + block * 61) % JUMPS;
}

static void edge(Emit *e, const State *s)
{
    C64xTranslator *t = e->t;
    uint8_t *miss[2];
    State open;
    unsigned n;

    account(e, e->cycle, e->insns);
    if (!s->jump) {
        link_to(e, number_of(t, s));
        return;
    }
    open = *s;
    open.jump = 1;
    n = number_of(t, &open);
    rm(e, I_MOV, RAX, HOST_CPU, place(AT_TARGET + s->jump - 1));
    rr(e, I_MOV, RCX, RAX);
    shift(e, G_SHR, RCX, 2);
    ri(e, G_ADD, RCX, (int32_t)(n * 61));
    ri(e, G_AND, RCX, JUMPS - 1);
    shift(e, G_SHL, RCX, 4);
    mov_r64(e, RDX, (uint64_t)(uintptr_t)t->jumps);
    rr(e, I_ADD | WIDE, RDX, RCX);
    rm(e, I_CMP, RAX, RDX, offsetof(Jump, pc));
    miss[0] = jcc(e, CC_NE);
    rm(e, 0x81, G_CMP, RDX, offsetof(Jump, block));
    b4(e, n);
    miss[1] = jcc(e, CC_NE);
    rm(e, 0xff, 4, RDX, offsetof(Jump, code));
    land(miss[0], e->p);
    land(miss[1], e->p);
    rm(e, I_STORE, RAX, HOST_CPU, FIELD(leave.target));
    leave_with(e, LEAVE_JUMP, n);
}

static void deliver_pending(Emit *e, const Pending *p)
{
    unsigned value = AT_VALUE + p->reg * MAX_SAME + p->k, h;

    e->pins = 0;
    if (p->reg == REG_SAT) {
        rm(e, I_MOV, RAX, HOST_CPU, place(AT_FLAG + p->reg * MAX_SAME + p->k));
        rm(e, 0x09, RAX, HOST_CPU, place(SAT_FLAG));
        return;
    }
    h = use(e, value);
    if (p->flag) {
        unsigned to = copy(e, value), old = use(e, p->reg);
        rm(e, 0x83, G_CMP, HOST_CPU, place(AT_FLAG + p->reg * MAX_SAME + p->k));
        b1(e, 0);
        rr(e, I_CMOV | CC_E, to, old);
        h = to;
    }
    define(e, p->reg, h);
}

/* The packet's cycles pass. True if a branch lands, which ends the block. */
static bool pass(Emit *e, State *s, const C64xPacket *p, bool watch)
{
    bool landed = false;

    s->pc = p->next_pc;
    for (unsigned n = 0; n <= p->extra && !landed; n++) {
        unsigned gone = 0;
        while (gone < s->npending && !s->pending[gone].left) {
            deliver_pending(e, &s->pending[gone++]);
        }
        for (unsigned i = 0; i < s->npending; i++) {
            s->pending[i] = i + gone < s->npending ? s->pending[i + gone] : (Pending){ 0 };
            s->pending[i].left -= i + gone < s->npending;
        }
        s->npending -= gone;
        gone = 0;
        while (gone < s->nflight && !s->flight[gone].left) {
            s->pc = s->flight[gone].target;
            s->jump = s->flight[gone].indirect;
            gone++;
            landed = true;
        }
        for (unsigned i = 0; i < s->nflight; i++) {
            s->flight[i] = i + gone < s->nflight ? s->flight[i + gone] : (Flight){ 0 };
            s->flight[i].left -= i + gone < s->nflight;
        }
        s->nflight -= gone;
        s->hold -= s->hold > 0;
        e->cycle++;
    }
    if (watch) {
        uint8_t *site;
        unsigned n;
        rm(e, 0x83, G_CMP, HOST_CPU, FIELD(attention));
        b1(e, 0);
        site = jcc(e, CC_NE);
        n = new_block(e->t, s);
        e->stops[e->nstops++] = (Stop){ .site = site, .block = n, .cycle = e->cycle, .insns = e->insns };
    }
    if (landed) {
        edge(e, s);
    }
    return landed;
}

static bool watched(const C64xPacket *p)
{
    for (unsigned i = 0; i < p->nops; i++) {
        if (is_load(p->ops[i].x) || is_store(p->ops[i].x) || p->ops[i].x == X_MVC_TO) {
            return true;
        }
    }
    return false;
}

static void trace(Emit *e, State *s)
{
    for (;;) {
        const C64xPacket *p;
        Path path;
        Flight always = { 0 };
        bool taken = false;

        if (e->cycle >= MAX_CYCLES || e->ops >= MAX_OPS || e->nitems >= MAX_ITEMS - C64X_MAX_PACKET || !readable(e->c, s->pc)) {
            edge(e, s);
            return;
        }
        p = c64x_packet(e->c, s->pc);
        if (!supported(s, p)) {
            edge(e, s);
            return;
        }
        path_of(e->c, s, p, &path);
        e->pc = p->pc;
        if (e->cycle + 1 > e->length) {
            e->length = e->cycle + 1;
        }
        e->insns += p->nops;
        e->ops += p->nops + 1;
        {
            Flight flight[C64X_MAX_PACKET];
            uint32_t forks = 0;

            for (unsigned i = 0; i < p->nops; i++) {
                unsigned x = p->ops[i].x;
                if (x == X_B || x == X_BREG || x == X_BDEC || x == X_BPOS) {
                    flight[i] = branch(e, s, p, i);
                    if (p->ops[i].cond == NO_COND && x != X_BDEC && x != X_BPOS) {
                        always = flight[i];
                        taken = true;
                    } else {
                        forks |= 1u << i;
                    }
                } else if (x != X_NOP) {
                    operation(e, s, p, i, &path);
                }
            }
            commit(e, p);
            if (p->branches) {
                s->hold = 6;
            }
            for (unsigned i = p->nops; i--;) {
                if (forks >> i & 1) {
                    Item *item = &e->items[e->nitems++];
                    rm(e, 0x83, G_CMP, HOST_CPU, place(AT_TAKE + i));
                    b1(e, 0);
                    item->site = jcc(e, CC_NE);
                    item->state = *s;
                    add_flight(&item->state, flight[i]);
                    memcpy(item->holds, e->holds, sizeof(item->holds));
                    item->cycle = e->cycle;
                    item->insns = e->insns;
                    item->depth = e->depth + 1;
                    item->packet = p;
                }
            }
        }
        if (taken) {
            add_flight(s, always);
        }
        if (pass(e, s, p, watched(p))) {
            return;
        }
    }
}

static bool translate(C64xCpu *c, C64xTranslator *t, unsigned n)
{
    static _Thread_local Emit emit;
    Emit *e = &emit;
    Block *b = t->blocks[n];
    State s = b->state;
    uint8_t *length, *stop[2];

    if (b->refused || t->full) {
        return false;
    }
    if (t->at + CODE_SPARE > t->code + CODE_SIZE) {
        t->full = true;
        return false;
    }
    if (s.jump || !readable(c, s.pc)) {
        b->refused = true;
        return false;
    } else {
        const C64xPacket *p = c64x_packet(c, s.pc);
        if (!supported(&s, p)) {
            b->refused = true;
            return false;
        }
    }

    e->t = t;
    e->c = c;
    e->p = t->at;
    e->next = e->ops = e->length = e->depth = e->cycle = e->insns = 0;
    e->nslow = e->nitems = e->nstops = 0;
    forget_all(e);

    b->code = e->p;
    rr(e, 0x81 | WIDE, G_CMP, HOST_LEFT);
    length = e->p;
    b4(e, 0);
    stop[0] = jcc(e, CC_G);
    rm(e, 0x83, G_CMP, HOST_CPU, FIELD(attention));
    b1(e, 0);
    stop[1] = jcc(e, CC_NE);

    trace(e, &s);
    for (unsigned i = 0; i < e->nitems; i++) {
        Item *item = &e->items[i];
        s = item->state;
        land(item->site, e->p);
        memcpy(e->holds, item->holds, sizeof(e->holds));
        e->cycle = item->cycle;
        e->insns = item->insns;
        e->depth = item->depth;
        if (pass(e, &s, item->packet, watched(item->packet))) {
            continue;
        }
        if (e->depth > MAX_DEPTH) {
            edge(e, &s);
        } else {
            trace(e, &s);
        }
    }
    for (unsigned i = 0; i < e->nslow; i++) {
        slow_path(e, &e->slow[i]);
    }
    for (unsigned i = 0; i < e->nstops; i++) {
        land(e->stops[i].site, e->p);
        account(e, e->stops[i].cycle, e->stops[i].insns);
        leave_with(e, LEAVE_STOP, e->stops[i].block);
    }
    land(stop[0], e->p);
    land(stop[1], e->p);
    leave_with(e, LEAVE_STOP, n);
    {
        int32_t most = -(int32_t)e->length;
        memcpy(length, &most, 4);
    }
    t->at = (uint8_t *)(((uintptr_t)e->p + 15) & ~(uintptr_t)15);
    for (unsigned i = 0; i < b->nsites; i++) {
        land(b->sites[i], b->code);
    }
    b->nsites = 0;
    return true;
}

/* Code shared by all blocks */

static void frame(C64xCpu *c, C64xTranslator *t)
{
    static const uint8_t saved[] = { RBX, RBP, R12, R13, R14, R15 }, live[] = { RDI, R8, R9, R10, R11 };
    Emit emit = { .p = t->code }, *e = &emit;

    memcpy(&t->enter, &e->p, sizeof(t->enter));
    for (unsigned i = 0; i < sizeof(saved); i++) {
        prefix(e, 0x50 | (saved[i] & 7), 0, 0, saved[i]);
    }
    ri(e, G_SUB | WIDE, RSP, 8);
    rm(e, I_LEA | WIDE, HOST_CPU, RDI, CPU_BIAS);
    rr(e, I_MOV | WIDE, HOST_LEFT, RDX);
    rr(e, I_XOR, HOST_INSNS, HOST_INSNS);
    mov_r64(e, HOST_RAM0, (uint64_t)(uintptr_t)c->ram[0].host);
    mov_r64(e, HOST_RAM1, (uint64_t)(uintptr_t)c->ram[1].host);
    rr(e, 0xff, 4, RSI);

    for (unsigned kind = 0; kind < 3; kind++) {
        t->leave[kind] = e->p;
        rm(e, I_STORE | WIDE, HOST_LEFT, HOST_CPU, FIELD(leave.left));
        rm(e, I_STORE | WIDE, HOST_INSNS, HOST_CPU, FIELD(leave.insns));
        rm(e, 0xc7, 0, HOST_CPU, FIELD(leave.kind));
        b4(e, kind);
        ri(e, G_ADD | WIDE, RSP, 8);
        for (unsigned i = sizeof(saved); i--;) {
            prefix(e, 0x58 | (saved[i] & 7), 0, 0, saved[i]);
        }
        b1(e, 0xc3);
    }

    for (unsigned write = 0; write < 2; write++) {
        *(write ? &t->slow_write : &t->slow_read) = e->p;
        for (unsigned i = 0; i < sizeof(live); i++) {
            prefix(e, 0x50 | (live[i] & 7), 0, 0, live[i]);
        }
        rm(e, I_LEA | WIDE, RDI, HOST_CPU, -CPU_BIAS);
        rr(e, I_MOV, RSI, RAX);
        call(e, write ? (const void *)c64x_write : (const void *)c64x_read);
        for (unsigned i = sizeof(live); i--;) {
            prefix(e, 0x58 | (live[i] & 7), 0, 0, live[i]);
        }
        b1(e, 0xc3);
    }
    t->body = t->at = (uint8_t *)(((uintptr_t)e->p + 15) & ~(uintptr_t)15);
}

static void drop_blocks(C64xTranslator *t)
{
    for (unsigned i = 1; i < t->nblocks; i++) {
        free(t->blocks[i]->sites);
        free(t->blocks[i]);
    }
    t->nblocks = 1;
    t->full = false;
    memset(t->hash, 0, sizeof(t->hash));
    memset(t->jumps, 0, sizeof(t->jumps));
}

static bool take_state(C64xCpu *c, State *s)
{
    memset(s, 0, sizeof(*s));
    s->pc = c->pc;
    s->hold = c->irq_hold > c->cycle ? (uint8_t)(c->irq_hold - c->cycle) : 0;
    for (unsigned left = 0; left < 8 && c->wmask; left++) {
        const C64xPending *q = &c->wq[(c->cycle + left) & 7];
        for (unsigned i = 0; i < q->n; i++) {
            unsigned reg = q->e[i].reg == SAT_FLAG ? REG_SAT : q->e[i].reg;
            int k = free_value(s, reg);
            if (k < 0 || s->npending == MAX_PENDING) {
                return false;
            }
            add_pending(s, (Pending){ .reg = reg, .left = left, .k = k, .flag = reg == REG_SAT });
            c->r[AT_FLAG + reg * MAX_SAME + k] = 1;
            c->r[AT_VALUE + reg * MAX_SAME + k] = q->e[i].value;
        }
    }
    for (unsigned left = 0; left < 8 && c->bmask; left++) {
        unsigned slot = (c->cycle + left) & 7;
        if (c->bmask >> slot & 1) {
            if (s->nflight == MAX_BRANCHES) {
                return false;
            }
            add_flight(s, (Flight){ .target = c->btarget[slot], .left = left });
        }
    }
    return true;
}

static void give_state(C64xCpu *c, const State *s)
{
    c->pc = s->jump ? c->r[AT_TARGET + s->jump - 1] : s->pc;
    c->irq_hold = c->cycle + s->hold;
    for (unsigned i = 0; i < s->npending; i++) {
        const Pending *p = &s->pending[i];
        unsigned slot = (c->cycle + p->left) & 7;
        C64xPending *q = &c->wq[slot];
        if (p->flag && !c->r[AT_FLAG + p->reg * MAX_SAME + p->k]) {
            continue;
        }
        q->e[q->n].reg = p->reg == REG_SAT ? SAT_FLAG : p->reg;
        q->e[q->n++].value = p->reg == REG_SAT ? 1 : c->r[AT_VALUE + p->reg * MAX_SAME + p->k];
        c->wmask |= (uint8_t)(1u << slot);
    }
    for (unsigned i = 0; i < s->nflight; i++) {
        const Flight *f = &s->flight[i];
        unsigned slot = (c->cycle + f->left) & 7;
        c->btarget[slot] = f->indirect ? c->r[AT_TARGET + f->indirect - 1] : f->target;
        c->bmask |= (uint8_t)(1u << slot);
    }
}

bool c64x_translator_run(C64xCpu *c, uint64_t end)
{
    C64xTranslator *t = c->translator;
    State s;
    uint32_t hash;
    Block *b;
    unsigned n;

    if (c->cr[C64X_AMR] || c->nram < 2) {
        return false;
    }
    if (t->generation != c->generation || t->full) {
        drop_blocks(t);
        frame(c, t);
        t->generation = c->generation;
    }
    if (!take_state(c, &s)) {
        return true;
    }
    hash = hash_of(&s);
    b = find(t, &s, hash);
    if (!b || !b->code) {
        if (b && b->refused) {
            return true;
        }
        if (t->heat[hash % HEAT] < t->heat_limit) {
            t->heat[hash % HEAT]++;
            return false;
        }
        n = number_of(t, &s);
        if (!translate(c, t, n)) {
            return t->blocks[n]->refused;
        }
        b = t->blocks[n];
    }

    c->leave.end = end;
    for (unsigned slot = 0; slot < 8; slot++) {
        c->wq[slot].n = 0;
    }
    c->wmask = c->bmask = 0;
    for (;;) {
        n = t->enter(c, b->code, (int64_t)(c->cycle - end));
        c->cycle = end + (uint64_t)c->leave.left;
        c->insns += c->leave.insns;
        b = t->blocks[n];
        if (c->leave.kind == LEAVE_STOP) {
            give_state(c, &b->state);
            return __atomic_load_n(&c->attention, __ATOMIC_RELAXED) != 0;
        }
        if (c->leave.kind == LEAVE_JUMP) {
            uint32_t pc = c->leave.target;
            Jump *j = &t->jumps[jump_slot(pc, n)];
            unsigned to;
            s = b->state;
            s.jump = 0;
            s.pc = pc;
            to = number_of(t, &s);
            b = t->blocks[to];
            if (b->code || translate(c, t, to)) {
                *j = (Jump){ .pc = pc, .block = n, .code = b->code };
                continue;
            }
        } else if (translate(c, t, n)) {
            continue;
        }
        give_state(c, &b->state);
        return true;
    }
}

C64xTranslator *c64x_translator_new(void)
{
    C64xTranslator *t;
    uint8_t *code;

    if (!__builtin_cpu_supports("sse4.1")) {
        return NULL;
    }
    code = mmap(NULL, CODE_SIZE, PROT_READ | PROT_WRITE | PROT_EXEC, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (code == MAP_FAILED) {
        return NULL;
    }
    t = calloc(1, sizeof(*t));
    t->code = code;
    t->heat_limit = DEFAULT_HEAT;
    t->blocks = calloc(MAX_BLOCKS, sizeof(*t->blocks));
    t->nblocks = 1;
    return t;
}

void c64x_translator_free(C64xTranslator *t)
{
    if (t) {
        drop_blocks(t);
        munmap(t->code, CODE_SIZE);
        free(t->blocks);
        free(t);
    }
}

void c64x_translator_heat(C64xTranslator *t, unsigned heat)
{
    t->heat_limit = heat > 255 ? 255 : heat;
}

#else

C64xTranslator *c64x_translator_new(void) { return NULL; }
void c64x_translator_free(C64xTranslator *t) { (void)t; }
void c64x_translator_heat(C64xTranslator *t, unsigned heat) { (void)t; (void)heat; }
bool c64x_translator_run(C64xCpu *c, uint64_t end) { (void)c; (void)end; return false; }

#endif
