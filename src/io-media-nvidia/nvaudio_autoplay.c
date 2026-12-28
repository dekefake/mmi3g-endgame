/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(fmt, msg)                                                                    \
    do {                                                                                   \
        if (DBG->verbose > 0)                                                              \
            printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), msg); \
        else                                                                               \
            DBG->verbose = DBG->verbose;                                                   \
    } while (0)

struct graph {
    char pad0[0x14];
    char stop_mutex[0x4c - 0x14];
    int autoplay;
    int state;
    char pad1[0x128 - 0x54];
    unsigned flags;
};

extern const char fmt_trace[] __asm__("nvaudio_id3_fmt_s");

long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int pthread_detach(int t);
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
void nv_track_open(struct graph *g, int x) __asm__("FUN_08059164");

void *nvaudio_autoplay_thread(void *arg) __asm__("FUN_08050b6c");

void *nvaudio_autoplay_thread(void *arg)
{
    struct graph *g = arg;

    TRACE(fmt_trace, "Auto play... near gapless transition");
    g->flags |= 8;
    pthread_mutex_lock(g->stop_mutex);
    if (g->state > 1)
        nv_track_open(g, 0);
    else
        TRACE(fmt_trace, "Autoplay cancelled due to explicit stop command");
    pthread_mutex_unlock(g->stop_mutex);
    TRACE(fmt_trace, "/Auto play");
    g->autoplay = -1;
    pthread_detach(pthread_self());
    return 0;
}
