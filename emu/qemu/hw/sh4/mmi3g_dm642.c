/* SPDX-License-Identifier: GPL-2.0-or-later */

#include "qemu/osdep.h"
#include "qemu/log.h"
#include "qemu/timer.h"
#include "qemu/units.h"
#include "qemu/cutils.h"
#include "exec/icount.h"
#include "hw/pci/pci_device.h"
#include "hw/sh4/mmi3g.h"
#include "hw/sh4/mmi3g_dm642.h"
#include "hw/sh4/mmi3g_h264.h"
#include "qemu/module.h"
#include "qemu/error-report.h"
#include "qemu/main-loop.h"
#include "qemu/rcu.h"
#include "qemu/thread.h"
#include "hw/core/qdev-properties.h"
#include "qom/object.h"
#include "c64x/dm642.h"

OBJECT_DECLARE_SIMPLE_TYPE(MMI3GDM642, MMI3G_DM642)

#define WINDOW_SIZE (4 * MiB)
#define REGS_SIZE (8 * MiB)
#define REGS_BASE 0x01800000u
#define L2_SIZE (256 * KiB)
#define SDRAM_BASE 0x80000000u
#define SDRAM_SIZE (32 * MiB)

#define HOST_REGS 0x41fff0
#define HSR 0x0
#define HDCR 0x4
#define DSPP 0x8
#define HSR_INTSRC 1
#define HSR_INTAM 4
#define HDCR_WARMRESET 1
#define HDCR_DSPINT 2

#define BOOT_BLOCK SDRAM_BASE
#define BOOT_MAGIC 0xc0c0
#define BOOT_READY 0xbab0
#define BOOT_NQUEUES 0x0c
#define BOOT_QUEUES 0x10
#define BOOT_STATUS 0x78
#define QUEUE_BASE (SDRAM_BASE + 0x2000)
#define QUEUE_LEN 32
#define MSG_SIZE 0x30
#define NR_QUEUES 4
#define STATUS_BLOCK (SDRAM_BASE + 0x4000)
#define STATUS_SIZE 0x48c
#define STATUS_ALIVE 0x464
#define STATUS_WATCHED 0x468
#define MIXER_BLOCK (SDRAM_BASE + 0x5000)
#define MIXER_SIZE 0x1000
#define MIXER_HANDLE 1
#define TO_DSP 0
#define TO_HOST 1
#define Q_REPLY 2
#define Q_EVENT 3

#define MSG_WANTS_REPLY 0x4000
#define MSG_ID 0x3fff
#define MSG_GROUP 0x3f00
#define MSG_REPLY 0x80
#define MSG_DATA 8
#define GROUP_TSRM 0x3000
#define CMD_API_VERSION 0x0026
#define CMD_WATCH_STOP 0x00fd
#define CMD_MIXER_OPEN 0x0800
#define CMD_MIXER_INFO 0x0802
#define CMD_MIXER_ROUTE 0x0814
#define MIXER_ROUTES 5
#define CMD_WATCH_START 0x1700
#define DSP_API_REV 1005

#define DSP_LATENCY_NS (100 * SCALE_US)

#define REAL_NS_PER_CYCLE (NANOSECONDS_PER_SECOND / DM642_HZ)
#define REAL_SLICE (DM642_HZ / 1000)
#define REAL_MAX_LAG (DM642_HZ / 4)
#define REAL_POLL_US 200
#define REAL_IDLE_MS 10
#define REAL_WAIT_NS (NANOSECONDS_PER_SECOND / 1000)
#define REAL_WAIT_MS 100

#define AUDIO_RING 16384
#define VIDEO_W 1024
#define VIDEO_H 640
#define AUDIO_CHUNK 441
#define AUDIO_PREFILL (2 * AUDIO_CHUNK)
#define AUDIO_TAIL_CHUNKS 50
#define AUDIO_OUTPUTS 3
#define AUDIO_FIRST_INPUT 2
#define AUDIO_INPUTS 2

static uint32_t routes[MIXER_ROUTES][3];

typedef struct {
    uint8_t dir, prio;
    uint32_t msgs, wr, rd;
} Queue;

typedef struct {
    int16_t frames[AUDIO_RING][2];
    unsigned wr, rd;
    bool flowing;
} AudioIn;

struct MMI3GDM642 {
    PCIDevice parent_obj;

    MemoryRegion window, regs, io;
    uint8_t *l2, *sdram, *regstore;
    uint32_t hsr, hdcr, dspp;
    bool running;
    Queue q[NR_QUEUES];
    QEMUTimer *timer, *alive;
    uint32_t alive_ns;
    DM642Media *media;

    bool real;
    Dm642 *soc;
    QemuThread thread;
    QemuMutex lock;
    QemuCond cond;
    QEMUBH *irq_bh;
    bool pause, parked, failed;
    bool wait, resting;
    uint64_t reached;
    QEMUTimer *wait_timer;
    int soc_irq, kicked;
    int64_t origin_ns;
    uint64_t origin_cycle, lagged, lag_logged;
    uint32_t traced[NR_QUEUES];
    uint32_t mixer_block;
    AudioIn in[AUDIO_INPUTS];
    int16_t (*out)[2 * AUDIO_OUTPUTS];
    unsigned out_wr, out_rd;
    QEMUBH *audio_bh;
    unsigned tail;
    int sounding;
    uint8_t *video[3];
    MMI3GPicture picture;
};

static uint8_t *dsp_mem(MMI3GDM642 *s, uint32_t addr, unsigned size)
{
    if (addr + size <= L2_SIZE) {
        return s->l2 + addr;
    }
    if (addr >= SDRAM_BASE && addr - SDRAM_BASE + size <= SDRAM_SIZE) {
        return s->sdram + addr - SDRAM_BASE;
    }
    if (addr >= REGS_BASE && addr - REGS_BASE + size <= REGS_SIZE) {
        return s->regstore + addr - REGS_BASE;
    }
    return NULL;
}

static uint32_t dsp_rd(MMI3GDM642 *s, uint32_t addr)
{
    uint8_t *p = dsp_mem(s, addr, 4);

    return p ? ldl_le_p(p) : 0;
}

static void dsp_wr(MMI3GDM642 *s, uint32_t addr, uint32_t val)
{
    uint8_t *p = dsp_mem(s, addr, 4);

    if (p) {
        stl_le_p(p, val);
    }
}

static void dm642_update_irq(MMI3GDM642 *s)
{
    bool pending = (s->hsr & HSR_INTSRC) || qatomic_read(&s->soc_irq);

    pci_set_irq(PCI_DEVICE(s), pending && !(s->hsr & HSR_INTAM));
}

/*
 * real=on: the DSP image itself runs, on the C64x core in a thread of its
 * own. DSP time follows the guest's clock at 500 MHz; when the interpreter
 * cannot keep up, the DSP's time falls behind instead of the guest waiting.
 */
static void log_msg(const char *what, unsigned prio, const uint8_t *m);
static void dm642_routes(MMI3GDM642 *s, uint32_t block);

/*
 * The messages on the queues the image set up: logged with -d unimp, and
 * the mixer's routes are passed on as the model passes them.
 */
static void real_scan(MMI3GDM642 *s)
{
    if (dsp_rd(s, BOOT_BLOCK + 4) >> 4 != BOOT_READY >> 4 ||
        dsp_rd(s, BOOT_BLOCK + BOOT_NQUEUES) != NR_QUEUES) {
        return;
    }
    for (unsigned i = 0; i < NR_QUEUES; i++) {
        uint32_t e = BOOT_BLOCK + BOOT_QUEUES + i * 16;
        uint32_t info = dsp_rd(s, e), len = info >> 16;
        uint32_t wr = dsp_rd(s, dsp_rd(s, e + 8));
        bool to_host = info & 0xff;

        while (len && wr < len && s->traced[i] != wr) {
            uint8_t *m = dsp_mem(s, dsp_rd(s, e + 4) + s->traced[i] * MSG_SIZE,
                                 MSG_SIZE);
            uint16_t id;

            if (!m) {
                break;
            }
            id = lduw_le_p(m) & MSG_ID;
            log_msg(to_host ? "from dsp " : "to dsp ", info >> 8 & 0xff, m);
            if (to_host && id == (CMD_MIXER_INFO | MSG_REPLY)) {
                s->mixer_block = ldl_le_p(m + MSG_DATA);
            } else if (!to_host && id == CMD_MIXER_ROUTE && s->mixer_block) {
                dm642_routes(s, s->mixer_block);
            }
            s->traced[i] = (s->traced[i] + 1) % len;
        }
    }
}

/*
 * The audio link, on the DSP's thread: a frame is 16 shorts, output 1 with
 * left and right in 0 and 3, outputs 2 and 3 in 10/11 and 14/15; inputs 2
 * and 3 arrive as right, left in 8/9 and 10/11.
 */
static void real_audio_frame(void *opaque, const uint32_t *tx, uint32_t *rx)
{
    MMI3GDM642 *s = opaque;

    for (unsigned i = 0; i < AUDIO_INPUTS; i++) {
        AudioIn *r = &s->in[i];
        unsigned have = qatomic_read(&r->wr) - r->rd;
        int16_t *f = r->frames[r->rd % AUDIO_RING];

        if (!have || (!r->flowing && have < AUDIO_PREFILL)) {
            r->flowing = false;
            continue;
        }
        r->flowing = true;
        rx[4 + i] = (uint16_t)f[1] | (uint32_t)(uint16_t)f[0] << 16;
        qatomic_set(&r->rd, r->rd + 1);
    }
    if (tx && s->out_wr - qatomic_read(&s->out_rd) < AUDIO_RING) {
        int16_t *f = s->out[s->out_wr % AUDIO_RING];

        f[0] = tx[0];
        f[1] = tx[1] >> 16;
        f[2] = tx[5];
        f[3] = tx[5] >> 16;
        f[4] = tx[7];
        f[5] = tx[7] >> 16;
        qatomic_set(&s->out_wr, s->out_wr + 1);
        if (s->out_wr % AUDIO_CHUNK == 0) {
            qemu_bh_schedule(s->audio_bh);
        }
    }
}

/* What the mixer sends goes where the model's decoders send their PCM. */
static void real_audio_bh(void *opaque)
{
    MMI3GDM642 *s = opaque;

    while (qatomic_read(&s->out_wr) - s->out_rd >= AUDIO_CHUNK) {
        int16_t pcm[AUDIO_CHUNK][2];
        int sounding = -1;

        for (unsigned o = 0; o < AUDIO_OUTPUTS && sounding < 0; o++) {
            for (unsigned i = 0; i < AUDIO_CHUNK; i++) {
                int16_t *f = s->out[(s->out_rd + i) % AUDIO_RING] + 2 * o;

                if (f[0] || f[1]) {
                    sounding = o;
                    break;
                }
            }
        }
        if (sounding != s->sounding && (sounding >= 0 || !s->tail)) {
            qemu_log_mask(LOG_UNIMP, "dm642: %" PRId64 " mixer output %d\n",
                          qemu_clock_get_ms(QEMU_CLOCK_VIRTUAL), sounding + 1);
            s->sounding = sounding;
        }
        if (sounding >= 0) {
            s->tail = AUDIO_TAIL_CHUNKS;
        } else if (s->tail) {
            s->tail--;
        }
        for (unsigned i = 0; i < AUDIO_CHUNK; i++) {
            int16_t *f = s->out[(s->out_rd + i) % AUDIO_RING];

            pcm[i][0] = sounding < 0 ? 0 : f[2 * sounding];
            pcm[i][1] = sounding < 0 ? 0 : f[2 * sounding + 1];
        }
        qatomic_set(&s->out_rd, s->out_rd + AUDIO_CHUNK);
        if (sounding >= 0 || s->tail) {
            dm642_media_pcm(pcm[0], AUDIO_CHUNK, DM642_AUDIO_HZ);
        }
    }
}

static MMI3GDM642 *real_dsp;

bool mmi3g_dm642_audio_in(unsigned input, const int16_t *frames,
                          unsigned count, unsigned voices, unsigned rate)
{
    MMI3GDM642 *s = real_dsp;
    AudioIn *r;

    if (!s || rate != DM642_AUDIO_HZ || input < AUDIO_FIRST_INPUT ||
        input >= AUDIO_FIRST_INPUT + AUDIO_INPUTS) {
        return false;
    }
    r = &s->in[input - AUDIO_FIRST_INPUT];
    for (unsigned i = 0; i < count; i++) {
        int16_t *f = r->frames[r->wr % AUDIO_RING];

        if (r->wr - qatomic_read(&r->rd) >= AUDIO_RING) {
            break;
        }
        f[0] = frames[i * voices];
        f[1] = frames[i * voices + (voices > 1)];
        qatomic_set(&r->wr, r->wr + 1);
    }
    return true;
}

static void real_irq_bh(void *opaque)
{
    real_scan(opaque);
    dm642_update_irq(opaque);
}

static void real_host_irq(void *opaque, bool level)
{
    MMI3GDM642 *s = opaque;

    if (level) {
        qatomic_set(&s->soc_irq, 1);
        qemu_bh_schedule(s->irq_bh);
    }
}

static bool real_pci_master(void *opaque, uint32_t addr, uint8_t *data,
                            uint32_t size, bool to_pci)
{
    DMADirection dir = to_pci ? DMA_DIRECTION_FROM_DEVICE
                              : DMA_DIRECTION_TO_DEVICE;

    return pci_dma_rw(PCI_DEVICE(opaque), addr, data, size, dir,
                      MEMTXATTRS_UNSPECIFIED) == MEMTX_OK;
}

/*
 * The fields the image's display driver sends out of video port 2, woven
 * into the frame the video capture shows. A field of zeros is the driver's
 * empty buffer before the first picture.
 */
static void real_video_field(void *opaque, unsigned field, unsigned width,
                             const uint8_t *y, uint32_t y_size,
                             const uint8_t *cb, const uint8_t *cr,
                             uint32_t c_size)
{
    MMI3GDM642 *s = opaque;
    unsigned rows = width ? y_size / width : 0;

    if (!rows || width > VIDEO_W || rows > VIDEO_H / 2 ||
        c_size < rows * (width / 2)) {
        return;
    }
    if (buffer_is_zero(y, y_size)) {
        mmi3g_dm642_port_picture(NULL);
        mmi3g_dm642_port_field(field & 1);
        return;
    }
    for (unsigned r = 0; r < rows; r++) {
        unsigned row = 2 * r + (field & 1);

        memcpy(s->video[0] + row * VIDEO_W, y + r * width, width);
        memcpy(s->video[1] + row * (VIDEO_W / 2), cb + r * (width / 2),
               width / 2);
        memcpy(s->video[2] + row * (VIDEO_W / 2), cr + r * (width / 2),
               width / 2);
    }
    s->picture = (MMI3GPicture) {
        .w = width, .h = 2 * rows, .stride = VIDEO_W, .cstride = VIDEO_W,
        .serial = s->picture.serial + 1, .stamped = true,
        .port = true,
        .y = s->video[0], .cb = s->video[1], .cr = s->video[2],
    };
    mmi3g_dm642_port_picture(&s->picture);
    mmi3g_dm642_port_field(field & 1);
}

static void real_log(void *opaque, const char *text)
{
    qemu_log_mask(LOG_UNIMP, "%s\n", text);
}

static void real_kick(MMI3GDM642 *s)
{
    qemu_mutex_lock(&s->lock);
    s->kicked = 1;
    qemu_cond_broadcast(&s->cond);
    qemu_mutex_unlock(&s->lock);
}

static void real_pause(MMI3GDM642 *s, bool pause)
{
    qemu_mutex_lock(&s->lock);
    s->pause = pause;
    if (pause) {
        dm642_kick(s->soc);
        qemu_cond_broadcast(&s->cond);
        while (!s->parked) {
            qemu_cond_wait(&s->cond, &s->lock);
        }
    } else {
        s->failed = false;
        qemu_cond_broadcast(&s->cond);
    }
    qemu_mutex_unlock(&s->lock);
}

static void *real_thread(void *opaque)
{
    MMI3GDM642 *s = opaque;

    rcu_register_thread();
    for (;;) {
        uint64_t cycle, target;
        C64xStop stop;

        qemu_mutex_lock(&s->lock);
        while (s->pause || s->failed) {
            s->parked = true;
            qemu_cond_broadcast(&s->cond);
            qemu_cond_wait(&s->cond, &s->lock);
        }
        s->parked = false;
        qemu_mutex_unlock(&s->lock);

        cycle = dm642_cycles(s->soc);
        target = s->origin_cycle +
                 (qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL) - s->origin_ns) /
                 REAL_NS_PER_CYCLE;
        if (target <= cycle) {
            g_usleep(REAL_POLL_US);
            continue;
        }
        if (target - cycle > REAL_MAX_LAG) {
            s->lagged += target - cycle - REAL_MAX_LAG;
            s->origin_cycle -= target - cycle - REAL_MAX_LAG;
            target = cycle + REAL_MAX_LAG;
            if (s->lagged - s->lag_logged >= DM642_HZ / 10) {
                qemu_log_mask(LOG_UNIMP, "dm642: %" PRId64 " the DSP is %"
                              PRIu64 " ms behind the guest\n",
                              qemu_clock_get_ms(QEMU_CLOCK_VIRTUAL),
                              s->lagged / (DM642_HZ / 1000));
                s->lag_logged = s->lagged;
            }
        }
        stop = dm642_run(s->soc, MIN(target - cycle, REAL_SLICE));
        qemu_mutex_lock(&s->lock);
        s->reached = dm642_cycles(s->soc);
        s->resting = stop != C64X_STOP_CYCLES && stop != C64X_STOP_HOOK;
        qemu_cond_broadcast(&s->cond);
        qemu_mutex_unlock(&s->lock);
        if (stop == C64X_STOP_ERROR) {
            error_report("dm642: the DSP stopped: %s",
                         dm642_error(s->soc));
            s->failed = true;
        } else if (stop == C64X_STOP_IDLE) {
            qemu_mutex_lock(&s->lock);
            s->origin_ns = qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL);
            s->origin_cycle = dm642_cycles(s->soc);
            if (!s->kicked && !s->pause) {
                qemu_cond_timedwait(&s->cond, &s->lock, REAL_IDLE_MS);
            }
            s->kicked = 0;
            qemu_mutex_unlock(&s->lock);
        }
    }
    return NULL;
}

/*
 * wait=on (with -icount): a guest that is ahead of the DSP by more than a
 * slice stops until the DSP is there, so a host too slow for the image
 * slows the whole machine down instead of the DSP losing time.
 */
static void real_wait(void *opaque)
{
    MMI3GDM642 *s = opaque;
    int64_t now = qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL);

    qemu_mutex_lock(&s->lock);
    while (!s->pause && !s->failed && !s->resting &&
           s->reached + REAL_SLICE < s->origin_cycle +
           (now - s->origin_ns) / REAL_NS_PER_CYCLE) {
        qemu_cond_timedwait(&s->cond, &s->lock, REAL_WAIT_MS);
    }
    qemu_mutex_unlock(&s->lock);
    timer_mod(s->wait_timer, now + REAL_WAIT_NS);
}

static void real_reset(MMI3GDM642 *s)
{
    real_pause(s, true);
    dm642_reset(s->soc);
    memset(s->traced, 0, sizeof(s->traced));
    memset(s->in, 0, sizeof(s->in));
    s->out_wr = s->out_rd = 0;
    s->mixer_block = 0;
    mmi3g_dm642_port_picture(NULL);
    qatomic_set(&s->soc_irq, 0);
    s->origin_ns = qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL);
    s->origin_cycle = s->reached = dm642_cycles(s->soc);
    real_pause(s, false);
}

static void real_init(MMI3GDM642 *s)
{
    s->soc = dm642_new(&(Dm642Board) {
        .host_irq = real_host_irq, .pci_master = real_pci_master,
        .audio_frame = real_audio_frame, .video_field = real_video_field,
        .log = real_log, .opaque = s,
    });
    s->l2 = dm642_mem(s->soc, 0, L2_SIZE);
    s->sdram = dm642_mem(s->soc, SDRAM_BASE, SDRAM_SIZE);
    s->irq_bh = qemu_bh_new(real_irq_bh, s);
    s->audio_bh = qemu_bh_new(real_audio_bh, s);
    s->out = g_malloc0(AUDIO_RING * sizeof(*s->out));
    s->video[0] = g_malloc0(VIDEO_W * VIDEO_H);
    s->video[1] = g_malloc0(VIDEO_W / 2 * VIDEO_H);
    s->video[2] = g_malloc0(VIDEO_W / 2 * VIDEO_H);
    s->sounding = -1;
    real_dsp = s;
    qemu_mutex_init(&s->lock);
    qemu_cond_init(&s->cond);
    s->origin_ns = qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL);
    qemu_thread_create(&s->thread, "dm642", real_thread, s,
                       QEMU_THREAD_DETACHED);
    if (s->wait && icount_enabled()) {
        s->wait_timer = timer_new_ns(QEMU_CLOCK_VIRTUAL, real_wait, s);
        timer_mod(s->wait_timer, s->origin_ns + REAL_WAIT_NS);
    }
}

static void dm642_boot(MMI3GDM642 *s)
{
    static const uint8_t layout[NR_QUEUES][2] = {
        { TO_DSP, 0 }, { TO_DSP, 1 }, { TO_HOST, 0 }, { TO_HOST, 1 },
    };
    uint32_t base = QUEUE_BASE;

    for (int i = 0; i < NR_QUEUES; i++) {
        Queue *q = &s->q[i];
        uint32_t e = BOOT_BLOCK + BOOT_QUEUES + i * 16;

        q->dir = layout[i][0];
        q->prio = layout[i][1];
        q->wr = base;
        q->rd = base + 4;
        q->msgs = base + 8;
        base += 8 + QUEUE_LEN * MSG_SIZE;
        dsp_wr(s, q->wr, 0);
        dsp_wr(s, q->rd, 0);
        dsp_wr(s, e, q->dir | q->prio << 8 | QUEUE_LEN << 16);
        dsp_wr(s, e + 4, q->msgs);
        dsp_wr(s, e + 8, q->wr);
        dsp_wr(s, e + 12, q->rd);
    }
    memset(dsp_mem(s, STATUS_BLOCK, STATUS_SIZE), 0, STATUS_SIZE);
    memset(dsp_mem(s, MIXER_BLOCK, MIXER_SIZE), 0, MIXER_SIZE);
    memset(routes, 0, sizeof(routes));
    dsp_wr(s, BOOT_BLOCK + BOOT_STATUS, STATUS_BLOCK);
    dsp_wr(s, BOOT_BLOCK + BOOT_NQUEUES, NR_QUEUES);
    dsp_wr(s, BOOT_BLOCK + 4, BOOT_READY);
    qemu_log_mask(LOG_UNIMP, "dm642: booted\n");
}

static bool queue_put(MMI3GDM642 *s, Queue *q, const uint8_t *msg)
{
    uint32_t wr = dsp_rd(s, q->wr), rd = dsp_rd(s, q->rd);
    uint8_t *p;

    if (wr >= QUEUE_LEN || (rd + QUEUE_LEN - wr) % QUEUE_LEN == 1) {
        qemu_log_mask(LOG_GUEST_ERROR, "dm642: queue %u/%u full\n",
                      q->dir, q->prio);
        return false;
    }
    p = dsp_mem(s, q->msgs + wr * MSG_SIZE, MSG_SIZE);
    memcpy(p, msg, MSG_SIZE);
    dsp_wr(s, q->wr, (wr + 1) % QUEUE_LEN);
    return true;
}

static void log_msg(const char *what, unsigned prio, const uint8_t *m)
{
    qemu_log_mask(LOG_UNIMP, "dm642: %s%u", what, prio);
    for (int i = 0; i < MSG_SIZE; i += 4) {
        qemu_log_mask(LOG_UNIMP, " %08x", ldl_le_p(m + i));
    }
    qemu_log_mask(LOG_UNIMP, "\n");
}

static void dm642_alive(void *opaque)
{
    MMI3GDM642 *s = opaque;

    dsp_wr(s, STATUS_BLOCK + STATUS_ALIVE,
           dsp_rd(s, STATUS_BLOCK + STATUS_ALIVE) + 1);
    timer_mod(s->alive, qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL) + s->alive_ns);
}

static bool dm642_reply(MMI3GDM642 *s, uint8_t *m)
{
    uint16_t id = lduw_le_p(m);

    if (!(id & MSG_WANTS_REPLY)) {
        return false;
    }
    stw_le_p(m, (id & MSG_ID) | MSG_REPLY);
    log_msg("reply", 0, m);
    return queue_put(s, &s->q[(id & MSG_GROUP) == GROUP_TSRM ? Q_EVENT
                                                              : Q_REPLY], m);
}

static void dm642_raise(MMI3GDM642 *s)
{
    s->hsr |= HSR_INTSRC;
    dm642_update_irq(s);
}

static void media_reply(void *opaque, uint8_t *m)
{
    MMI3GDM642 *s = opaque;

    if (dm642_reply(s, m)) {
        dm642_raise(s);
    }
}

static void media_post(void *opaque, const uint8_t *m)
{
    MMI3GDM642 *s = opaque;

    log_msg("post", 0, m);
    if (queue_put(s, &s->q[Q_REPLY], m)) {
        dm642_raise(s);
    }
}

static uint8_t *media_mem(void *opaque, uint32_t addr, unsigned size)
{
    return dsp_mem(opaque, addr, size);
}

static DM642RouteHook route_hook;
static void *route_opaque;

bool mmi3g_dm642_routed(unsigned input)
{
    for (unsigned i = 0; i < MIXER_ROUTES; i++) {
        if (routes[i][1] && routes[i][2] == input) {
            return true;
        }
    }
    return false;
}

void mmi3g_dm642_set_route_hook(DM642RouteHook hook, void *opaque)
{
    route_hook = hook;
    route_opaque = opaque;
}

static void dm642_routes(MMI3GDM642 *s, uint32_t block)
{
    uint32_t r[MIXER_ROUTES][3];

    for (unsigned i = 0; i < MIXER_ROUTES; i++) {
        for (unsigned k = 0; k < 3; k++) {
            r[i][k] = dsp_rd(s, block + (i * 3 + k) * 4);
        }
    }
    qemu_log_mask(LOG_UNIMP, "dm642: %" PRId64 " routes",
                  qemu_clock_get_ms(QEMU_CLOCK_VIRTUAL));
    for (unsigned i = 0; i < MIXER_ROUTES; i++) {
        qemu_log_mask(LOG_UNIMP, " %u:%u:%x", r[i][0], r[i][1], r[i][2]);
    }
    qemu_log_mask(LOG_UNIMP, "\n");
    memcpy(routes, r, sizeof(routes));
    if (route_hook) {
        route_hook(route_opaque, r, MIXER_ROUTES);
    }
}

static bool dm642_command(MMI3GDM642 *s, unsigned prio, uint8_t *m)
{
    uint16_t id = lduw_le_p(m);

    log_msg("cmd", prio, m);
    switch (dm642_media_command(s->media, m)) {
    case DM642_DEFER:
        return false;
    case DM642_REPLY:
        return dm642_reply(s, m);
    case DM642_NOT_MEDIA:
        break;
    }
    switch (id & MSG_ID) {
    case CMD_API_VERSION:
        stl_le_p(m + MSG_DATA, DSP_API_REV);
        break;
    case CMD_WATCH_START:
        s->alive_ns = (int64_t)MAX(ldl_le_p(m + MSG_DATA), 4) * SCALE_MS / 4;
        dsp_wr(s, STATUS_BLOCK + STATUS_WATCHED, 1);
        dm642_alive(s);
        break;
    case CMD_WATCH_STOP:
        dsp_wr(s, STATUS_BLOCK + STATUS_WATCHED, 0);
        timer_del(s->alive);
        break;
    case CMD_MIXER_OPEN:
        stl_le_p(m + 4, MIXER_HANDLE);
        break;
    case CMD_MIXER_INFO:
        stl_le_p(m + MSG_DATA, MIXER_BLOCK);
        stw_le_p(m + MSG_DATA + 4, MIXER_SIZE);
        break;
    case CMD_MIXER_ROUTE:
        dm642_routes(s, MIXER_BLOCK);
        break;
    }
    return dm642_reply(s, m);
}

static void model_run(void *opaque)
{
    MMI3GDM642 *s = opaque;
    bool sent = false;

    if (!s->running) {
        s->running = true;
        if ((dsp_rd(s, BOOT_BLOCK) & 0xffff) == BOOT_MAGIC) {
            dm642_boot(s);
        }
        return;
    }
    for (int i = 0; i < NR_QUEUES; i++) {
        Queue *q = &s->q[i];
        uint8_t m[MSG_SIZE];
        uint32_t rd;

        if (!q->msgs || q->dir != TO_DSP) {
            continue;
        }
        while ((rd = dsp_rd(s, q->rd)) != dsp_rd(s, q->wr) &&
               rd < QUEUE_LEN) {
            memcpy(m, dsp_mem(s, q->msgs + rd * MSG_SIZE, MSG_SIZE), MSG_SIZE);
            dsp_wr(s, q->rd, (rd + 1) % QUEUE_LEN);
            sent |= dm642_command(s, q->prio, m);
        }
    }
    if (sent) {
        dm642_raise(s);
    }
}

static uint64_t host_reg_read(MMI3GDM642 *s, hwaddr reg)
{
    switch (reg) {
    case HSR:
        return s->hsr | (qatomic_read(&s->soc_irq) ? HSR_INTSRC : 0);
    case HDCR:
        return s->hdcr;
    case DSPP:
        return s->dspp;
    }
    return 0;
}

static void host_reg_write(MMI3GDM642 *s, hwaddr reg, uint32_t val)
{
    switch (reg) {
    case HSR:
        s->hsr = (s->hsr & ~(HSR_INTAM | (val & HSR_INTSRC))) |
                 (val & HSR_INTAM);
        if (val & HSR_INTSRC) {
            qatomic_set(&s->soc_irq, 0);
        }
        dm642_update_irq(s);
        return;
    case HDCR:
        s->hdcr = val & HDCR_WARMRESET;
        if (s->real) {
            if (val & HDCR_WARMRESET) {
                real_reset(s);
                dm642_update_irq(s);
                qemu_log_mask(LOG_UNIMP, "dm642: warm reset\n");
            } else if (val & HDCR_DSPINT) {
                real_scan(s);
                dm642_dspint(s->soc);
                real_kick(s);
            }
            return;
        }
        if (val & HDCR_WARMRESET) {
            timer_del(s->timer);
            timer_del(s->alive);
            s->running = false;
            memset(s->q, 0, sizeof(s->q));
            dm642_media_reset(s->media);
            s->hsr &= ~HSR_INTSRC;
            dm642_update_irq(s);
            qemu_log_mask(LOG_UNIMP, "dm642: warm reset\n");
        } else if (val & HDCR_DSPINT) {
            timer_mod(s->timer, qemu_clock_get_ns(QEMU_CLOCK_VIRTUAL) +
                      DSP_LATENCY_NS);
        }
        return;
    case DSPP:
        s->dspp = val & 0x3ff;
        return;
    }
}

static uint64_t window_read(void *opaque, hwaddr addr, unsigned size)
{
    MMI3GDM642 *s = opaque;
    uint8_t *p = dsp_mem(s, s->dspp << 22 | addr, size);

    return p ? ldn_le_p(p, size) : 0;
}

static void window_write(void *opaque, hwaddr addr, uint64_t val,
                         unsigned size)
{
    MMI3GDM642 *s = opaque;
    uint32_t dsp = s->dspp << 22 | addr;
    uint8_t *p = dsp_mem(s, dsp, size);

    if (p) {
        stn_le_p(p, size, val);
    } else {
        qemu_log_mask(LOG_GUEST_ERROR, "dm642: write to unmapped 0x%08x\n",
                      dsp);
    }
}

static uint64_t regs_read(void *opaque, hwaddr addr, unsigned size)
{
    MMI3GDM642 *s = opaque;
    uint64_t v;

    if (addr >= HOST_REGS && addr < HOST_REGS + 12) {
        return host_reg_read(s, addr - HOST_REGS);
    }
    v = ldn_le_p(s->regstore + addr, size);
    qemu_log_mask(LOG_UNIMP, "dm642: read 0x%08" HWADDR_PRIx "/%u -> 0x%"
                  PRIx64 "\n", REGS_BASE + addr, size, v);
    return v;
}

static void regs_write(void *opaque, hwaddr addr, uint64_t val, unsigned size)
{
    MMI3GDM642 *s = opaque;

    if (addr >= HOST_REGS && addr < HOST_REGS + 12) {
        host_reg_write(s, addr - HOST_REGS, val);
        return;
    }
    qemu_log_mask(LOG_UNIMP, "dm642: write 0x%08" HWADDR_PRIx "/%u = 0x%"
                  PRIx64 "\n", REGS_BASE + addr, size, val);
    stn_le_p(s->regstore + addr, size, val);
}

static uint64_t io_read(void *opaque, hwaddr addr, unsigned size)
{
    return host_reg_read(opaque, addr);
}

static void io_write(void *opaque, hwaddr addr, uint64_t val, unsigned size)
{
    host_reg_write(opaque, addr, val);
}

static const MemoryRegionOps window_ops = {
    .read = window_read,
    .write = window_write,
    .endianness = DEVICE_LITTLE_ENDIAN,
    .valid.min_access_size = 1,
    .valid.max_access_size = 4,
};

static const MemoryRegionOps regs_ops = {
    .read = regs_read,
    .write = regs_write,
    .endianness = DEVICE_LITTLE_ENDIAN,
    .valid.min_access_size = 1,
    .valid.max_access_size = 4,
};

static const MemoryRegionOps io_ops = {
    .read = io_read,
    .write = io_write,
    .endianness = DEVICE_LITTLE_ENDIAN,
    .valid.min_access_size = 4,
    .valid.max_access_size = 4,
};

static void dm642_realize(PCIDevice *d, Error **errp)
{
    MMI3GDM642 *s = MMI3G_DM642(d);

    pci_set_byte(d->config + PCI_INTERRUPT_PIN, 1);
    if (s->real) {
        real_init(s);
    } else {
        s->l2 = g_malloc0(L2_SIZE);
        s->sdram = g_malloc0(SDRAM_SIZE);
    }
    s->regstore = g_malloc0(REGS_SIZE);
    s->timer = timer_new_ns(QEMU_CLOCK_VIRTUAL, model_run, s);
    s->alive = timer_new_ns(QEMU_CLOCK_VIRTUAL, dm642_alive, s);
    s->media = dm642_media_new(&(DM642MediaOps) {
        .mem = media_mem, .reply = media_reply, .post = media_post,
        .opaque = s, .pci = d,
    });
    memory_region_init_io(&s->window, OBJECT(s), &window_ops, s,
                          "dm642-window", WINDOW_SIZE);
    memory_region_init_io(&s->regs, OBJECT(s), &regs_ops, s, "dm642-regs",
                          REGS_SIZE);
    memory_region_init_io(&s->io, OBJECT(s), &io_ops, s, "dm642-io", 16);
    pci_register_bar(d, 0, PCI_BASE_ADDRESS_SPACE_MEMORY |
                     PCI_BASE_ADDRESS_MEM_PREFETCH, &s->window);
    pci_register_bar(d, 1, PCI_BASE_ADDRESS_SPACE_MEMORY, &s->regs);
    pci_register_bar(d, 2, PCI_BASE_ADDRESS_SPACE_IO, &s->io);
}

static const Property dm642_properties[] = {
    DEFINE_PROP_BOOL("real", MMI3GDM642, real, false),
    DEFINE_PROP_BOOL("wait", MMI3GDM642, wait, true),
};

static void dm642_class_init(ObjectClass *klass, const void *data)
{
    PCIDeviceClass *k = PCI_DEVICE_CLASS(klass);

    device_class_set_props(DEVICE_CLASS(klass), dm642_properties);
    k->realize = dm642_realize;
    k->vendor_id = 0x104c;
    k->device_id = 0x9065;
    k->class_id = 0xff00;
}

static const TypeInfo dm642_types[] = {
    {
        .name           = TYPE_MMI3G_DM642,
        .parent         = TYPE_PCI_DEVICE,
        .instance_size  = sizeof(MMI3GDM642),
        .class_init     = dm642_class_init,
        .interfaces = (const InterfaceInfo[]) {
            { INTERFACE_CONVENTIONAL_PCI_DEVICE },
            { },
        },
    },
};

DEFINE_TYPES(dm642_types)
