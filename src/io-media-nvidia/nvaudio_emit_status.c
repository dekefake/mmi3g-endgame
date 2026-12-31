/* asmtree-cflags: -O0 -fomit-frame-pointer */
#include "nvaudio_line.h"

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

struct graph {
    void *owner;
    char pad0[0x24 - 4];
    char event_mutex[0x2c];
    int state;
    char pad1[0x90 - 0x54];
    int speed;
    char pad2[4];
    long long track;
};

struct status {
    long long track;
    int state;
    int speed;
    char pad[8];
};

const char nvaudio_emit_status_gr_event_mutex[] = "&gr->event_mutex";
extern const char src_file[] __asm__("nvaudio_id3_src_file");

long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int mutex_lock_dbg(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int mutex_unlock_dbg(void *m, const char *name) __asm__("FUN_08062830");
void iom_emit_event(void *owner, int type, void *data, int size) __asm__("FUN_0807b580");

void nvaudio_emit_status(struct graph *g) __asm__("FUN_08050a24");

void nvaudio_emit_status(struct graph *g)
{
    struct status ev;

    ev.track = g->track;
    ev.speed = g->speed;
    ev.state = g->state;
    mutex_lock_dbg(g->event_mutex, nvaudio_emit_status_gr_event_mutex, src_file, LINE(474));
    if (DBG->verbose > 0)
        printf("%.8s  (( %d )) Emitting IOM_EV_STATUS with playstate = %s, speed = %d\n", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(),
               g->state == 1 ? "STOPPED" : g->state == 4 ? "PLAYING" : g->state == 2 ? "PAUSED" : "IDLE",
               g->speed);
    else
        DBG->verbose = DBG->verbose;
    iom_emit_event(g->owner, 4, &ev, sizeof ev);
    mutex_unlock_dbg(g->event_mutex, nvaudio_emit_status_gr_event_mutex);
}
