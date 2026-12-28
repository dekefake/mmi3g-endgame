/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x08380798)


extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
int pthread_cond_wait(void *c, void *m);
}

int mutex_lock_dbg(void *m, const char *name, const char *file, int line) __asm__("FUN_0804f3c0");
int mutex_unlock_dbg(void *m, const char *name) __asm__("FUN_0804f4e0");
int cond_wait_dbg(void *c, const char *cname, void *m, const char *mname) __asm__("FUN_0804f5d4");

int mutex_lock_dbg(void *m, const char *name, const char *file, int line)
{
    int r;

    if (DBG->verbose > 8)
        printf("%.8s  (( %d )) \tlocking %p...%s TID (( %d ))", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), m, name, pthread_self());
    else
        DBG->verbose = DBG->verbose;
    r = pthread_mutex_lock(m);
    if (DBG->verbose > 8)
        printf("%.8s  (( %d )) \t%s (%p) locked by TID (( %d   (%s @ %d)\n", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), name, m, pthread_self(), file,
               line);
    else
        DBG->verbose = DBG->verbose;
    return r;
}

int mutex_unlock_dbg(void *m, const char *name)
{
    int r;

    if (DBG->verbose > 8)
        printf("%.8s  (( %d )) unlocking %p...%s", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), m, name);
    else
        DBG->verbose = DBG->verbose;
    r = pthread_mutex_unlock(m);
    if (DBG->verbose > 8)
        printf("%.8s  (( %d )) ... UNLOCKED! by TID:  %d ))\n", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), pthread_self());
    else
        DBG->verbose = DBG->verbose;
    return r;
}

int cond_wait_dbg(void *c, const char *cname, void *m, const char *mname)
{
    int r;

    if (DBG->verbose > 8)
        printf("%.8s  (( %d )) Waiting on %s\t %p, unlocking %s\t %p. TID:  %d ))\n", ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), cname, c, mname, m,
               pthread_self());
    else
        DBG->verbose = DBG->verbose;
    r = pthread_cond_wait(c, m);
    return r;
}
