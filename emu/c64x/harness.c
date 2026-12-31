/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * The DSP image in a bare C64x: L2 and SDRAM as on the DM642, no peripherals. Functions of the image are
 * called with TI's calling convention and return to a hooked address.
 */
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

#include "harness.h"

static bool surveyed(Dsp *d, uint32_t addr, bool write, uint64_t *value)
{
    unsigned i;

    if (!d->survey) {
        return false;
    }
    for (i = 0; i < d->nio && d->io[i].addr != addr; i++) {
    }
    if (i == DSP_SURVEY) {
        return true;
    }
    if (i == d->nio) {
        d->io[d->nio++] = (DspIo){ .addr = addr, .pc = d->cpu.pc, .cycle = d->cpu.cycle };
    }
    if (write) {
        d->io[i].writes++;
        d->io[i].value = (uint32_t)*value;
    } else {
        d->io[i].reads++;
        *value = d->io[i].value;
        for (unsigned k = 0; k < d->nzero; k++) {
            if (addr - d->zero[k][0] < d->zero[k][1]) {
                *value = 0;
            }
        }
    }
    return true;
}

static uint64_t bus_read(void *opaque, uint32_t addr, unsigned size)
{
    Dsp *d = opaque;

    uint64_t value = 0;

    if (!surveyed(d, addr, false, &value)) {
        c64x_fail(&d->cpu, "read of %u bytes at %08x, which is not memory", size, addr);
    }
    return value;
}

static void bus_write(void *opaque, uint32_t addr, unsigned size, uint64_t value)
{
    Dsp *d = opaque;

    if (!surveyed(d, addr, true, &value)) {
        c64x_fail(&d->cpu, "write of %u bytes (%llx) at %08x, which is not memory", size, (unsigned long long)value, addr);
    }
}

static void bus_trace(void *opaque, C64xCpu *c, uint32_t pc)
{
    Dsp *d = opaque;
    char text[128];
    int n = 0;

    for (unsigned r = 0; r < C64X_NREGS; r++) {
        if (c->r[r] != d->seen[r]) {
            n += fprintf(d->trace, "%s%c%u=%08x", n ? " " : "    ", r < C64X_B0 ? 'a' : 'b', r & 31, c->r[r]);
            d->seen[r] = c->r[r];
        }
    }
    if (n) {
        fputc('\n', d->trace);
    }
    for (unsigned i = 0; i < C64X_MAX_PACKET; i++) {
        C64xInsn insn;
        uint32_t word = c64x_read(c, pc + 4 * i, 4);
        if (c->error[0]) {
            break;
        }
        c64x_decode(word, pc + 4 * i, &insn);
        c64x_format(&insn, text, sizeof(text));
        fprintf(d->trace, "%10llu %08x %08x %s%s\n", (unsigned long long)c->cycle, pc + 4 * i, word, i ? "|| " : "", text);
        if (!(word & 1)) {
            break;
        }
    }
}

static bool stop_hook(C64xCpu *c, void *opaque, uint32_t pc)
{
    (void)c; (void)opaque; (void)pc;
    return false;
}

static bool stub_hook(C64xCpu *c, void *opaque, uint32_t pc)
{
    Dsp *d = (Dsp *)c;
    unsigned i = (unsigned)(uintptr_t)opaque;

    (void)pc;
    c->r[C64X_A0 + 4] = d->stubs[i].fn ? d->stubs[i].fn(d, d->stubs[i].opaque) : d->stubs[i].value;
    c->pc = c->r[C64X_RA];
    return true;
}

static int fail(Dsp *d, const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    vsnprintf(d->error, sizeof(d->error), fmt, ap);
    va_end(ap);
    return -1;
}

int image_load(const char *path, ImagePtr *ptr, void *opaque, char *error, size_t error_size)
{
    FILE *f = fopen(path, "rb");
    uint8_t *data;
    long size;
    uint32_t shoff, best = 0, offset = 0, end;
    unsigned shnum;

    if (!f) {
        snprintf(error, error_size, "cannot open %s", path);
        return -1;
    }
    fseek(f, 0, SEEK_END);
    size = ftell(f);
    rewind(f);
    data = malloc(size);
    if (fread(data, 1, size, f) != (size_t)size || size < 0x34) {
        fclose(f);
        free(data);
        snprintf(error, error_size, "cannot read %s", path);
        return -1;
    }
    fclose(f);
    memcpy(&shoff, data + 0x20, 4);
    shnum = data[0x30] | data[0x31] << 8;
    for (unsigned i = 0; i < shnum; i++) {
        uint32_t at, len;
        memcpy(&at, data + shoff + 40 * i + 16, 4);
        memcpy(&len, data + shoff + 40 * i + 20, 4);
        if (len > best && at + len <= (uint32_t)size) {
            best = len;
            offset = at;
        }
    }
    end = offset + best;
    while (offset + 8 <= end) {
        uint32_t address, len;
        uint8_t *to;
        memcpy(&address, data + offset, 4);
        memcpy(&len, data + offset + 4, 4);
        to = ptr(opaque, address, len);
        if (!to || offset + 8 + len > end) {
            free(data);
            snprintf(error, error_size, "load record %08x+%x does not fit", address, len);
            return -1;
        }
        memcpy(to, data + offset + 8, len);
        offset += 8 + len;
    }
    free(data);
    return 0;
}

static uint8_t *load_ptr(void *opaque, uint32_t address, uint32_t size)
{
    return dsp_ptr(opaque, address, size);
}

Dsp *dsp_new(const char *elf, int check)
{
    Dsp *d = calloc(1, sizeof(*d));
    C64xBus bus = { bus_read, bus_write, bus_trace, d };

    c64x_init(&d->cpu, &bus);
    d->cpu.check = check;
    d->l2 = calloc(1, DSP_L2_SIZE);
    d->sdram = calloc(1, DSP_SDRAM_SIZE);
    d->trace = stderr;
    c64x_add_ram(&d->cpu, DSP_SDRAM_BASE, DSP_SDRAM_SIZE, d->sdram);
    c64x_add_ram(&d->cpu, 0, DSP_L2_SIZE, d->l2);
    c64x_set_hook(&d->cpu, DSP_RETURN, stop_hook, d);
    if (elf) {
        image_load(elf, load_ptr, d, d->error, sizeof(d->error));
    }
    return d;
}

void dsp_free(Dsp *d)
{
    c64x_destroy(&d->cpu);
    free(d->l2);
    free(d->sdram);
    free(d);
}

uint8_t *dsp_ptr(Dsp *d, uint32_t address, uint32_t size)
{
    if (address <= DSP_L2_SIZE && size <= DSP_L2_SIZE - address) {
        return d->l2 + address;
    }
    if (address - DSP_SDRAM_BASE <= DSP_SDRAM_SIZE && size <= DSP_SDRAM_SIZE - (address - DSP_SDRAM_BASE)) {
        return d->sdram + (address - DSP_SDRAM_BASE);
    }
    return NULL;
}

static int run(Dsp *d, uint64_t max_cycles, uint32_t until)
{
    C64xStop stop = c64x_run(&d->cpu, max_cycles);

    if (stop == C64X_STOP_ERROR) {
        return fail(d, "%s (pc %08x, cycle %llu)", d->cpu.error, d->cpu.pc, (unsigned long long)d->cpu.cycle);
    }
    if (stop == C64X_STOP_IDLE) {
        return fail(d, "the processor is idle at %08x", d->cpu.pc);
    }
    if (stop != C64X_STOP_HOOK || d->cpu.pc != until) {
        return fail(d, "no return after %llu cycles, pc %08x", (unsigned long long)max_cycles, d->cpu.pc);
    }
    return 0;
}

int dsp_startup(Dsp *d, uint32_t entry, uint64_t max_cycles)
{
    C64xCpu *c = &d->cpu;

    c64x_reset(c, entry);
    while (c->pc - entry < 0x60 && max_cycles--) {
        if (c64x_run(c, 1) == C64X_STOP_ERROR) {
            return fail(d, "%s", c->error);
        }
    }
    if (c->pc - entry < 0x60 || c->r[C64X_DP] != DSP_STATIC_BASE) {
        return fail(d, "startup at %08x: pc %08x, b14 %08x", entry, c->pc, c->r[C64X_DP]);
    }
    /* TI's .cinit: records of {size, address, bytes}, each aligned to 8, up to a size of 0. */
    for (uint32_t at = c->r[C64X_A0 + 4];;) {
        uint32_t *record = (uint32_t *)dsp_ptr(d, at, 8);
        uint8_t *to;
        if (!record || !record[0]) {
            break;
        }
        to = dsp_ptr(d, record[1], record[0]);
        if (!to || !dsp_ptr(d, at + 8, record[0])) {
            return fail(d, ".cinit record at %08x: %x bytes to %08x", at, record[0], record[1]);
        }
        memcpy(to, record + 2, record[0]);
        at = (at + 8 + record[0] + 7) & ~7u;
    }
    return 0;
}

int dsp_call(Dsp *d, uint32_t address, const uint32_t *args, unsigned nargs, uint64_t max_cycles, uint64_t *result)
{
    static const uint8_t arg_regs[10] = { 4, 36, 6, 38, 8, 40, 10, 42, 12, 44 };
    C64xCpu *c = &d->cpu;
    uint32_t sp = DSP_STACK_TOP - 0x100;

    if (c->error[0]) {
        uint32_t cr[C64X_NCREGS];
        memcpy(cr, c->cr, sizeof(cr));
        c64x_reset(c, 0);
        memcpy(c->cr, cr, sizeof(cr));
    }
    for (unsigned i = 0; i < nargs; i++) {
        if (i < 10) {
            c->r[arg_regs[i]] = args[i];
        } else {
            memcpy(dsp_ptr(d, sp + 4 * (i - 9), 4), &args[i], 4);
        }
    }
    c->r[C64X_SP] = sp;
    c->r[C64X_DP] = DSP_STATIC_BASE;
    c->r[C64X_RA] = DSP_RETURN;
    c->pc = address;
    if (run(d, max_cycles, DSP_RETURN) < 0) {
        return -1;
    }
    c64x_settle(c);
    if (result) {
        *result = (uint64_t)c->r[5] << 32 | c->r[4];
    }
    return 0;
}

void dsp_stub(Dsp *d, uint32_t address, DspStub *fn, void *opaque, uint32_t value)
{
    unsigned i = d->nstubs++;

    d->stubs[i].fn = fn;
    d->stubs[i].opaque = opaque;
    d->stubs[i].value = value;
    c64x_set_hook(&d->cpu, address, stub_hook, (void *)(uintptr_t)i);
}

static void dat_move(Dsp *d, uint32_t from, uint32_t to, uint32_t size)
{
    uint8_t *source = dsp_ptr(d, from, size), *target = dsp_ptr(d, to, size);

    if (!source || !target) {
        c64x_fail(&d->cpu, "DAT copy of %x bytes from %08x to %08x is not in memory", size, from, to);
        return;
    }
    memmove(target, source, size);
    c64x_invalidate(&d->cpu, to, size);
    d->dat_bytes += size;
}

static uint32_t dat_copy(Dsp *d, void *opaque)
{
    C64xCpu *c = &d->cpu;

    (void)opaque;
    d->dat_transfers++;
    dat_move(d, c->r[C64X_A0 + 4], c->r[C64X_B0 + 4], c->r[C64X_A0 + 6] & 0xffff);
    return 1;
}

/* CSL's DAT_copy2d(type, src, dst, lineLen, lineCnt, linePitch); type holds the 2DS and 2DD bits of OPT. */
static uint32_t dat_copy2d(Dsp *d, void *opaque)
{
    C64xCpu *c = &d->cpu;
    uint32_t type = c->r[C64X_A0 + 4], from = c->r[C64X_B0 + 4], to = c->r[C64X_A0 + 6];
    uint32_t length = c->r[C64X_B0 + 6] & 0xffff, lines = c->r[C64X_A0 + 8] & 0xffff;
    uint32_t pitch = length + (int16_t)(c->r[C64X_B0 + 8] - length);

    (void)opaque;
    d->dat_transfers++;
    for (uint32_t i = 0; i < lines && !c->error[0]; i++) {
        dat_move(d, from, to, length);
        from += type & 1u << 26 ? pitch : length;
        to += type & 1u << 23 ? pitch : length;
    }
    return 1;
}

void dsp_stub_dat(Dsp *d, uint32_t copy, uint32_t copy2d, uint32_t wait, uint32_t busy)
{
    dsp_stub(d, copy, dat_copy, NULL, 0);
    dsp_stub(d, copy2d, dat_copy2d, NULL, 0);
    dsp_stub(d, wait, NULL, NULL, 0);
    dsp_stub(d, busy, NULL, NULL, 0);
}

uint64_t dsp_dat_transfers(Dsp *d) { return d->dat_transfers; }
uint64_t dsp_dat_bytes(Dsp *d) { return d->dat_bytes; }

void dsp_survey(Dsp *d, int on) { d->survey = on; }

void dsp_survey_zero(Dsp *d, uint32_t base, uint32_t size)
{
    if (d->nzero < 8) {
        d->zero[d->nzero][0] = base;
        d->zero[d->nzero++][1] = size;
    }
}

unsigned dsp_io_count(Dsp *d) { return d->nio; }
const DspIo *dsp_io(Dsp *d, unsigned i) { return &d->io[i]; }

uint32_t dsp_reg(Dsp *d, unsigned reg) { return d->cpu.r[reg]; }
void dsp_set_reg(Dsp *d, unsigned reg, uint32_t value) { d->cpu.r[reg] = value; }
void dsp_set_trace(Dsp *d, int on) { d->cpu.tracing = on; }
const char *dsp_error(Dsp *d) { return d->error; }
uint64_t dsp_cycles(Dsp *d) { return d->cpu.cycle; }
uint64_t dsp_insns(Dsp *d) { return d->cpu.insns; }

int dsp_step(Dsp *d, uint32_t pc, uint64_t cycles)
{
    C64xStop stop;

    if (pc != 1) {
        d->cpu.pc = pc;
    }
    stop = c64x_run(&d->cpu, cycles);
    if (stop == C64X_STOP_ERROR) {
        return fail(d, "%s (pc %08x, cycle %llu)", d->cpu.error, d->cpu.pc, (unsigned long long)d->cpu.cycle);
    }
    return stop;
}

void dsp_reset(Dsp *d)
{
    c64x_reset(&d->cpu, 0);
    d->error[0] = 0;
}

uint32_t dsp_creg(Dsp *d, unsigned reg) { return reg == C64X_CSR ? c64x_csr(&d->cpu) : d->cpu.cr[reg]; }
void dsp_set_creg(Dsp *d, unsigned reg, uint32_t value) { d->cpu.cr[reg] = value; }
uint32_t dsp_pc(Dsp *d) { return d->cpu.pc; }
void dsp_raise_irq(Dsp *d, unsigned line) { c64x_raise_irq(&d->cpu, line); }
void dsp_invalidate(Dsp *d, uint32_t address, uint32_t size) { c64x_invalidate(&d->cpu, address, size); }

/* heat below 0: the interpreter alone. */
void dsp_translate(Dsp *d, int heat) { c64x_translate(&d->cpu, heat >= 0, heat < 0 ? 0 : (unsigned)heat); }
