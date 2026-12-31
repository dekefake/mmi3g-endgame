/* asmtree-cflags: -O0 -fomit-frame-pointer */
#include "nvaudio_line.h"

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(level, fmt, ...)                                                                     \
    do {                                                                                           \
        if (DBG->verbose > level)                                                                  \
            printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
        else                                                                                       \
            DBG->verbose = DBG->verbose;                                                           \
    } while (0)

typedef unsigned long long u64 __attribute__((aligned(4)));

struct pos {
    long long track;
    unsigned long long ptm;
    unsigned long long duration;
    unsigned long long pad;
};

struct graph {
    void *owner;
    char pad0[8];
    void *graph;
    void *filter;
    char pad1a[0x1c - 0x14];
    char gr_mutex[8];
    char event_mutex[0x2c];
    int state;
    char pad1[4];
    char x58[0xc];
    unsigned flags64;
    char pad2[0x7c - 0x68];
    unsigned interval;
    char pad3[8];
    unsigned long long scan;
    int speed;
    char pad4[4];
    struct pos pos;
    char pad5[0xbc - 0xb8];
    struct {
        char pad[0xc];
        u64 last;
        const char *a;
        char pad1[0x10];
        const char *b;
        unsigned flags;
    } run;
    char pad6[0x128 - 0xec];
    unsigned flags128;
};

const char nvaudio_on_ptm_nmsdk_onptm_orig_lld[] = "%.8s  (( %d )) nMSDK:OnPtm orig == %lld";
const char nvaudio_on_ptm_llu_llu[] = "%.8s  (( %d ))  (%llu/%llu)\n";
const char nvaudio_on_ptm_emitting_eof_based_on_remaining_ptm[] = "%.8s  (( %d )) Emitting EOF based on remaining ptm (%lld) being < 3 seconds: EOF             EOF            EOF           EOF          EOF          EOF";
const char nvaudio_on_ptm_gr_gr_mutex[] = "&gr->gr_mutex";
const char nvaudio_on_ptm_onend_flagged_track_for_finished_eve[] = "\tOnEnd: flagged track for finished event";
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern const char msg_gr_event_mutex[] __asm__("nvaudio_emit_status_gr_event_mutex");
extern const char fmt_trace[] __asm__("nvaudio_id3_fmt_s");

long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int mutex_lock_dbg(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int mutex_unlock_dbg(void *m, const char *name) __asm__("FUN_08062830");
void iom_emit_event(void *owner, int type, void *data, int size) __asm__("FUN_0807b580");
void nvaudio_on_end(struct graph *g) __asm__("FUN_0805d2b8");
void nv_stop_request(void *x, int v) __asm__("FUN_0804c878");

void nvaudio_on_ptm(struct graph *g, long long ptm) __asm__("FUN_080549a0");

void nvaudio_on_ptm(struct graph *g, long long ptm)
{
    unsigned long long ms;
    int k;
    long long remain;

    TRACE(6, nvaudio_on_ptm_nmsdk_onptm_orig_lld, ptm);
    if (g->run.flags & 0x10) {
        if (ptm < 0)
            ms = 0;
        else
            ms = (unsigned long long)ptm / 90;
        TRACE(6, nvaudio_on_ptm_llu_llu, ms, g->pos.duration);
        if (g->speed < 0)
            remain = ms / ((k = g->speed / 1000) ? -k : 1);
        else
            remain = (g->pos.duration - ms) / ((k = g->speed / 1000) ? k : 1);
        if (!(g->run.flags & 2) && remain <= 2999) {
            g->run.flags |= 2;
            TRACE(0, nvaudio_on_ptm_emitting_eof_based_on_remaining_ptm, remain);
            iom_emit_event(g->owner, 1, &g->pos, 8);
        }
        if (remain <= 249 && (g->speed < 0 || !g->run.a || !(g->flags128 & 0x20000)) &&
            mutex_lock_dbg(g->gr_mutex, nvaudio_on_ptm_gr_gr_mutex, src_file, LINE(1260)) == 0) {
            if (!(g->run.flags & 0x60) && g->state > 1) {
                if (!(g->run.flags & 0x2000) && !(g->flags64 & 2) && !(g->run.flags & 0x200) && !g->run.a) {
                    g->run.flags |= 0x8000;
                    TRACE(0, fmt_trace, nvaudio_on_ptm_onend_flagged_track_for_finished_eve);
                }
                mutex_unlock_dbg(g->gr_mutex, nvaudio_on_ptm_gr_gr_mutex);
                TRACE(0, fmt_trace, "OnEnd: attempting stop");
                nvaudio_on_end(g);
            } else {
                nv_stop_request(g->x58, 1);
                mutex_unlock_dbg(g->gr_mutex, nvaudio_on_ptm_gr_gr_mutex);
            }
        }
        g->pos.ptm = ms;
        if (g->interval && ms - g->run.last >= g->interval) {
            TRACE(4, "%.8s  (( %d )) nVTrack: mme_track_id == %lld    OnPtm value == %lld / %lld\n", g->pos.track, ms, g->pos.duration);
            mutex_lock_dbg(g->event_mutex, msg_gr_event_mutex, src_file, LINE(1281));
            iom_emit_event(g->owner, 2, &g->pos, 32);
            g->run.last = ms;
            mutex_unlock_dbg(g->event_mutex, msg_gr_event_mutex);
        }
        if (g->scan && g->state > 1) {
            remain = g->speed < 0 ? (g->pos.duration - ms) / ((k = g->speed / 1000) ? -k : 1) : ms;
            TRACE(0, "%.8s  (( %d )) time from start = %llu\n", remain);
            if ((unsigned long long)remain >= g->scan) {
                TRACE(4, fmt_trace, "Exceeded scan time, aborting");
                g->run.flags |= 0x8000;
                nvaudio_on_end(g);
            }
        }
    } else {
        g->run.flags |= 0x10;
        TRACE(6, fmt_trace, "ptm_notify Setting <<<PTM_SEEN>>>");
    }
}
