/* asmtree-cflags: -O0 -fomit-frame-pointer */
#include "nvaudio_line.h"

struct nv_item {
    char pad[12];
    unsigned flags;
    char pad2[20 - 16];
    void *active;
};

struct nv_node {
    struct nv_item *it;
    struct nv_node *next;
};

struct dbg {
    char pad[0x34];
    struct nv_node *iolist;
    int verbose;
    int dsp_users;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define NV ((struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(lvl, fmt, ...) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

#define TRACE0(lvl, fmt) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self()); \
    else \
        DBG->verbose = DBG->verbose

struct nv_event {
    int code;
    int x4;
    int x8;
    int xc;
};

struct pos_info {
    int valid;
    char pad[20 - 4];
    int speed;
    char pad2[36 - 24];
    long long len;
    char rest[64 - 44];
};

struct track_info {
    char pad[4];
    long long x4;
    char pad1[20 - 12];
    char *next_path;
    char pad2[40 - 24];
    char *path;
    unsigned flags;
    char rest[64 - 48];
};

struct nv_track {
    void *owner;
    char pad[20 - 4];
    char ptm_mutex[8];
    char pad1[72 - 28];
    int thread;
    char pad1a[80 - 76];
    int count;
    char pad2[100 - 84];
    unsigned state;
    char pad3[0x7c - 104];
    struct pos_info pos;
    struct track_info a;
    char pad4[0xef4 - 0xfc];
    int pending;
};

extern const char fmt_s[] __asm__("nvaudio_id3_fmt_s");
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern const char msg_ptm_mutex[] __asm__("a2dp_status_thread_gr_stop_mutex");
extern const char msg_dsp_mutex[] __asm__("nvaudio_id3_dsp_mutex");
extern const char msg_dsp_cond[] __asm__("nvaudio_id3_dsp_cond");
extern char dsp_mutex[] __asm__("dsp_mutex");
extern char dsp_cond[] __asm__("dsp_cond");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
void *memset(void *d, int c, unsigned n);
int pthread_cond_broadcast(void *c);
int pthread_detach(int t);
int pthread_cond_wait(void *c, void *m);
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
int nv_wait(void *c, const char *cname, void *m, const char *mname) __asm__("FUN_08062924");
int nv_track_flush(struct nv_track *t, int all) __asm__("FUN_0805b6d0");
void nv_emit(void *owner, int what, void *data, int len) __asm__("FUN_0807b580");

int nv_track_reset_speed(struct nv_track *t) __asm__("FUN_0805c8a4");
void *nv_track_thread(void *arg) __asm__("FUN_0805c98c");
void nv_track_term(struct nv_track *t) __asm__("FUN_0805d1e0");
void nv_track_close(struct nv_track *t) __asm__("FUN_0805d2b8");
void nv_term_all(void) __asm__("FUN_0805d390");

int nv_track_reset_speed(struct nv_track *t)
{
    int r = 0;

    TRACE(0, fmt_s, "DCMD STOP() processed");
    if (nv_lock(t->ptm_mutex, msg_ptm_mutex, src_file, LINE(2404)) == 0) {
        if (t->count != 1)
            r = nv_track_flush(t, 1);
        t->pos.speed = 1000;
        nv_unlock(t->ptm_mutex, msg_ptm_mutex);
    }
    return r;
}

void *nv_track_thread(void *arg)
{
    struct nv_track *t = (struct nv_track *)arg;
    struct nv_event ev;

    TRACE(0, "%.8s  (( %d )) \nSTOPIT THREAD ADDED to graph %p\n", arg);
    nv_lock(dsp_mutex, msg_dsp_mutex, src_file, LINE(2417));
    while ((t->state & 26) == 0) {
        TRACE(0, "%.8s  (( %d )) \ngraph %p SLEEPING \n", arg);
        nv_wait(dsp_cond, msg_dsp_cond, dsp_mutex, msg_dsp_mutex);
        TRACE(0, "%.8s  (( %d )) \nWokeup graph %p\n", arg);
    }
    nv_unlock(dsp_mutex, msg_dsp_mutex);
    if (t->state & 16) {
        nv_lock(t->ptm_mutex, msg_ptm_mutex, src_file, LINE(2426));
        nv_unlock(t->ptm_mutex, msg_ptm_mutex);
        t->state &= ~16;
        nv_lock(dsp_mutex, msg_dsp_mutex, src_file, LINE(2429));
        if (t->state & 2) {
            t->state &= ~2;
            memset(&ev, 0, 16);
            ev.code = 0x40002;
            t->a.flags |= 0x2000;
            nv_emit(t->owner, 8, &ev, 16);
            if (NV->dsp_users > 0 && --NV->dsp_users == 0) {
                TRACE(0, "%.8s  (( %d )) terming player count at 0 kicking... %d (%p)\n", DBG->dsp_users, DBG);
                pthread_cond_broadcast(dsp_cond);
            }
        }
        nv_unlock(dsp_mutex, msg_dsp_mutex);
        t->thread = -1;
        pthread_detach(pthread_self());
        TRACE(0, "%.8s  (( %d )) \nKicked \"STOPIT\" THREAD DETACHED from graph %p\n", arg);
        TRACE(0, fmt_s, "/stopit");
        return 0;
    }
    if (t->state & 2) {
        if (t->pending) {
            t->pending--;
            t->a.next_path = t->a.path;
            t->a.path = 0;
            t->a.x4 = t->pos.len;
        } else {
            memset(&ev, 0, 16);
            ev.code = 0x40002;
            t->a.flags |= 0x2000;
            nv_emit(t->owner, 8, &ev, 16);
        }
    }
    nv_unlock(dsp_mutex, msg_dsp_mutex);
    TRACE(0, "%.8s  (( %d )) graph %p is going to stop\n", arg);
    TRACE(0, fmt_s, "stopit: pre stop mutex lock");
    if (nv_lock(t->ptm_mutex, msg_ptm_mutex, src_file, LINE(2469)) == 0) {
        if (t->count != 1) {
            TRACE(0, fmt_s, "stopping");
            nv_track_flush(t, 0);
        }
        nv_unlock(t->ptm_mutex, msg_ptm_mutex);
        TRACE(0, fmt_s, "stopit: post stop");
        t->state &= ~8;
        if (t->state & 2) {
            TRACE(0, fmt_s, "in DSP_ABORT");
            nv_lock(dsp_mutex, msg_dsp_mutex, src_file, LINE(2479));
            if (NV->dsp_users > 0 && --NV->dsp_users == 0) {
                TRACE(0, "%.8s  (( %d )) terming player count at 0 kicking... %d (%p)\n", DBG->dsp_users, DBG);
                pthread_cond_broadcast(dsp_cond);
            }
            t->state &= ~2;
            nv_unlock(dsp_mutex, msg_dsp_mutex);
        }
    }
    t->thread = -1;
    pthread_detach(pthread_self());
    TRACE(0, "%.8s  (( %d )) \nSTOPIT THREAD DETACHED from graph %p\n", arg);
    TRACE(0, fmt_s, "/stopit");
    return 0;
}

void nv_track_term(struct nv_track *t)
{
    nv_lock(dsp_mutex, msg_dsp_mutex, src_file, LINE(2496));
    TRACE(0, fmt_s, "Aborting stop thread");
    t->state |= 16;
    pthread_cond_broadcast(dsp_cond);
    nv_unlock(dsp_mutex, msg_dsp_mutex);
}

void nv_track_close(struct nv_track *t)
{
    nv_lock(dsp_mutex, msg_dsp_mutex, src_file, LINE(2504));
    TRACE(0, fmt_s, "Player abort!!");
    t->state |= 8;
    pthread_cond_broadcast(dsp_cond);
    nv_unlock(dsp_mutex, msg_dsp_mutex);
}

void nv_term_all(void)
{
    struct nv_node *n = NV->iolist;

    TRACE(0, fmt_s, "handle_dsp_abort");
    nv_lock(dsp_mutex, msg_dsp_mutex, src_file, LINE(2514));
    while (n) {
        if (n->it->active && (n->it->flags & 32)) {
            n->it->flags |= 2;
            NV->dsp_users++;
            n->it->active = 0;
        }
        n = n->next;
    }
    TRACE(0, "%.8s  (( %d )) terming count at %d\n", DBG->dsp_users);
    TRACE0(0, "%.8s  (( %d )) start terming process\n");
    pthread_cond_broadcast(dsp_cond);
    while (NV->dsp_users > 0) {
        TRACE(0, "%.8s  (( %d )) waiting for terming players to hit 0... at %d (%p)\n", DBG->dsp_users, DBG);
        pthread_cond_wait(dsp_cond, dsp_mutex);
    }
    TRACE0(0, "%.8s  (( %d )) terming players all report stopped\n");
    nv_unlock(dsp_mutex, msg_dsp_mutex);
    TRACE(0, fmt_s, "/handle_dsp_abort");
}
