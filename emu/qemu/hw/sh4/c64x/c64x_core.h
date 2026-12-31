/* SPDX-License-Identifier: GPL-2.0-or-later */
/* What the interpreter and the translator of the C64x core share. */
#ifndef C64X_CORE_H
#define C64X_CORE_H

#include "c64x.h"

#define likely(x) __builtin_expect(!!(x), 1)
#define unlikely(x) __builtin_expect(!!(x), 0)

enum {
    ATT_IRQ = 1,
    ATT_STOP = 2,
    ATT_IDLE = 4,
    ATT_CODE = 8,
};

enum {
    NO_COND = 0xff,
};

#define SAT_FLAG (C64X_NREGS + C64X_SHADOWS)

typedef struct C64xOp C64xOp;
typedef void C64xFn(C64xCpu *c, const C64xOp *o);

struct C64xOp {
    C64xFn *fn;
    int32_t imm;
    uint32_t pc;
    uint8_t dst, s1, s2, cond;
    uint8_t z, mode, scale, wb;
    uint8_t circ, latency;
    uint16_t x;
    bool pair;
};

typedef struct C64xPacket {
    uint32_t pc, next_pc;
    struct C64xPacket *link;
    uint32_t link_generation;
    uint8_t nops, ncommit, extra, uncached, branches;
    struct {
        uint8_t op, shadow, real;
    } commit[C64X_SHADOWS];
    uint8_t nclash;
    struct {
        uint8_t cond[2], z[2];
    } clash[C64X_MAX_PACKET];
    uint32_t clash_pc;
    C64xOp ops[C64X_MAX_PACKET];
    /* Registers read by the packet and by each operation, and registers written in the packet's own cycle. */
    uint64_t reads, now, op_reads[C64X_MAX_PACKET];
} C64xPacket;

/* The decoded packet at pc, from the cache or built. */
C64xPacket *c64x_packet(C64xCpu *c, uint32_t pc);

typedef struct C64xTranslator C64xTranslator;

/* NULL on hosts without a translator. */
C64xTranslator *c64x_translator_new(void);
void c64x_translator_free(C64xTranslator *t);
void c64x_translator_heat(C64xTranslator *t, unsigned heat);
/*
 * Runs translated code from the core's state for as long as there is some, up to the cycle end, and leaves the
 * state as the interpreter would. True if it stopped at a packet it leaves to the interpreter.
 */
bool c64x_translator_run(C64xCpu *c, uint64_t end);

#endif
