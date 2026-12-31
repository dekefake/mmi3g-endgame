/* SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef C64X_HARNESS_H
#define C64X_HARNESS_H

#include <stdint.h>
#include <stdio.h>

#include "c64x.h"

#define DSP_L2_SIZE 0x40000u
#define DSP_SDRAM_BASE 0x80000000u
#define DSP_SDRAM_SIZE 0x2000000u
#define DSP_STATIC_BASE 0x809d8a60u
#define DSP_STACK_TOP 0x81fffff0u
#define DSP_RETURN 0xfffffe00u

#define DSP_SURVEY 1024

typedef struct Dsp Dsp;
typedef struct {
    uint32_t addr, pc, reads, writes, value;
    uint64_t cycle;
} DspIo;
typedef uint32_t DspStub(Dsp *d, void *opaque);

struct Dsp {
    C64xCpu cpu;
    uint8_t *l2, *sdram;
    FILE *trace;
    uint32_t seen[C64X_NREGS];
    struct {
        DspStub *fn;
        void *opaque;
        uint32_t value;
    } stubs[256];
    unsigned nstubs;
    uint64_t dat_transfers, dat_bytes;
    int survey;
    unsigned nzero;
    uint32_t zero[8][2];
    unsigned nio;
    DspIo io[DSP_SURVEY];
    char error[320];
};

/* Copies the load records of NvDspCodecs.elf (.nvidia.dspcode: address, size, data) to where ptr() says. */
typedef uint8_t *ImagePtr(void *opaque, uint32_t address, uint32_t size);
int image_load(const char *path, ImagePtr *ptr, void *opaque, char *error, size_t error_size);

Dsp *dsp_new(const char *elf, int check);
void dsp_free(Dsp *d);
/* Runs c_int00 up to its call of _auto_init and copies .cinit as that would; the BIOS start is left out. */
int dsp_startup(Dsp *d, uint32_t entry, uint64_t max_cycles);
int dsp_call(Dsp *d, uint32_t address, const uint32_t *args, unsigned nargs, uint64_t max_cycles, uint64_t *result);
void dsp_stub(Dsp *d, uint32_t address, DspStub *fn, void *opaque, uint32_t value);
/* CSL's DAT_copy, DAT_copy2d, DAT_wait and DAT_busy as copies that are done at once, in place of the EDMA. */
void dsp_stub_dat(Dsp *d, uint32_t copy, uint32_t copy2d, uint32_t wait, uint32_t busy);
uint64_t dsp_dat_transfers(Dsp *d);
uint64_t dsp_dat_bytes(Dsp *d);
/* With the survey on, an address outside memory holds what was written to it (0 at first) and is counted, instead of stopping. */
void dsp_survey(Dsp *d, int on);
/* Registers of the survey that always read 0, as an operation that is done at once does. */
void dsp_survey_zero(Dsp *d, uint32_t base, uint32_t size);
unsigned dsp_io_count(Dsp *d);
const DspIo *dsp_io(Dsp *d, unsigned i);
uint8_t *dsp_ptr(Dsp *d, uint32_t address, uint32_t size);
uint32_t dsp_reg(Dsp *d, unsigned reg);
void dsp_set_reg(Dsp *d, unsigned reg, uint32_t value);
void dsp_set_trace(Dsp *d, int on);
const char *dsp_error(Dsp *d);
uint64_t dsp_cycles(Dsp *d);
uint64_t dsp_insns(Dsp *d);
/* Runs cycles from pc (1 = from where it stands), without a return address. */
int dsp_step(Dsp *d, uint32_t pc, uint64_t cycles);
void dsp_reset(Dsp *d);
uint32_t dsp_creg(Dsp *d, unsigned reg);
void dsp_set_creg(Dsp *d, unsigned reg, uint32_t value);
uint32_t dsp_pc(Dsp *d);
void dsp_raise_irq(Dsp *d, unsigned line);
void dsp_translate(Dsp *d, int heat);
void dsp_invalidate(Dsp *d, uint32_t address, uint32_t size);

#endif
