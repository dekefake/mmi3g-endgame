/* SPDX-License-Identifier: GPL-2.0-or-later */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "harness.h"
#include "machine.h"

#define PROFILE_BUCKETS (1u << 20)

typedef struct Field {
    struct Field *next;
    unsigned field, width;
    uint32_t y_size, c_size;
    uint8_t data[];
} Field;

struct Machine {
    Dm642 *soc;
    uint8_t *host;
    uint32_t host_base, host_size;
    unsigned irqs;
    int verbose;
    struct {
        uint32_t pc;
        uint64_t count;
    } *profile;
    uint32_t *tx, *rx;
    size_t tx_frames, tx_room, rx_frames, rx_at;
    Field *fields, **last_field;
    char error[320];
};

static void host_irq(void *opaque, bool level)
{
    Machine *m = opaque;

    m->irqs += level;
}

static bool pci_master(void *opaque, uint32_t address, uint8_t *data, uint32_t size, bool to_pci)
{
    Machine *m = opaque;
    uint8_t *host = machine_host(m, address, size);

    if (!host) {
        return false;
    }
    if (to_pci) {
        memcpy(host, data, size);
    } else {
        memcpy(data, host, size);
    }
    return true;
}

static void audio_frame(void *opaque, const uint32_t *tx, uint32_t *rx)
{
    Machine *m = opaque;

    if (tx) {
        if (m->tx_frames == m->tx_room) {
            m->tx_room = m->tx_room ? 2 * m->tx_room : 4096;
            m->tx = realloc(m->tx, m->tx_room * DM642_AUDIO_SLOTS * sizeof(*m->tx));
        }
        memcpy(m->tx + m->tx_frames++ * DM642_AUDIO_SLOTS, tx, DM642_AUDIO_SLOTS * sizeof(*tx));
    }
    if (m->rx_at < m->rx_frames) {
        memcpy(rx, m->rx + m->rx_at++ * DM642_AUDIO_SLOTS, DM642_AUDIO_SLOTS * sizeof(*rx));
    }
}

static void video_field(void *opaque, unsigned field, unsigned width, const uint8_t *y, uint32_t y_size,
                        const uint8_t *cb, const uint8_t *cr, uint32_t c_size)
{
    Machine *m = opaque;
    Field *f = malloc(sizeof(*f) + y_size + 2 * c_size);

    f->next = NULL;
    f->field = field;
    f->width = width;
    f->y_size = y_size;
    f->c_size = c_size;
    memcpy(f->data, y, y_size);
    memcpy(f->data + y_size, cb, c_size);
    memcpy(f->data + y_size + c_size, cr, c_size);
    *m->last_field = f;
    m->last_field = &f->next;
}

static void board_log(void *opaque, const char *text)
{
    Machine *m = opaque;

    if (m->verbose) {
        fprintf(stderr, "%s\n", text);
    }
}

static uint8_t *load_ptr(void *opaque, uint32_t address, uint32_t size)
{
    return machine_ptr(opaque, address, size);
}

static Machine *profiled;

static void trace(void *opaque, C64xCpu *c, uint32_t pc)
{
    Machine *m = profiled;
    uint32_t i = (pc >> 2) * 2654435761u >> 12;

    (void)opaque;
    (void)c;
    while (m->profile[i].count && m->profile[i].pc != pc) {
        i = (i + 1) & (PROFILE_BUCKETS - 1);
    }
    m->profile[i].pc = pc;
    m->profile[i].count++;
}

Machine *machine_new(const char *elf, uint32_t host_base, uint32_t host_size, int verbose)
{
    Machine *m = calloc(1, sizeof(*m));
    Dm642Board board = {
        .host_irq = host_irq, .pci_master = pci_master, .audio_frame = audio_frame, .video_field = video_field,
        .log = board_log, .opaque = m,
    };

    m->last_field = &m->fields;

    m->verbose = verbose;
    m->host_base = host_base;
    m->host_size = host_size;
    m->host = calloc(1, host_size ? host_size : 1);
    m->soc = dm642_new(&board);
    dm642_cpu(m->soc)->bus.trace = trace;
    if (elf) {
        image_load(elf, load_ptr, m, m->error, sizeof(m->error));
    }
    return m;
}

void machine_free(Machine *m)
{
    dm642_free(m->soc);
    free(m->profile);
    free(m->host);
    free(m->tx);
    free(m->rx);
    while (m->fields) {
        Field *next = m->fields->next;
        free(m->fields);
        m->fields = next;
    }
    free(m);
}

const char *machine_error(Machine *m)
{
    return m->error[0] ? m->error : dm642_error(m->soc);
}

Dm642 *machine_soc(Machine *m)
{
    return m->soc;
}

uint8_t *machine_ptr(Machine *m, uint32_t address, uint32_t size)
{
    return dm642_mem(m->soc, address, size);
}

uint8_t *machine_host(Machine *m, uint32_t address, uint32_t size)
{
    uint32_t offset = address - m->host_base;

    return offset <= m->host_size && size <= m->host_size - offset ? m->host + offset : NULL;
}

int machine_run(Machine *m, uint64_t cycles)
{
    C64xStop stop = dm642_run(m->soc, cycles);

    return stop == C64X_STOP_ERROR ? -1 : stop == C64X_STOP_IDLE;
}

void machine_reset(Machine *m)
{
    dm642_reset(m->soc);
}

void machine_dspint(Machine *m)
{
    dm642_dspint(m->soc);
}

unsigned machine_host_irqs(Machine *m)
{
    unsigned n = m->irqs;

    m->irqs = 0;
    return n;
}

uint64_t machine_cycles(Machine *m)
{
    return dm642_cycles(m->soc);
}

uint64_t machine_insns(Machine *m)
{
    return dm642_cpu(m->soc)->insns;
}

uint32_t machine_pc(Machine *m)
{
    return dm642_cpu(m->soc)->pc;
}

uint32_t machine_creg(Machine *m, unsigned reg)
{
    return dm642_cpu(m->soc)->cr[reg];
}

uint32_t machine_reg(Machine *m, unsigned reg)
{
    return dm642_cpu(m->soc)->r[reg & 63];
}

void machine_profile(Machine *m, int on)
{
    if (on) {
        free(m->profile);
        m->profile = calloc(PROFILE_BUCKETS, sizeof(*m->profile));
    }
    profiled = m;
    dm642_cpu(m->soc)->tracing = on;
}

unsigned machine_profile_top(Machine *m, uint32_t *pcs, uint64_t *counts, unsigned max)
{
    unsigned n = 0;

    for (unsigned k = 0; k < max; k++) {
        unsigned best = PROFILE_BUCKETS;
        for (unsigned i = 0; i < PROFILE_BUCKETS; i++) {
            if (m->profile[i].count && (best == PROFILE_BUCKETS || m->profile[i].count > m->profile[best].count)) {
                best = i;
            }
        }
        if (best == PROFILE_BUCKETS) {
            break;
        }
        pcs[n] = m->profile[best].pc;
        counts[n++] = m->profile[best].count;
        m->profile[best].count = 0;
    }
    return n;
}

uint64_t machine_io_read(Machine *m, uint32_t address, unsigned size)
{
    return c64x_read(dm642_cpu(m->soc), address, size);
}

void machine_io_write(Machine *m, uint32_t address, unsigned size, uint64_t value)
{
    c64x_write(dm642_cpu(m->soc), address, size, value);
}

void machine_audio_in(Machine *m, const uint32_t *frames, size_t count)
{
    free(m->rx);
    m->rx = malloc((count ? count : 1) * DM642_AUDIO_SLOTS * sizeof(*m->rx));
    memcpy(m->rx, frames, count * DM642_AUDIO_SLOTS * sizeof(*m->rx));
    m->rx_frames = count;
    m->rx_at = 0;
}

size_t machine_audio_out(Machine *m, uint32_t *frames, size_t max)
{
    size_t count = m->tx_frames < max ? m->tx_frames : max;

    memcpy(frames, m->tx, count * DM642_AUDIO_SLOTS * sizeof(*frames));
    memmove(m->tx, m->tx + count * DM642_AUDIO_SLOTS, (m->tx_frames - count) * DM642_AUDIO_SLOTS * sizeof(*m->tx));
    m->tx_frames -= count;
    return count;
}

int machine_video_field(Machine *m, unsigned *field, unsigned *width, uint32_t *y_size, uint32_t *c_size,
                        uint8_t *data, size_t max)
{
    Field *f = m->fields;

    if (!f || f->y_size + 2 * f->c_size > max) {
        return 0;
    }
    *field = f->field;
    *width = f->width;
    *y_size = f->y_size;
    *c_size = f->c_size;
    memcpy(data, f->data, f->y_size + 2 * f->c_size);
    m->fields = f->next;
    if (!m->fields) {
        m->last_field = &m->fields;
    }
    free(f);
    return 1;
}
