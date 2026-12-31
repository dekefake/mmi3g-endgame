#include "dsp.h"
#include "pcipic.h"

#define LINE __attribute__((aligned(128)))
#define CHUNK 57600u
#define TIMEOUT_MS 20
#define MAX_AGE_MS 40
#define LUMA (PCIPIC_WIDTH * PCIPIC_HEIGHT)
#define CHROMA (LUMA / 2)

struct pcipic_ctl ctl LINE __attribute__((section(".ctl")));
struct pcipic_state state LINE __attribute__((section(".state"))) = { PCIPIC_MAGIC };

static struct pcipic_status status LINE;

static struct {
    unsigned plane[3];
    unsigned decoded_ms;
    unsigned started_ms;
    unsigned at;
    unsigned index;
    unsigned serial;
    unsigned segment_ms;
    unsigned segment_len;
    unsigned short loaded;
    unsigned short active;
} job LINE;

static struct {
    unsigned plane[3];
    unsigned decoded_ms;
    unsigned serial;
    unsigned set;
} next;

static struct {
    unsigned beat;
    unsigned ms;
    unsigned alive;
} lease;

static unsigned *sched;
static unsigned inside;

static int wanted(void)
{
    unsigned now = ts_time_get();

    nv_cache_inv(&ctl, sizeof(ctl));
    if (*(volatile unsigned *)&ctl.magic != PCIPIC_MAGIC) {
        lease.alive = 0;
        return 0;
    }
    if (*(volatile unsigned *)&ctl.beat != lease.beat) {
        lease.beat = ctl.beat;
        lease.ms = now;
        lease.alive = 1;
    }
    if (now - lease.ms > PCIPIC_LEASE_MS)
        lease.alive = 0;
    return lease.alive;
}

static void publish(void)
{
    state.running = job.loaded;
    nv_cache_wbinv(&state, sizeof(state));
}

static void load_next(void)
{
    if (job.loaded || !next.set)
        return;
    job.plane[0] = next.plane[0];
    job.plane[1] = next.plane[1];
    job.plane[2] = next.plane[2];
    job.decoded_ms = next.decoded_ms;
    job.serial = next.serial;
    job.started_ms = ts_time_get();
    job.at = 0;
    job.loaded = 1;
    next.set = 0;
}

static unsigned segment(unsigned *dsp, unsigned *pci)
{
    unsigned plane, off, size, left;

    if (job.at == PCIPIC_BYTES) {
        *dsp = (unsigned)(unsigned long)&status;
        *pci = ctl.status;
        return sizeof(status);
    }
    if (job.at < LUMA) {
        plane = 0;
        off = job.at;
        size = LUMA;
    } else if (job.at < LUMA + CHROMA) {
        plane = 1;
        off = job.at - LUMA;
        size = CHROMA;
    } else {
        plane = 2;
        off = job.at - LUMA - CHROMA;
        size = CHROMA;
    }
    *dsp = job.plane[plane] + off;
    *pci = ctl.buffer[job.index] + job.at;
    left = 0x1000000 - (*dsp & 0xffffff);
    if (size - off < left)
        left = size - off;
    return left < CHUNK ? left : CHUNK;
}

static void start(void)
{
    unsigned dsp, pci;

    if (inside || job.active || !sched || sched[SCHED_ACTIVE])
        return;
    load_next();
    if (!job.loaded)
        return;
    if (!wanted() || ts_time_get() - job.decoded_ms > MAX_AGE_MS) {
        job.loaded = 0;
        state.dropped++;
        publish();
        return;
    }
    if (job.at == PCIPIC_BYTES) {
        status.seq = state.sent + 1;
        status.index = job.index;
        status.decoded_ms = job.decoded_ms;
        status.started_ms = job.started_ms;
        status.skipped = state.skipped;
        status.serial = job.serial;
    }
    job.segment_len = segment(&dsp, &pci);
    job.segment_ms = ts_time_get();
    job.active = 1;
    ts_timer_stop();
    pci_transfer_start(dsp, pci, job.segment_len, 1);
    ts_timer_start(TIMEOUT_MS);
    sched[SCHED_TIMER] = 1;
}

static void finish(void)
{
    unsigned ms;

    job.active = 0;
    if (!pci_transfer_finish()) {
        job.loaded = 0;
        state.failed++;
        publish();
        return;
    }
    if (job.at < PCIPIC_BYTES) {
        job.at += job.segment_len;
        return;
    }
    job.loaded = 0;
    job.index = job.index == PCIPIC_BUFFERS - 1 ? 0 : job.index + 1;
    state.sent++;
    ms = ts_time_get() - job.started_ms;
    if (ms > state.longest_ms)
        state.longest_ms = ms;
    publish();
}

int pcipic_sched(unsigned *s, unsigned in_interrupt)
{
    unsigned key = ts_interrupts_disable();
    int r;

    sched = s;
    if (job.active) {
        if ((pci_control() & 7) && ts_time_get() - job.segment_ms < TIMEOUT_MS) {
            ts_timer_stop();
            ts_timer_start(TIMEOUT_MS);
            s[SCHED_TIMER] = 1;
            ts_interrupts_restore(key);
            return 0;
        }
        finish();
    }
    if (!in_interrupt) {
        if (s[SCHED_ACTIVE]) {
            ts_interrupts_restore(key);
            return 0;
        }
        ts_timer_stop();
    }
    inside++;
    ts_interrupts_restore(key);
    r = transfer_scheduler_run(s, in_interrupt);
    key = ts_interrupts_disable();
    inside--;
    start();
    ts_interrupts_restore(key);
    return r;
}

int pcipic_queue(void *codec, struct picture *pic)
{
    unsigned key = ts_interrupts_disable();

    if (wanted()) {
        state.pictures++;
        if (next.set)
            state.skipped++;
        next.plane[0] = pic->plane[0];
        next.plane[1] = pic->plane[1];
        next.plane[2] = pic->plane[2];
        next.decoded_ms = ts_time_get();
        next.serial = picture_serial() + 1;
        next.set = 1;
        start();
    }
    ts_interrupts_restore(key);
    return video_display_queue_picture(codec, pic);
}
