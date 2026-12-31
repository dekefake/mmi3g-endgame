/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * TI TMS320DM642 around the C64x core: interrupt selector, timers, EDMA and QDMA, cache control and the PCI
 * port, after TI's reference guides (SPRU234 EDMA, SPRU581 PCI, SPRU582 timers, SPRU646 interrupt selector,
 * SPRS200 for the map). Peripheral time is the core's cycle count; a transfer is done when it is asked for.
 */
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "dm642.h"

#define REGS_BASE 0x01800000u
#define REGS_SIZE 0x00800000u
#define QDMA_BASE 0x02000000u

#define CACHE_CCFG 0x01840000u
#define CACHE_OPS 0x01844000u
#define CACHE_OPS_SIZE 0x2000u

#define TIMER_DIVIDER 8
#define TIMER_CTL 0
#define TIMER_PRD 4
#define TIMER_CNT 8
#define CTL_GO (1u << 6)
#define CTL_HLD (1u << 7)
#define CTL_TSTAT (1u << 11)

#define MUXH 0x019c0000u
#define MUXL 0x019c0004u

#define EDMA_PARAM 0x01a00000u
#define EDMA_PARAM_SIZE 0x800u
#define EDMA_HIGH 0x01a0ff9cu
#define EDMA_LOW 0x01a0ffdcu
#define EDMA_EPR 0x00
#define EDMA_PQSR 0x04
#define EDMA_CIPR 0x08
#define EDMA_CIER 0x0c
#define EDMA_CCER 0x10
#define EDMA_ER 0x14
#define EDMA_EER 0x18
#define EDMA_ECR 0x1c
#define EDMA_ESR 0x20
#define OPT_FS (1u << 0)
#define OPT_LINK (1u << 1)
#define OPT_ATCINT (1u << 12)
#define OPT_TCINT (1u << 20)
#define OPT_2DD (1u << 23)
#define OPT_2DS (1u << 26)
#define UPDATE_NONE 0
#define UPDATE_INC 1
#define UPDATE_DEC 2
#define UPDATE_INDEX 3
#define QDMA_PSEUDO 0x20
#define CHAIN_LIMIT 256

#define PCI_BASE 0x01c00000u
#define PCI_RSTSRC 0x00
#define PCI_PCIIS 0x08
#define PCI_PCIIEN 0x0c
#define PCI_DSPMA 0x10
#define PCI_PCIMA 0x14
#define PCI_PCIMC 0x18
#define PCI_CDSPA 0x1c
#define PCI_CPCIA 0x20
#define PCI_CCNT 0x24
#define RSTSRC_INTREQ (1u << 3)
#define RSTSRC_INTRST (1u << 4)
#define PCIIS_MASTERABORT (1u << 2)
#define PCIIS_HOSTSW (1u << 3)
#define PCIIS_MASTEROK (1u << 6)
#define PCIMC_START 7u
#define PCIMC_WRITE 1u
#define PCI_CYCLES_PER_WORD 16
#define PCI_SETUP_CYCLES 256

#define MCBSP1 0x01900000u
#define MCBSP1_DATA 0x34000000u
#define MCBSP_DRR 0x00
#define MCBSP_DXR 0x04
#define MCBSP_SPCR 0x08
#define SPCR_RRST (1u << 0)
#define SPCR_RRDY (1u << 1)
#define SPCR_XRST (1u << 16)
#define SPCR_XRDY (1u << 17)
#define SPCR_XEMPTY (1u << 18)

#define VP2 0x01c48000u
#define VP2_FIFO 0x7c000020u
#define VP_VPCTL 0xc0
#define VP_VDSTAT 0x200
#define VP_VDCTL 0x204
#define VP_VDFRMSZ 0x208
#define VP_VDVBLKE1 0x214
#define VP_VDVBLKE2 0x21c
#define VP_VDIMGOFF1 0x220
#define VP_VDIMGSZ1 0x224
#define VP_VDIMGOFF2 0x228
#define VP_VDIMGSZ2 0x22c
#define VP_VDFLDT1 0x230
#define VP_VDFLDT2 0x234
#define VP_VDTHRLD 0x238
#define VP_VDDISPEVT 0x254
#define VP_SIZE 0x280
#define VPCTL_VPRST (1u << 15)
#define VPCTL_VPHLT (1u << 14)
#define VDCTL_RSTCH (1u << 31)
#define VDCTL_BLKDIS (1u << 30)
#define VDCTL_VDEN (1u << 15)
#define VDSTAT_FRMD (1u << 30)
#define VDSTAT_F2D (1u << 29)
#define VDSTAT_F1D (1u << 28)
#define VDSTAT_FLAGS (VDSTAT_FRMD | VDSTAT_F2D | VDSTAT_F1D)
#define VIDEO_PIXEL_HZ 13500000u
#define VIDEO_EVENT 59
#define VIDEO_PLANE (1024 * 320)

enum {
    SRC_DSPINT = 0,
    SRC_TINT0 = 1,
    SRC_TINT1 = 2,
    SRC_EDMA = 8,
    SRC_XINT1 = 14,
    SRC_RINT1 = 15,
    SRC_TINT2 = 19,
};

enum {
    EV_TIMER0,
    EV_TIMER1,
    EV_TIMER2,
    EV_PCI,
    EV_AUDIO,
    EV_VIDEO,
    NR_EVENTS,
};

typedef struct {
    uint32_t ctl, prd, cnt;
    uint64_t since;
    bool running;
} Timer;

typedef struct {
    uint32_t opt, src, cnt, dst, idx, rld;
} Param;

typedef struct {
    bool live, shown;
    uint64_t origin, lines;
    uint32_t line, field, flags;
    uint32_t left[3], need[3], fill[3];
    uint8_t *plane[3];
} Video;

struct Dm642 {
    C64xCpu cpu;
    Dm642Board board;
    uint8_t *l2, *sdram;
    uint32_t *regs;
    bool held;
    uint32_t host_dspint;
    uint64_t at[NR_EVENTS];
    Timer timer[3];
    uint64_t cipr, cier, ccer, er, eer;
    uint32_t qdma[5];
    uint32_t pciis, pciien;
    bool pinta, pci_ok;
    uint32_t spcr, drr, dxr;
    bool dxr_full;
    uint64_t audio_frames, audio_origin;
    Video video;
    uint32_t idle_word;
    char error[320];
};

static const uint32_t timer_base[3] = { 0x01940000u, 0x01980000u, 0x01ac0000u };
static const uint8_t timer_source[3] = { SRC_TINT0, SRC_TINT1, SRC_TINT2 };

static void __attribute__((format(printf, 2, 3))) note(Dm642 *s, const char *fmt, ...)
{
    char text[256];
    va_list ap;

    if (s->board.log) {
        va_start(ap, fmt);
        vsnprintf(text, sizeof(text), fmt, ap);
        va_end(ap);
        s->board.log(s->board.opaque, text);
    }
}

static uint32_t *reg(Dm642 *s, uint32_t addr)
{
    return &s->regs[(addr - REGS_BASE) >> 2];
}

static void raise_source(Dm642 *s, unsigned source)
{
    uint64_t mux = (uint64_t)*reg(s, MUXH) << 32 | *reg(s, MUXL);

    for (unsigned n = 4; n < 16; n++) {
        unsigned at = (n - 4) % 6 * 5 + ((n - 4) % 6 >= 3) + (n >= 10 ? 32 : 0);
        if ((mux >> at & 31) == source) {
            c64x_raise_irq(&s->cpu, n);
        }
    }
}

/* EDMA */

static void edma_event(Dm642 *s, unsigned channel, unsigned depth);

static void edma_complete(Dm642 *s, unsigned code, unsigned depth)
{
    uint64_t bit = 1ull << code;

    s->cipr |= bit;
    if (s->cier & bit) {
        raise_source(s, SRC_EDMA);
    }
    if (s->ccer & bit) {
        edma_event(s, code, depth + 1);
    }
}

static bool video_fifo(Dm642 *s, uint32_t dst, const uint8_t *data, uint32_t size);

static void copy_elements(Dm642 *s, uint32_t src, uint32_t dst, uint32_t count, unsigned size, int src_step,
                          int dst_step)
{
    if (src_step == (int)size && !dst_step && video_fifo(s, dst, dm642_mem(s, src, count * size), count * size)) {
        return;
    }
    if (src_step == (int)size && dst_step == (int)size) {
        uint8_t *from = dm642_mem(s, src, count * size), *to = dm642_mem(s, dst, count * size);
        if (from && to) {
            memmove(to, from, count * size);
            c64x_invalidate(&s->cpu, dst, count * size);
            return;
        }
    }
    for (uint32_t i = 0; i < count; i++) {
        c64x_write(&s->cpu, dst, size, c64x_read(&s->cpu, src, size));
        src += src_step;
        dst += dst_step;
    }
}

static int element_step(unsigned mode, unsigned size, int index)
{
    return mode == UPDATE_INC ? (int)size : mode == UPDATE_DEC ? -(int)size : mode == UPDATE_INDEX ? index : 0;
}

/*
 * One transfer request of a parameter set, with the updates of SPRU234 tables 1-6, 1-8 and 1-9. The array index
 * of a 2D side counts from an array's start when arrays are requested one by one and from its end in a block.
 */
static bool edma_request(Dm642 *s, Param *p)
{
    unsigned size = (p->opt >> 27 & 3) == 3 ? 4 : 4u >> (p->opt >> 27 & 3);
    unsigned sum = p->opt >> 24 & 3, dum = p->opt >> 21 & 3;
    bool fs = p->opt & OPT_FS, twod_src = p->opt & OPT_2DS, twod_dst = p->opt & OPT_2DD;
    uint32_t elements = p->cnt & 0xffff, frames = p->cnt >> 16;
    int element_index = (int16_t)p->idx, frame_index = (int16_t)(p->idx >> 16);
    int src_step = element_step(sum, size, element_index), dst_step = element_step(dum, size, element_index);

    if (twod_src || twod_dst) {
        uint32_t lines = fs ? frames + 1 : 1, src = p->src, dst = p->dst;
        int src_line = !sum ? 0 : src_step * (int)elements, dst_line = !dum ? 0 : dst_step * (int)elements;

        if (sum && twod_src) {
            src_line = fs ? src_line + frame_index : frame_index;
        }
        if (dum && twod_dst) {
            dst_line = fs ? dst_line + frame_index : frame_index;
        }

        for (uint32_t i = 0; i < lines; i++) {
            copy_elements(s, src, dst, elements, size, src_step, dst_step);
            src += src_line;
            dst += dst_line;
        }
        if (fs) {
            return true;
        }
        p->src = src;
        p->dst = dst;
        if (!frames) {
            return true;
        }
        p->cnt -= 0x10000;
        return false;
    }
    if (fs) {
        copy_elements(s, p->src, p->dst, elements, size, src_step, dst_step);
        p->src += sum == UPDATE_INDEX ? frame_index : src_step * (int)elements;
        p->dst += dum == UPDATE_INDEX ? frame_index : dst_step * (int)elements;
        if (!frames) {
            return true;
        }
        p->cnt -= 0x10000;
        return false;
    }
    copy_elements(s, p->src, p->dst, 1, size, src_step, dst_step);
    p->src += sum == UPDATE_INDEX && elements == 1 ? frame_index : src_step;
    p->dst += dum == UPDATE_INDEX && elements == 1 ? frame_index : dst_step;
    if (elements > 1) {
        p->cnt--;
        return false;
    }
    if (!frames) {
        return true;
    }
    p->cnt = (p->cnt & 0xffff0000) - 0x10000 + (p->rld >> 16);
    return false;
}

static void edma_submit(Dm642 *s, Param *p, unsigned depth)
{
    uint32_t opt = p->opt;
    bool done;

    if (!p->cnt && !p->src && !p->dst) {
        return;
    }
    done = edma_request(s, p);
    if (done && (opt & OPT_LINK)) {
        memcpy(p, reg(s, EDMA_PARAM + (p->rld & 0x7fc)), sizeof(*p));
    }
    if (depth > CHAIN_LIMIT) {
        return;
    }
    if (done && (opt & OPT_TCINT)) {
        edma_complete(s, (opt >> 16 & 15) | (opt >> 13 & 3) << 4, depth);
    } else if (!done && (opt & OPT_ATCINT)) {
        edma_complete(s, opt >> 5 & 63, depth);
    }
}

static void edma_event(Dm642 *s, unsigned channel, unsigned depth)
{
    s->er &= ~(1ull << channel);
    edma_submit(s, (Param *)reg(s, EDMA_PARAM + channel * sizeof(Param)), depth);
}

static void edma_latch(Dm642 *s, unsigned channel)
{
    s->er |= 1ull << channel;
    if (s->eer >> channel & 1) {
        edma_event(s, channel, 0);
    }
}

static uint32_t edma_read(Dm642 *s, uint32_t offset, unsigned half)
{
    unsigned shift = half * 32;

    switch (offset) {
    case EDMA_CIPR:
        return s->cipr >> shift;
    case EDMA_CIER:
        return s->cier >> shift;
    case EDMA_CCER:
        return s->ccer >> shift;
    case EDMA_ER:
        return s->er >> shift;
    case EDMA_EER:
        return s->eer >> shift;
    }
    return 0;
}

static void set_half(uint64_t *word, unsigned half, uint32_t value)
{
    *word = half ? (*word & 0xffffffffu) | (uint64_t)value << 32 : (*word & ~0xffffffffull) | value;
}

static void edma_write(Dm642 *s, uint32_t offset, unsigned half, uint32_t value)
{
    uint64_t bits = (uint64_t)value << (half * 32);

    switch (offset) {
    case EDMA_CIPR:
        s->cipr &= ~bits;
        if (s->cipr & s->cier) {
            raise_source(s, SRC_EDMA);
        }
        break;
    case EDMA_CIER:
        set_half(&s->cier, half, value);
        if (s->cipr & s->cier) {
            raise_source(s, SRC_EDMA);
        }
        break;
    case EDMA_CCER:
        set_half(&s->ccer, half, value);
        break;
    case EDMA_EER:
        set_half(&s->eer, half, value);
        for (unsigned channel = 0; channel < 64; channel++) {
            if ((s->er & s->eer) >> channel & 1) {
                edma_event(s, channel, 0);
            }
        }
        break;
    case EDMA_ECR:
        s->er &= ~bits;
        break;
    case EDMA_ESR:
        for (unsigned channel = half * 32; channel < half * 32 + 32; channel++) {
            if (bits >> channel & 1) {
                edma_event(s, channel, 0);
            }
        }
        break;
    }
}

static void qdma_write(Dm642 *s, uint32_t offset, uint32_t value)
{
    Param p;

    if ((offset & 0x1f) >= sizeof(s->qdma)) {
        return;
    }
    s->qdma[(offset & 0x1f) >> 2] = value;
    if (offset < QDMA_PSEUDO) {
        return;
    }
    p = (Param){ (s->qdma[0] & ~OPT_LINK) | OPT_FS, s->qdma[1], s->qdma[2], s->qdma[3], s->qdma[4], 0 };
    if (!(p.opt & (OPT_2DS | OPT_2DD))) {
        p.cnt &= 0xffff;
    }
    edma_submit(s, &p, 0);
    s->qdma[1] = p.src;
    s->qdma[2] = p.cnt;
    s->qdma[3] = p.dst;
    s->qdma[4] = p.idx;
}

/* Timers */

static void timer_sync(Dm642 *s, Timer *t)
{
    if (t->running) {
        uint64_t ticks = (s->cpu.cycle - t->since) / TIMER_DIVIDER;
        t->cnt += (uint32_t)ticks;
        t->since += ticks * TIMER_DIVIDER;
    }
}

static void timer_plan(Dm642 *s, unsigned n)
{
    Timer *t = &s->timer[n];
    uint32_t period = t->prd ? t->prd : 1;

    if (!t->running) {
        s->at[EV_TIMER0 + n] = UINT64_MAX;
        return;
    }
    if (t->cnt >= period) {
        t->cnt = 0;
    }
    s->at[EV_TIMER0 + n] = t->since + (uint64_t)(period - t->cnt) * TIMER_DIVIDER;
}

static void timer_expired(Dm642 *s, unsigned n)
{
    Timer *t = &s->timer[n];

    t->cnt = 0;
    t->since = s->at[EV_TIMER0 + n];
    t->ctl ^= CTL_TSTAT;
    timer_plan(s, n);
    raise_source(s, timer_source[n]);
    edma_latch(s, timer_source[n]);
}

static uint32_t timer_read(Dm642 *s, unsigned n, uint32_t offset)
{
    Timer *t = &s->timer[n];

    switch (offset) {
    case TIMER_CTL:
        return t->ctl;
    case TIMER_PRD:
        return t->prd;
    case TIMER_CNT:
        timer_sync(s, t);
        return t->cnt;
    }
    return 0;
}

static void timer_write(Dm642 *s, unsigned n, uint32_t offset, uint32_t value)
{
    Timer *t = &s->timer[n];

    timer_sync(s, t);
    switch (offset) {
    case TIMER_CTL:
        t->ctl = (value & ~(CTL_GO | CTL_TSTAT)) | (t->ctl & CTL_TSTAT);
        if (value & CTL_GO) {
            t->cnt = 0;
        }
        if (!t->running || (value & CTL_GO)) {
            t->since = s->cpu.cycle;
        }
        t->running = value & CTL_HLD;
        break;
    case TIMER_PRD:
        t->prd = value;
        break;
    case TIMER_CNT:
        t->cnt = value;
        t->since = s->cpu.cycle;
        break;
    }
    timer_plan(s, n);
}

/*
 * McBSP 1, the audio link: frame sync and bit clock come from outside, one frame of DM642_AUDIO_SLOTS words
 * of 32 bits at DM642_AUDIO_HZ. A frame's words pass at the frame's start; each one asks the EDMA for the next.
 */
static void audio_plan(Dm642 *s)
{
    s->at[EV_AUDIO] = s->audio_origin + (s->audio_frames + 1) * DM642_HZ / DM642_AUDIO_HZ;
}

static void audio_frame(Dm642 *s)
{
    uint32_t tx[DM642_AUDIO_SLOTS], rx[DM642_AUDIO_SLOTS] = { 0 };
    bool sends = s->spcr & SPCR_XRST, receives = s->spcr & SPCR_RRST;

    s->audio_frames++;
    audio_plan(s);
    for (unsigned i = 0; sends && i < DM642_AUDIO_SLOTS; i++) {
        tx[i] = s->dxr;
        s->dxr_full = false;
        edma_latch(s, SRC_XINT1);
    }
    if (s->board.audio_frame) {
        s->board.audio_frame(s->board.opaque, sends ? tx : NULL, rx);
    }
    for (unsigned i = 0; receives && i < DM642_AUDIO_SLOTS; i++) {
        s->drr = rx[i];
        edma_latch(s, SRC_RINT1);
    }
    /* The frame sync interrupts also come while the port is in reset: the image starts it from them. */
    if ((s->spcr >> 20 & 3) == 2) {
        raise_source(s, SRC_XINT1);
    }
    if ((s->spcr >> 4 & 3) == 2) {
        raise_source(s, SRC_RINT1);
    }
}

/*
 * Video port 2 as a BT.656 display (SPRU629): lines pass at the pixel rate, each line of a field's image asks
 * the EDMA for its part of the three FIFOs until the field's event count is used up, and what arrives there
 * is the field the board gets when the next one starts.
 */
static uint32_t vp(Dm642 *s, uint32_t offset)
{
    return *reg(s, VP2 + offset);
}

static void video_plan(Dm642 *s)
{
    Video *v = &s->video;
    uint32_t width = vp(s, VP_VDFRMSZ) & 0xfff;

    s->at[EV_VIDEO] = v->origin + (v->lines + 1) * DM642_HZ * (width ? width : 858) / VIDEO_PIXEL_HZ;
}

static void video_stop(Dm642 *s)
{
    s->at[EV_VIDEO] = UINT64_MAX;
    s->video.live = s->video.shown = false;
    s->video.line = s->video.flags = 0;
}

static bool video_fifo(Dm642 *s, uint32_t dst, const uint8_t *data, uint32_t size)
{
    Video *v = &s->video;
    unsigned n = (dst - VP2_FIFO) >> 3;

    if (dst - VP2_FIFO >= 0x18 || !data) {
        return false;
    }
    if (size > VIDEO_PLANE - v->fill[n]) {
        size = VIDEO_PLANE - v->fill[n];
    }
    memcpy(v->plane[n] + v->fill[n], data, size);
    v->fill[n] += size;
    return true;
}

static void video_field(Dm642 *s, unsigned field)
{
    Video *v = &s->video;
    uint32_t control = vp(s, VP_VDCTL), mode = control >> 4 & 7;
    uint32_t events = vp(s, VP_VDDISPEVT) >> (field ? 16 : 0) & 0xfff;
    bool wanted = mode == 4 || mode == (field ? 2 : 1) || (mode == 5 && !field);

    if (v->shown) {
        v->flags |= v->field ? VDSTAT_F2D : VDSTAT_F1D;
        if (v->field || mode == 5) {
            v->flags |= VDSTAT_FRMD;
        }
        if (v->fill[0] && s->board.video_field) {
            s->board.video_field(s->board.opaque, v->field, vp(s, v->field ? VP_VDIMGSZ2 : VP_VDIMGSZ1) & 0xfff,
                                 v->plane[0], v->fill[0], v->plane[1], v->plane[2], v->fill[1]);
        }
    }
    v->shown = true;
    v->field = field;
    if (!field) {
        v->live = !(control & VDCTL_BLKDIS);
    }
    for (unsigned i = 0; i < 3; i++) {
        v->left[i] = v->live && wanted ? events : 0;
        v->need[i] = v->fill[i] = 0;
    }
}

static void video_line(Dm642 *s)
{
    Video *v = &s->video;
    uint32_t height = vp(s, VP_VDFRMSZ) >> 16 & 0xfff, width = vp(s, VP_VDFRMSZ) & 0xfff;
    uint32_t size, first, threshold;

    v->lines++;
    if (v->line >= height) {
        v->origin += v->lines * DM642_HZ * (width ? width : 858) / VIDEO_PIXEL_HZ;
        v->lines = 0;
        v->line = 0;
    }
    v->line++;
    video_plan(s);
    if (v->line == (vp(s, VP_VDFLDT1) >> 16 & 0xfff)) {
        video_field(s, 0);
    } else if (v->line == (vp(s, VP_VDFLDT2) >> 16 & 0xfff) && (vp(s, VP_VDCTL) >> 4 & 7) != 5) {
        video_field(s, 1);
    }
    size = vp(s, v->field ? VP_VDIMGSZ2 : VP_VDIMGSZ1);
    first = (vp(s, v->field ? VP_VDVBLKE2 : VP_VDVBLKE1) >> 16 & 0xfff) +
            (vp(s, v->field ? VP_VDIMGOFF2 : VP_VDIMGOFF1) >> 16 & 0xfff);
    threshold = vp(s, VP_VDTHRLD) >> (v->field ? 16 : 0) & 0x3ff;
    if (!v->shown || !threshold || v->line + 1 < first || v->line + 1 >= first + (size >> 16 & 0xfff)) {
        return;
    }
    for (unsigned i = 0; i < 3; i++) {
        uint32_t bytes = (i ? (threshold + 1) / 2 : threshold) * 8;

        v->need[i] += i ? (size & 0xfff) / 2 : size & 0xfff;
        while (v->need[i] >= bytes && v->left[i]) {
            v->need[i] -= bytes;
            v->left[i]--;
            edma_latch(s, VIDEO_EVENT + i);
        }
    }
}

static uint32_t video_read(Dm642 *s, uint32_t offset)
{
    Video *v = &s->video;

    if (offset == VP_VDSTAT) {
        return v->flags | v->line << 16 | v->field << 12;
    }
    return vp(s, offset);
}

static void video_write(Dm642 *s, uint32_t offset, uint32_t value)
{
    Video *v = &s->video;
    uint32_t *r = reg(s, VP2 + offset);

    switch (offset) {
    case VP_VPCTL:
        if (value & VPCTL_VPRST) {
            memset(reg(s, VP2), 0, VP_SIZE);
            *reg(s, VP2 + VP_VDCTL) = VDCTL_BLKDIS;
            *r = VPCTL_VPHLT;
            video_stop(s);
        } else {
            *r = (value & ~VPCTL_VPHLT) | (*r & ~value & VPCTL_VPHLT);
        }
        return;
    case VP_VDSTAT:
        v->flags &= ~(value & VDSTAT_FLAGS);
        return;
    case VP_VDCTL:
        if (value & VDCTL_RSTCH) {
            memset(reg(s, VP2 + VP_VDSTAT), 0, VP_SIZE - VP_VDSTAT);
            *r = VDCTL_BLKDIS;
            video_stop(s);
            return;
        }
        if ((value & VDCTL_VDEN) && !(*r & VDCTL_VDEN)) {
            v->origin = s->cpu.cycle;
            v->lines = 0;
            *r = value;
            video_plan(s);
            c64x_stop(&s->cpu);
        } else if (!(value & VDCTL_VDEN)) {
            video_stop(s);
        }
        break;
    }
    *r = value;
}

static uint32_t mcbsp_read(Dm642 *s, uint32_t offset)
{
    switch (offset) {
    case MCBSP_DRR:
        return s->drr;
    case MCBSP_DXR:
        return s->dxr;
    case MCBSP_SPCR:
        return s->spcr | (s->spcr & SPCR_XRST && !s->dxr_full ? SPCR_XRDY : 0) |
               (s->spcr & SPCR_XRST && s->dxr_full ? SPCR_XEMPTY : 0);
    }
    return *reg(s, MCBSP1 + offset);
}

static void mcbsp_write(Dm642 *s, uint32_t offset, uint32_t value)
{
    switch (offset) {
    case MCBSP_DXR:
        s->dxr = value;
        s->dxr_full = true;
        return;
    case MCBSP_SPCR:
        value &= ~(SPCR_RRDY | SPCR_XRDY | SPCR_XEMPTY);
        if ((value & ~s->spcr) & SPCR_XRST) {
            s->dxr_full = false;
            s->spcr = value;
            edma_latch(s, SRC_XINT1);
        }
        s->spcr = value;
        return;
    }
    *reg(s, MCBSP1 + offset) = value;
}

/* PCI */

static void pci_update(Dm642 *s)
{
    if (s->pciis & s->pciien) {
        raise_source(s, SRC_DSPINT);
    }
}

static void pci_event(Dm642 *s, uint32_t bits)
{
    s->pciis |= bits;
    pci_update(s);
}

static void pci_start(Dm642 *s, uint32_t control)
{
    uint32_t size = control >> 16;
    uint32_t dsp = *reg(s, PCI_BASE + PCI_DSPMA) & ~3u, pci = *reg(s, PCI_BASE + PCI_PCIMA) & ~3u;
    bool to_pci = (control & PCIMC_START) == PCIMC_WRITE;
    uint8_t *data = dm642_mem(s, dsp, size);

    s->pci_ok = data && s->board.pci_master && s->board.pci_master(s->board.opaque, pci, data, size, to_pci);
    if (s->pci_ok && !to_pci) {
        c64x_invalidate(&s->cpu, dsp, size);
    }
    if (!s->pci_ok) {
        note(s, "dm642: PCI master transfer of %u bytes between %08x and PCI %08x failed", size, dsp, pci);
    }
    *reg(s, PCI_BASE + PCI_CCNT) = size;
    s->at[EV_PCI] = s->cpu.cycle + PCI_SETUP_CYCLES + (uint64_t)(size / 4) * PCI_CYCLES_PER_WORD;
    c64x_stop(&s->cpu);
}

static void pci_done(Dm642 *s)
{
    uint32_t control = *reg(s, PCI_BASE + PCI_PCIMC), size = control >> 16;

    *reg(s, PCI_BASE + PCI_PCIMC) = control & ~PCIMC_START;
    *reg(s, PCI_BASE + PCI_CDSPA) = (*reg(s, PCI_BASE + PCI_DSPMA) & ~3u) + size;
    *reg(s, PCI_BASE + PCI_CPCIA) = (*reg(s, PCI_BASE + PCI_PCIMA) & ~3u) + size;
    *reg(s, PCI_BASE + PCI_CCNT) = 0;
    s->at[EV_PCI] = UINT64_MAX;
    pci_event(s, s->pci_ok ? PCIIS_MASTEROK : PCIIS_MASTERABORT);
}

static void set_pinta(Dm642 *s, bool level)
{
    if (s->pinta != level) {
        s->pinta = level;
        if (s->board.host_irq) {
            s->board.host_irq(s->board.opaque, level);
        }
    }
}

static void pci_write(Dm642 *s, uint32_t offset, uint32_t value)
{
    switch (offset) {
    case PCI_RSTSRC:
        if (value & RSTSRC_INTRST) {
            set_pinta(s, false);
        }
        if (value & RSTSRC_INTREQ) {
            set_pinta(s, true);
        }
        return;
    case PCI_PCIIS:
        s->pciis &= ~value;
        pci_update(s);
        return;
    case PCI_PCIIEN:
        s->pciien = value;
        pci_update(s);
        return;
    case PCI_PCIMC:
        *reg(s, PCI_BASE + offset) = value;
        if (value & PCIMC_START) {
            pci_start(s, value);
        }
        return;
    }
    *reg(s, PCI_BASE + offset) = value;
}

/* Registers */

static uint32_t reg_read(Dm642 *s, uint32_t addr)
{
    if (addr - QDMA_BASE < 0x40) {
        return (addr & 0x1f) < sizeof(s->qdma) ? s->qdma[(addr & 0x1f) >> 2] : 0;
    }
    if (addr - MCBSP1_DATA < 8) {
        return s->drr;
    }
    if (addr - MCBSP1 < 0x40) {
        return mcbsp_read(s, addr - MCBSP1);
    }
    if (addr - REGS_BASE >= REGS_SIZE) {
        c64x_fail(&s->cpu, "read at %08x, which is neither memory nor a register (pc %08x)", addr, s->cpu.pc);
        return 0;
    }
    for (unsigned n = 0; n < 3; n++) {
        if (addr - timer_base[n] < 12) {
            return timer_read(s, n, addr - timer_base[n]);
        }
    }
    if (addr - CACHE_OPS < CACHE_OPS_SIZE) {
        return 0;
    }
    if (addr - VP2 < VP_SIZE) {
        return video_read(s, addr - VP2);
    }
    if (addr - EDMA_HIGH < 0x24) {
        return edma_read(s, addr - EDMA_HIGH, 1);
    }
    if (addr - EDMA_LOW < 0x24) {
        return edma_read(s, addr - EDMA_LOW, 0);
    }
    switch (addr) {
    case PCI_BASE + PCI_RSTSRC:
        return 0;
    case PCI_BASE + PCI_PCIIS:
        return s->pciis;
    case PCI_BASE + PCI_PCIIEN:
        return s->pciien;
    }
    return *reg(s, addr);
}

static void reg_write(Dm642 *s, uint32_t addr, uint32_t value)
{
    if (addr - QDMA_BASE < 0x40) {
        qdma_write(s, addr - QDMA_BASE, value);
        return;
    }
    if (addr - MCBSP1_DATA < 8) {
        mcbsp_write(s, MCBSP_DXR, value);
        return;
    }
    if (addr - MCBSP1 < 0x40) {
        mcbsp_write(s, addr - MCBSP1, value);
        return;
    }
    if (addr - REGS_BASE >= REGS_SIZE) {
        c64x_fail(&s->cpu, "write of %08x at %08x, which is neither memory nor a register (pc %08x)", value, addr,
                  s->cpu.pc);
        return;
    }
    for (unsigned n = 0; n < 3; n++) {
        if (addr - timer_base[n] < 12) {
            timer_write(s, n, addr - timer_base[n], value);
            c64x_stop(&s->cpu);
            return;
        }
    }
    if (addr == CACHE_CCFG) {
        value &= ~0x300u;
    } else if (addr - EDMA_HIGH < 0x24) {
        edma_write(s, addr - EDMA_HIGH, 1, value);
        return;
    } else if (addr - EDMA_LOW < 0x24) {
        edma_write(s, addr - EDMA_LOW, 0, value);
        return;
    } else if (addr - PCI_BASE < 0x30) {
        pci_write(s, addr - PCI_BASE, value);
        return;
    } else if (addr - VP2 < VP_SIZE) {
        video_write(s, addr - VP2, value);
        return;
    }
    *reg(s, addr) = value;
}

static uint64_t bus_read(void *opaque, uint32_t addr, unsigned size)
{
    Dm642 *s = opaque;
    uint64_t value = reg_read(s, addr & ~3u);

    if (size == 8) {
        return value | (uint64_t)reg_read(s, (addr & ~3u) + 4) << 32;
    }
    value >>= (addr & 3) * 8;
    return size == 4 ? value : value & ((1u << size * 8) - 1);
}

static void bus_write(void *opaque, uint32_t addr, unsigned size, uint64_t value)
{
    Dm642 *s = opaque;

    if (size == 8) {
        reg_write(s, addr & ~3u, (uint32_t)value);
        reg_write(s, (addr & ~3u) + 4, value >> 32);
    } else if (size == 4) {
        reg_write(s, addr & ~3u, (uint32_t)value);
    } else {
        unsigned shift = (addr & 3) * 8;
        uint32_t mask = ((1u << size * 8) - 1) << shift;
        reg_write(s, addr & ~3u, (reg_read(s, addr & ~3u) & ~mask) | ((uint32_t)value << shift & mask));
    }
}

/* Machine */

Dm642 *dm642_new(const Dm642Board *board)
{
    Dm642 *s = calloc(1, sizeof(*s));
    C64xBus bus = { .read = bus_read, .write = bus_write, .opaque = s };

    s->board = *board;
    s->l2 = calloc(1, DM642_L2_SIZE);
    s->sdram = calloc(1, DM642_SDRAM_SIZE);
    s->regs = calloc(REGS_SIZE / 4, sizeof(*s->regs));
    for (unsigned i = 0; i < 3; i++) {
        s->video.plane[i] = malloc(VIDEO_PLANE);
    }
    c64x_init(&s->cpu, &bus);
    c64x_add_ram(&s->cpu, 0, DM642_L2_SIZE, s->l2);
    c64x_add_ram(&s->cpu, DM642_SDRAM_BASE, DM642_SDRAM_SIZE, s->sdram);
    dm642_reset(s);
    return s;
}

void dm642_free(Dm642 *s)
{
    c64x_destroy(&s->cpu);
    free(s->l2);
    free(s->sdram);
    free(s->regs);
    for (unsigned i = 0; i < 3; i++) {
        free(s->video.plane[i]);
    }
    free(s);
}

C64xCpu *dm642_cpu(Dm642 *s)
{
    return &s->cpu;
}

uint8_t *dm642_mem(Dm642 *s, uint32_t addr, uint32_t size)
{
    if (addr <= DM642_L2_SIZE && size <= DM642_L2_SIZE - addr) {
        return s->l2 + addr;
    }
    if (addr >= DM642_SDRAM_BASE && addr - DM642_SDRAM_BASE <= DM642_SDRAM_SIZE &&
        size <= DM642_SDRAM_SIZE - (addr - DM642_SDRAM_BASE)) {
        return s->sdram + (addr - DM642_SDRAM_BASE);
    }
    return NULL;
}

uint64_t dm642_cycles(Dm642 *s)
{
    return s->cpu.cycle;
}

const char *dm642_error(Dm642 *s)
{
    return s->cpu.error[0] ? s->cpu.error : s->error;
}

void dm642_reset(Dm642 *s)
{
    uint64_t cycle = s->cpu.cycle;

    c64x_reset(&s->cpu, 0);
    c64x_invalidate(&s->cpu, 0, DM642_L2_SIZE);
    c64x_invalidate(&s->cpu, DM642_SDRAM_BASE, DM642_SDRAM_SIZE);
    s->cpu.cycle = cycle;
    memset(s->regs, 0, REGS_SIZE);
    memset(s->timer, 0, sizeof(s->timer));
    memset(s->qdma, 0, sizeof(s->qdma));
    for (unsigned i = 0; i < NR_EVENTS; i++) {
        s->at[i] = UINT64_MAX;
    }
    /* The selector's reset values, SPRS200 table 5-7. */
    *reg(s, MUXH) = 0x08202d43;
    *reg(s, MUXL) = 0x250718a4;
    s->cipr = s->cier = s->ccer = s->er = s->eer = 0;
    s->pciis = s->pciien = 0;
    s->spcr = s->drr = s->dxr = 0;
    s->dxr_full = false;
    s->audio_frames = 0;
    s->audio_origin = cycle;
    audio_plan(s);
    video_stop(s);
    s->held = true;
    __atomic_store_n(&s->host_dspint, 0, __ATOMIC_RELAXED);
    set_pinta(s, false);
}

void dm642_kick(Dm642 *s)
{
    c64x_stop(&s->cpu);
}

void dm642_dspint(Dm642 *s)
{
    __atomic_store_n(&s->host_dspint, 1, __ATOMIC_RELAXED);
    c64x_stop(&s->cpu);
}

/*
 * DSP/BIOS's idle loop spins through its (here empty) list of idle functions: mvk and mvkh of the list into
 * a4, a branch to FXN_F_run and b3 pointing back at the loop. Reaching it means every task waits, so the core
 * waits for an interrupt there and time moves on to the next peripheral event.
 */
static bool idle_hook(C64xCpu *c, void *opaque, uint32_t pc)
{
    Dm642 *s = opaque;

    c->r[C64X_A0 + 4] = (uint32_t)(int16_t)(s->idle_word >> 7);
    c->pc = pc + 4;
    c64x_idle(c);
    return true;
}

static void find_idle_loop(Dm642 *s)
{
    c64x_clear_hooks(&s->cpu);
    for (uint32_t at = 0; at + 24 <= DM642_SDRAM_SIZE; at += 4) {
        uint32_t w[6];

        memcpy(w, s->sdram + at, sizeof(w));
        if ((w[0] & 0xff80007f) == 0x02000028 && (w[1] & 0x7f) == 0x13 && (w[2] & 0xff80007f) == 0x02000068 &&
            w[3] == 0x02100265 && (w[4] & 0xff80007f) == 0x0180002a && (w[5] & 0xff80007f) == 0x0180006a &&
            ((w[4] >> 7 & 0xffff) | (w[5] >> 7 & 0xffff) << 16) == DM642_SDRAM_BASE + at) {
            s->idle_word = w[0];
            c64x_set_hook(&s->cpu, DM642_SDRAM_BASE + at, idle_hook, s);
            note(s, "dm642: idle loop at %08x", DM642_SDRAM_BASE + at);
            return;
        }
    }
    note(s, "dm642: no idle loop found, the DSP will always be busy");
}

static uint64_t next_event(Dm642 *s)
{
    uint64_t next = UINT64_MAX;

    for (unsigned i = 0; i < NR_EVENTS; i++) {
        if (s->at[i] < next) {
            next = s->at[i];
        }
    }
    return next;
}

static void events(Dm642 *s)
{
    for (unsigned n = 0; n < 3; n++) {
        while (s->at[EV_TIMER0 + n] <= s->cpu.cycle) {
            timer_expired(s, n);
        }
    }
    if (s->at[EV_PCI] <= s->cpu.cycle) {
        pci_done(s);
    }
    while (s->at[EV_AUDIO] <= s->cpu.cycle) {
        audio_frame(s);
    }
    while (s->at[EV_VIDEO] <= s->cpu.cycle) {
        video_line(s);
    }
}

C64xStop dm642_run(Dm642 *s, uint64_t cycles)
{
    uint64_t end = s->cpu.cycle + cycles;

    while (s->cpu.cycle < end) {
        uint64_t next, until;
        C64xStop stop;

        if (__atomic_exchange_n(&s->host_dspint, 0, __ATOMIC_RELAXED)) {
            if (s->held) {
                s->held = false;
                s->audio_frames = 0;
                s->audio_origin = s->cpu.cycle;
                audio_plan(s);
                find_idle_loop(s);
            } else {
                pci_event(s, PCIIS_HOSTSW);
            }
        }
        if (s->held) {
            s->cpu.cycle = end;
            return C64X_STOP_IDLE;
        }
        events(s);
        next = next_event(s);
        until = next < end ? next : end;
        if (until <= s->cpu.cycle) {
            continue;
        }
        stop = c64x_run(&s->cpu, until - s->cpu.cycle);
        if (stop == C64X_STOP_ERROR) {
            return stop;
        }
        if (stop == C64X_STOP_IDLE && next == UINT64_MAX) {
            return C64X_STOP_IDLE;
        }
    }
    return C64X_STOP_CYCLES;
}
