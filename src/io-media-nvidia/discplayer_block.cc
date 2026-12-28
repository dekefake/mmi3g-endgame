/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: pthread_cond_signal=0x08045024 pthread_cond_wait=0x08045c54 */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807f8)

#define TRACEL(level, fmt, ...) \
    if (DBG->verbose > level) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct dp_block {
    int value;
    char mutex[8];
    char cond[8];
};

extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int pthread_cond_signal(void *c);
int pthread_cond_wait(void *c, void *m);
}
int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");

void dp_block_kick(struct dp_block *b, int v) __asm__("FUN_08077904");
int dp_block_wait(struct dp_block *b, int v) __asm__("FUN_08077a20");

void dp_block_kick(struct dp_block *b, int v)
{
    TRACEL(6, fmt_line, "block kicking...");
    dp_mutex_lock(b->mutex, "&mutex", "/home/builder/cruisecontrol-bin/projects/mediaware_12.7/svn/services/io-media/graph/nvaudio/nvidia_graphs.h", 357);
    b->value = v;
    pthread_cond_signal(b->cond);
    TRACEL(6, fmt_line, "...kicked!");
    dp_mutex_unlock(b->mutex, "&mutex");
}

int dp_block_wait(struct dp_block *b, int v)
{
    if (v == 2) {
        TRACEL(6, fmt_line, "uop_async.Wait() waiting on kick");
        pthread_cond_wait(b->cond, b->mutex);
        return b->value;
    }
    return v;
}
