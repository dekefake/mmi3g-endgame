/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * TI TMS320C64x processor core (not C64x+), little endian.
 * No QEMU dependencies: the DM642 model and the standalone runner both use it.
 */
#ifndef C64X_H
#define C64X_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

enum {
    C64X_A0 = 0,
    C64X_B0 = 32,
    C64X_NREGS = 64,
    C64X_SP = C64X_B0 + 15,
    C64X_DP = C64X_B0 + 14,
    C64X_RA = C64X_B0 + 3,
};

enum {
    C64X_AMR = 0,
    C64X_CSR = 1,
    C64X_IFR = 2,
    C64X_ICR = 3,
    C64X_IER = 4,
    C64X_ISTP = 5,
    C64X_IRP = 6,
    C64X_NRP = 7,
    C64X_PCE1 = 16,
    C64X_GFPGFR = 24,
    C64X_NCREGS = 32,
};

enum {
    C64X_CSR_GIE = 1 << 0,
    C64X_CSR_PGIE = 1 << 1,
    C64X_CSR_SAT = 1 << 9,
    C64X_IER_NMIE = 1 << 1,
};

typedef enum C64xStop {
    C64X_STOP_CYCLES,
    C64X_STOP_HOOK,
    C64X_STOP_IDLE,
    C64X_STOP_ERROR,
} C64xStop;

typedef struct C64xCpu C64xCpu;

/* A hook replaces the packet at its address. Returning false stops the run with C64X_STOP_HOOK. */
typedef bool C64xHook(C64xCpu *c, void *opaque, uint32_t pc);

typedef struct C64xBus {
    uint64_t (*read)(void *opaque, uint32_t addr, unsigned size);
    void (*write)(void *opaque, uint32_t addr, unsigned size, uint64_t value);
    void (*trace)(void *opaque, C64xCpu *c, uint32_t pc);
    void *opaque;
} C64xBus;

#define C64X_MAX_RAM 4
#define C64X_MAX_PACKET 8
#define C64X_SHADOWS (2 * C64X_MAX_PACKET)
/* Room behind the registers for the translator's values in flight. */
#define C64X_SCRATCH 1024

typedef struct C64xRam {
    uint32_t base, size;
    uint8_t *host;
    uint32_t *packets;
    uint8_t *code;
} C64xRam;

typedef struct C64xPending {
    uint8_t n;
    struct {
        uint8_t reg;
        uint32_t value;
    } e[24];
} C64xPending;

struct C64xCpu {
    uint32_t r[C64X_NREGS + C64X_SHADOWS + 1 + C64X_SCRATCH];
    uint32_t cr[C64X_NCREGS];
    uint32_t pc;
    uint64_t cycle;
    uint64_t packets;
    uint64_t insns;

    uint8_t wmask, bmask;
    uint64_t irq_hold;
    C64xPending wq[8];
    uint32_t btarget[8];

    uint32_t attention;
    uint32_t irq_lines;
    bool idle;
    bool check;
    bool stop_hook;
    bool tracing;
    char error[256];

    C64xRam ram[C64X_MAX_RAM];
    unsigned nram;
    C64xBus bus;

    struct C64xPacket **pool;
    unsigned npool, pool_cap;
    uint32_t generation;
    uint8_t *arena;
    size_t arena_used, arena_size;
    struct C64xArena *arenas;
    struct C64xTranslator *translator;
    struct {
        uint64_t end, insns;
        int64_t left;
        uint32_t kind, target;
    } leave;

    struct {
        uint32_t pc;
        C64xHook *fn;
        void *opaque;
    } *hooks;
    unsigned nhooks;
};

void c64x_init(C64xCpu *c, const C64xBus *bus);
void c64x_destroy(C64xCpu *c);
void c64x_reset(C64xCpu *c, uint32_t pc);
/* RAM the core reads, writes and executes directly; everything else goes through the bus. */
void c64x_add_ram(C64xCpu *c, uint32_t base, uint32_t size, uint8_t *host);
void c64x_set_hook(C64xCpu *c, uint32_t pc, C64xHook *fn, void *opaque);
void c64x_clear_hooks(C64xCpu *c);
/* For a hook: the core waits for an interrupt from here on, as after IDLE. */
void c64x_idle(C64xCpu *c);
/* For writers other than the core (the host loading code, the cache control registers). */
void c64x_invalidate(C64xCpu *c, uint32_t addr, uint32_t size);
/* Interrupt lines 1 (NMI) and 4-15: an edge sets the flag. Safe from another thread. */
void c64x_raise_irq(C64xCpu *c, unsigned line);
C64xStop c64x_run(C64xCpu *c, uint64_t cycles);
/*
 * On x86-64 hosts code that was entered `heat` times is translated; the interpreter runs the rest, and all of
 * it on other hosts, in the checking mode and while tracing. The results are the same.
 */
void c64x_translate(C64xCpu *c, bool on, unsigned heat);
/* Ends the run in progress, or the next one, early with C64X_STOP_CYCLES. Safe from another thread. */
void c64x_stop(C64xCpu *c);
/* Lets results that are still in flight (loads, multiplies) land, as the cycles of an interrupt entry do. */
void c64x_settle(C64xCpu *c);
/* Ends the run with C64X_STOP_ERROR; the first message is kept in c->error until the next reset. */
void c64x_fail(C64xCpu *c, const char *fmt, ...) __attribute__((format(printf, 2, 3)));

/* CSR with the SAT bit, which the core keeps apart. */
uint32_t c64x_csr(C64xCpu *c);
uint64_t c64x_read(C64xCpu *c, uint32_t addr, unsigned size);
void c64x_write(C64xCpu *c, uint32_t addr, unsigned size, uint64_t value);

/* Decoder, also used by the disassembly check. */
typedef struct C64xInsn {
    uint32_t word, pc;
    const char *name;
    uint16_t x;
    uint8_t fmt;
    char unit;
    uint8_t side, cross, creg, z, p;
    uint8_t dst, s1, s2;
    uint8_t mode, scale, data_side, long_offset;
    uint8_t csta, cstb;
    uint8_t latency;
    int32_t imm;
} C64xInsn;

bool c64x_decode(uint32_t word, uint32_t pc, C64xInsn *insn);
int c64x_format(const C64xInsn *insn, char *out, size_t size);

#endif
