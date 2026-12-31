/* SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef C64X_MACHINE_H
#define C64X_MACHINE_H

#include <stddef.h>

#include "dm642.h"

/* The DM642 with the image loaded and a block of memory as its PCI host: what a test drives in place of the SH4. */
typedef struct Machine Machine;

Machine *machine_new(const char *elf, uint32_t host_base, uint32_t host_size, int verbose);
void machine_free(Machine *m);
const char *machine_error(Machine *m);
Dm642 *machine_soc(Machine *m);
uint8_t *machine_ptr(Machine *m, uint32_t address, uint32_t size);
uint8_t *machine_host(Machine *m, uint32_t address, uint32_t size);
/* 0 after the cycles, 1 when only the host can wake the DSP, -1 on an error. */
int machine_run(Machine *m, uint64_t cycles);
void machine_reset(Machine *m);
void machine_dspint(Machine *m);
/* Interrupts the DSP has raised to the host since the last call. */
unsigned machine_host_irqs(Machine *m);
uint64_t machine_cycles(Machine *m);
uint64_t machine_insns(Machine *m);
uint32_t machine_pc(Machine *m);
uint32_t machine_creg(Machine *m, unsigned reg);
uint32_t machine_reg(Machine *m, unsigned reg);
/* The audio link's frames of 8 words: those the DSP will receive from now on (silence after them), those it has sent. */
void machine_audio_in(Machine *m, const uint32_t *frames, size_t count);
size_t machine_audio_out(Machine *m, uint32_t *frames, size_t max);
/* The oldest field the video port has displayed and not yet handed out: Y, Cb and Cr bytes in data. 0 when none. */
int machine_video_field(Machine *m, unsigned *field, unsigned *width, uint32_t *y_size, uint32_t *c_size,
                        uint8_t *data, size_t max);
/* An access as the DSP's own code makes it: memory or a peripheral register. */
uint64_t machine_io_read(Machine *m, uint32_t address, unsigned size);
void machine_io_write(Machine *m, uint32_t address, unsigned size, uint64_t value);
/* Counts executed packets per address while on; the busiest addresses come back sorted. */
void machine_profile(Machine *m, int on);
unsigned machine_profile_top(Machine *m, uint32_t *pcs, uint64_t *counts, unsigned max);

#endif
