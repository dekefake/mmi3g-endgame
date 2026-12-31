/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * TI TMS320DM642: the C64x core with the on-chip peripherals the MMI 3G's DSP image uses.
 * No QEMU dependencies: the PCI device and the standalone tests both use it.
 */
#ifndef DM642_H
#define DM642_H

#include "c64x.h"

#define DM642_HZ 500000000u
#define DM642_L2_SIZE 0x40000u
#define DM642_SDRAM_BASE 0x80000000u
#define DM642_SDRAM_SIZE 0x2000000u
#define DM642_AUDIO_HZ 44100u
#define DM642_AUDIO_SLOTS 8

typedef struct Dm642 Dm642;

/* Called on the thread that runs dm642_run(). */
typedef struct Dm642Board {
    /* PINTA, the DSP's interrupt to the PCI host. */
    void (*host_irq)(void *opaque, bool level);
    /* A PCI master transfer between DSP memory and the host's memory. */
    bool (*pci_master)(void *opaque, uint32_t pci_addr, uint8_t *data, uint32_t size, bool to_pci);
    /*
     * Each frame time of the audio link on McBSP 1: the words the DSP sent (NULL while its transmitter is off)
     * and room for the words it receives, zero where left alone.
     */
    void (*audio_frame)(void *opaque, const uint32_t *tx, uint32_t *rx);
    /* A field the video port has displayed: the bytes of its three FIFOs, lines of width and width / 2. */
    void (*video_field)(void *opaque, unsigned field, unsigned width, const uint8_t *y, uint32_t y_size,
                        const uint8_t *cb, const uint8_t *cr, uint32_t c_size);
    void (*log)(void *opaque, const char *text);
    void *opaque;
} Dm642Board;

Dm642 *dm642_new(const Dm642Board *board);
void dm642_free(Dm642 *s);
C64xCpu *dm642_cpu(Dm642 *s);
uint8_t *dm642_mem(Dm642 *s, uint32_t addr, uint32_t size);
uint64_t dm642_cycles(Dm642 *s);
const char *dm642_error(Dm642 *s);

/* The host's warm reset: the core is held until the next DSPINT. Not while dm642_run() runs. */
void dm642_reset(Dm642 *s);
/* DSPINT of the host's HDCR and a kick out of dm642_run(): safe from another thread. */
void dm642_dspint(Dm642 *s);
void dm642_kick(Dm642 *s);
/*
 * Advances the DSP by up to that many cycles of its 500 MHz clock. C64X_STOP_IDLE: the core is held in reset
 * or waits for an interrupt and no peripheral will raise one, so only dm642_dspint() can change that.
 */
C64xStop dm642_run(Dm642 *s, uint64_t cycles);
#endif
