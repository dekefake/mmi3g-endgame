/* asmtree-cflags: -gcc=2.95 -qnx -O1 */
#include <stddef.h>
#include "mediafs.h"
#include "../iom_class.h"

struct mfs_param {
    unsigned id;
    unsigned short off;
    char name[8];
    unsigned char count;
    char values[37];
};
void mfs_error(struct mfs *m, int code, const char *fmt, ...) __asm__("FUN_0804a7a0");
int FUN_0807e720(int h);
int FUN_0807eca0(int h);

struct mfs_seek {
    int a;
    int b;
    long long off;
};

struct mfs_dll {
    int x0;
    int x4;
    int x8;
    void *config;
};

struct pthread_attr {
    char x[76];
};

struct sched_param {
    int sched_priority;
    int sched_curpriority;
    int reserved[8];
};

struct mfs_pstate {
    int x[6];
};

struct mfs_blk24 {
    int x[6];
};

struct mfs_blk16 {
    int x[4];
};

typedef struct {
    long *next_o;
    long *next_o_limit;
    float *next_fp;
    float *next_fp_limit;
    long *next_stack;
} va_list;

#define va_start(AP, LASTARG) \
    __extension__ ({ \
        (AP).next_fp = (float *)__builtin_saveregs(); \
        (AP).next_fp_limit = (AP).next_fp + (__builtin_args_info(1) < 8 ? 8 - __builtin_args_info(1) : 0); \
        (AP).next_o = (long *)(AP).next_fp_limit; \
        (AP).next_o_limit = (AP).next_o + (__builtin_args_info(0) < 4 ? 4 - __builtin_args_info(0) : 0); \
        (AP).next_stack = (long *)__builtin_next_arg(LASTARG); \
    })

struct mfs_trans {
    int a;
    int b;
    long long t;
};

struct mfs_meta {
    long long id;
    void *values;
    void *keys;
};

struct mfs_cfg {
    int x0;
    void *config;
};

struct mfs_errinfo {
    int code;
    int a;
    int b;
    int c;
};

int strcmp(const char *a, const char *b);
int clock_gettime(int id, struct timespec *ts);
void FUN_0807d800(int h, struct mfs_info *info, int n);
int mfs_tick(struct mfs *m) __asm__("FUN_08046000");
const struct mfs_param *mfs_find_param(const char *name) __asm__("FUN_08046120");
unsigned short mfs_poll(struct mfs *m, unsigned short mask) __asm__("FUN_08046180");
void *memset(void *s, int c, unsigned n);
int snd_mixer_group_read(int h, void *group);
int snd_mixer_group_write(int h, void *group);
int snd_pcm_open_preferred(int *h, int *card, int *dev, int mode);
int snd_mixer_open(int *h, int card, int dev);
int snd_pcm_close(int h);
void mfs_log(const char *mod, int level, const char *fmt, ...) __asm__("FUN_0807c420");
int FUN_0807e760(int);
int FUN_0807b580(int h, int cmd, void *buf, int len);
int mfs_check(struct mfs *m) __asm__("FUN_08046300");
int mfs_start(struct mfs *m, int mute) __asm__("FUN_08046440");
int mfs_audio_open(struct mfs *m) __asm__("FUN_080465c0");
int mfs_resume(struct mfs *m) __asm__("FUN_080466a0");
int mfs_autostart(struct mfs *m) __asm__("FUN_080466e0");
void mfs_seek(struct mfs *m, int off) __asm__("FUN_08046740");
void mfs_update_size(struct mfs *m) __asm__("FUN_080467e0");
void mfs_nop(void) __asm__("FUN_08046840");
int mfs_check_gone(struct mfs *m) __asm__("FUN_08046860");
int pthread_mutex_lock(struct pthread_mutex *m);
int pthread_mutex_unlock(struct pthread_mutex *m);
int pthread_cond_wait(struct pthread_cond *c, struct pthread_mutex *m);
int pthread_cond_timedwait(struct pthread_cond *c, struct pthread_mutex *m, const struct timespec *t);
void FUN_0807ba00(int h);
void FUN_0807ba40(int h);
int FUN_0807e480(int h);
int FUN_0807e620(int h);
int FUN_0807e6e0(int h, char **bufs);
int FUN_0807db00(int h, char **bufs);
void *mfs_status_thread(void *arg) __asm__("FUN_08046920");
void *malloc(unsigned n);
void free(void *p);
long strtol(const char *s, char **end, int base);
int pthread_mutex_init(struct pthread_mutex *m, const void *attr);
int pthread_mutex_destroy(struct pthread_mutex *m);
const char *config_get(void *config, const char *key) __asm__("FUN_080781c0");
struct mfs_class *mfs_class_create(struct mfs_dll *dll) __asm__("FUN_08046fc0");
void mfs_class_destroy(struct mfs_class *c) __asm__("FUN_080470c0");
int pthread_cond_init(struct pthread_cond *c, const void *attr);
int pthread_cond_destroy(struct pthread_cond *c);
int pthread_cond_signal(struct pthread_cond *c);
int pthread_attr_init(struct pthread_attr *a);
int pthread_attr_destroy(struct pthread_attr *a);
int pthread_attr_setinheritsched(struct pthread_attr *a, int v);
int pthread_attr_setschedpolicy(struct pthread_attr *a, int v);
int pthread_attr_setschedparam(struct pthread_attr *a, const struct sched_param *p);
int pthread_create(int *tid, const struct pthread_attr *a, void *(*fn)(void *), void *arg);
int pthread_join(int tid, void **ret);
void *calloc(unsigned n, unsigned size);
int snd_pcm_plugin_flush(int h, int ch);
int snd_mixer_close(int h);
int FUN_0807dbe0(struct pthread_mutex *m, struct pthread_cond *c, void *t);
void FUN_0807e240(int);
void FUN_0807e080(int);
void FUN_0807dc80(int);
struct mfs *mfs_create(struct mfs_class *c, int h, int x4) __asm__("FUN_08047120");
void mfs_destroy(struct mfs *m) __asm__("FUN_08047300");
int strncmp(const char *a, const char *b, unsigned n);
char *strncpy(char *d, const char *s, unsigned n);
int FUN_0807de00(int h, const char *dev, int timeout);
int mfs_set_device(struct mfs *m, const char *dev) __asm__("FUN_08047460");
int mfs_set_input_device(struct mfs *m, const char *name) __asm__("FUN_08047700");
void *memcpy(void *d, const void *s, unsigned n);
int mfs_set_volume(struct mfs *m, int idx, const void *val) __asm__("FUN_080478a0");
int mfs_get_volume(struct mfs *m, int idx, void *val) __asm__("FUN_080479a0");
int FUN_0807e840(int h, int timeout);
int mfs_play(struct mfs *m) __asm__("FUN_08047a80");
int mfs_stop(struct mfs *m) __asm__("FUN_08047e20");
int FUN_0807eb40(int h, int what, int *val);
int mfs_save_state(struct mfs *m, int what, int val) __asm__("FUN_08048120");
int FUN_0807eba0(int h, int a, int b);
int mfs_restore_state(struct mfs *m, int a, int b) __asm__("FUN_08048380");
int mfs_get_time(struct mfs *m, struct mfs_stat *out) __asm__("FUN_080486c0");
int mfs_get_status(struct mfs *m, struct mfs_pstate *out) __asm__("FUN_080489c0");
int mfs_set_play_speed(struct mfs *m, int speed) __asm__("FUN_08048a80");
int FUN_0807d840(int h, int cmd);
int mfs_send_command(struct mfs *m, int cmd) __asm__("FUN_08048de0");
int mfs_set_time_notification(struct mfs *m, int v) __asm__("FUN_080490a0");
int mfs_get_time_notification(struct mfs *m, int *v) __asm__("FUN_08049180");
int mfs_seek_time(struct mfs *m) __asm__("FUN_08049200");
int FUN_0807e120(int h, int a, long long id);
int mfs_attach_input(struct mfs *m, int a, long long id) __asm__("FUN_08049240");
int mfs_detach_input(struct mfs *m) __asm__("FUN_08049420");
int mfs_get_capabilities(struct mfs *m, unsigned set, unsigned clr) __asm__("FUN_08049520");
int mfs_attach_output(struct mfs *m, int idx, int *out) __asm__("FUN_08049600");
int mfs_detach_output(struct mfs *m, int idx) __asm__("FUN_080498c0");
int FUN_0807ed20(int h, int track);
int mfs_seek_title(struct mfs *m, int track) __asm__("FUN_080499a0");
int mfs_seek_chapter(struct mfs *m) __asm__("FUN_08049ce0");
int mfs_get_chapter_time(struct mfs *m, struct mfs_stat *st, struct mfs_blk24 *b) __asm__("FUN_08049d20");
int mfs_get_device_info(struct mfs *m, struct mfs_blk16 *b) __asm__("FUN_08049e00");
int mfs_get_title_info(struct mfs *m, int title, struct mfs_blk16 *b) __asm__("FUN_08049ec0");
int mfs_get_chapter_info(struct mfs *m, int title, int chapter, struct mfs_blk24 *b) __asm__("FUN_08049fa0");
int memcmp(const void *a, const void *b, unsigned n);
unsigned strlen(const char *s);
int FUN_0807d780(int h, int v);
int FUN_0807d700(int h, int v);
int mfs_set_resource(struct mfs *m, const char *name, const char *value, int len) __asm__("FUN_0804a080");

struct graph_class;

int snprintf(char *buf, unsigned n, const char *fmt, ...);
int mfs_get_resource(struct mfs *m, const char *name, char *buf, int len) __asm__("FUN_0804a380");
int mfs_set_transition(struct mfs *m, const struct mfs_trans *t) __asm__("FUN_0804a480");
int FUN_0807da80(char **bufs, const char *file);
int mfs_get_transition(struct mfs *m, struct mfs_trans *t) __asm__("FUN_0804a560");
int mfs_get_buffering_status(struct mfs *m, int *n) __asm__("FUN_0804a5a0");
struct mfs_meta *mfs_get_track_info(struct mfs *m, const char *file, struct mfs_meta *md) __asm__("FUN_0804a5c0");
void mfs_release_track_info(struct mfs *m) __asm__("FUN_0804a6c0");
unsigned long strtoul(const char *s, char **end, int base);
int graph_register(void *dll, const struct graph_class *funcs, struct mfs_cfg *cfg) __asm__("FUN_08078b00");
int mfs_dll_init(void *dll, struct mfs_cfg *cfg) __asm__("FUN_0804a6e0");

static const char module_name[] = "mediafs_2wire";
static unsigned mfs_tick_ms;

int mfs_tick(struct mfs *m)
{
    unsigned long long ns;

    if (m->flags & 8) {
        if (clock_gettime(0, &m->ts)) {
            mfs_error(m, 1, "clock_gettime failed.");
            return -1;
        }
        ns = m->ts.tv_nsec + (unsigned long long)mfs_tick_ms * 1000000;
        m->ts.tv_nsec = ns % 1000000000;
        m->ts.tv_sec += ns / 1000000000;
        m->flags |= 0x80;
    }
    return 0;
}

static inline int mfs_lock(struct mfs *m)
{
    int r;

    if ((r = pthread_mutex_lock(&m->mutex)) != 0) {
        mfs_error(m, 1, "mediafs graph mutex lock failed (err = %d).", r);
        return -1;
    }
    return 0;
}

static inline int mfs_signal(struct mfs *m, const char *who)
{
    int r;

    if ((r = pthread_cond_signal(&m->cond)) != 0) {
        mfs_error(m, 1, "%s failed to signal condvar (err =%d)", who, r);
        return -1;
    }
    return 0;
}

static inline int mfs_errno(struct mfs *m, int r)
{
    int rc;

    switch (r) {
    case 0:
        rc = 0;
        break;
    case 22:
        rc = -1;
        mfs_error(m, 0x20001, "mediafs module returned invalid parameter.");
        break;
    case 25:
    case 48:
    case 89:
        rc = -1;
        mfs_error(m, 0x10003, "mediafs module does not support this operation.");
        break;
    case 5:
        rc = -1;
        mfs_error(m, 0x50000, "mediafs module IO error.");
        break;
    case 16:
        rc = -1;
        mfs_error(m, 0x80002, "mediafs module unavailable.");
        break;
    case 9:
        rc = -1;
        mfs_error(m, 0x40001, "device no longer available.");
        break;
    case 260:
        rc = -1;
        mfs_error(m, 0x50000, "mediafs module timed out waiting for device.");
        break;
    default:
        rc = -1;
        mfs_error(m, 1, "mediafs module returned unknown error %d.", r);
        break;
    }
    return rc;
}

static const struct mfs_param mfs_params[2] = {
    { 0x80010e14, offsetof(struct mfs, x100), "shuffle", 5, "off\0tracks\0albums\0folder\0subfolder" },
    { 0x80010e16, offsetof(struct mfs, x101), "repeat", 5, "off\0track\0all\0folder\0subfolder" },
};

const struct mfs_param *mfs_find_param(const char *name)
{
    const struct mfs_param *d = mfs_params;

    do {
        if (strcmp(name, d->name) == 0)
            return d;
    } while (++d != mfs_params + 2);
    return 0;
}

unsigned short mfs_poll(struct mfs *m, unsigned short mask)
{
    FUN_0807d800(m->x34, &m->info, 1);
    if (mask) {
        if (mask & m->info.changed & 1) {
            m->x98 = m->info.x44;
            m->pos = m->info.st.size;
        }
        if (mask & m->info.changed & 2) {
            m->st = m->info.st;
            m->sub.t = m->xa8 = m->x1b0 = m->st.time;
            m->sub.x14 = m->info.x48;
        }
        if ((mask & m->info.changed & 8) && m->state > 1) {
            if (!(m->info.flags & 4))
                m->state = 1;
            else if ((m->info.flags & 4) && m->info.count == 0)
                m->state = 2;
            else if ((m->info.flags & 4) && m->info.count > 0)
                m->state = 4;
            m->sub.count = m->info.count;
            m->sub.flags |= (m->info.attr & 4) ? 1 : 0;
        }
        if (mask & m->info.changed & 0x20)
            m->x100 = m->info.x72;
        if (mask & m->info.changed & 0x40)
            m->x101 = m->info.x73;
    }
    return m->info.changed;
}

int mfs_check(struct mfs *m)
{
    struct mfs_seek s;
    int r;

    r = FUN_0807e760(m->x34);
    if (r == 9 || r == 48) {
        mfs_log(module_name, 2, "device is no longer available (err =%d)", r);
        m->state = 1;
        s.a = 0x40001;
        s.b = 1;
        s.off = r;
        FUN_0807b580(m->h, 8, &s, 16);
        FUN_0807b580(m->h, 4, &m->xb0, 24);
    } else {
        FUN_0807e720(m->x34);
        FUN_0807d800(m->x34, &m->info, 1);
        m->x98 = m->info.x44;
        m->pos = m->info.st.size;
        m->st = m->info.st;
        m->sub.t = m->xa8 = m->x1b0 = m->st.time;
        m->sub.x14 = m->info.x48;
    }
    return r;
}

int mfs_start(struct mfs *m, int mute)
{
    int r, range, a, b;
    unsigned fl;

    if ((r = snd_mixer_group_read(m->mixer, &m->group)) < 0) {
        r = -r;
        mfs_log(module_name, 2, "snd_mixer_group_read(\"%s\") failed (%d)", m->group.name, r);
        return r;
    }
    fl = m->flags;
    if (mute) {
        memset(m->group.values, 0, sizeof m->group.values);
        m->group.xfb8 = -1;
        fl |= 4;
    } else {
        range = m->group.max - m->group.min;
        a = b = m->sub.vol;
        if (m->sub.bal > 50)
            a -= b * (m->sub.bal - 50) / 50;
        else
            b -= b * (50 - m->sub.bal) / 50;
        m->group.values[0] = a * range / 100 + m->group.min;
        m->group.values[1] = b * range / 100 + m->group.min;
        m->group.xfb8 = 0;
        fl &= ~4;
    }
    if ((r = snd_mixer_group_write(m->mixer, &m->group)) < 0) {
        r = -r;
        mfs_log(module_name, 2, "snd_mixer_group_write(\"%s\") failed (%d)", m->group.name, r);
    } else
        m->flags = fl;
    return r;
}

int mfs_audio_open(struct mfs *m)
{
    int card = -1, dev = 0;
    int r;

    r = snd_pcm_open_preferred(&m->pcm, &card, &dev, 0x1002);
    if (r < 0) {
        r = -r;
        mfs_log(module_name, 2, "snd_pcm_open_preferred() failed (%d)", r);
    } else {
        r = snd_mixer_open(&m->mixer, card, 0);
        if (r >= 0)
            return 0;
        r = -r;
        mfs_log(module_name, 2, "snd_mixer_open() failed (%d)", r);
        snd_pcm_close(m->pcm);
    }
    m->pcm = 0;
    return r;
}

int mfs_resume(struct mfs *m)
{
    if ((m->flags & 6) == 2)
        return mfs_start(m, 1);
    return 0;
}

int mfs_autostart(struct mfs *m)
{
    int r = 0;

    if ((*(unsigned *)&m->flags & 6) == 6 && m->sub.xcb == 0 && m->state == 4 && m->group.name[0] != 0)
        r = mfs_start(m, 0);
    return r;
}

void mfs_seek(struct mfs *m, int off)
{
    struct mfs_seek s;

    FUN_0807eca0(m->x34);
    mfs_resume(m);
    m->state = 1;
    m->flags |= 0x20;
    s.a = 1;
    s.b = 1;
    s.off = off;
    FUN_0807b580(m->h, 8, &s, 16);
    FUN_0807b580(m->h, 4, &m->xb0, 24);
}

void mfs_update_size(struct mfs *m)
{
    m->st.size = 0;
    FUN_0807b580(m->h, 2, &m->st, 32);
    m->pos = m->st.size;
}

void mfs_nop(void)
{
}

int mfs_check_gone(struct mfs *m)
{
    struct mfs_seek s;
    int r;

    r = FUN_0807e760(m->x34);
    if (r == 9 || r == 48) {
        mfs_log(module_name, 2, "device is no longer available (err =%d)", r);
        m->state = 1;
        s.a = 0x40001;
        s.b = 1;
        s.off = r;
        FUN_0807b580(m->h, 8, &s, 16);
        FUN_0807b580(m->h, 4, &m->xb0, 24);
        return -1;
    }
    return 0;
}

void *mfs_status_thread(void *arg)
{
    struct mfs *m = arg;
    struct timespec ts;
    int rescan = 0;
    int err;
    unsigned long long ns;
    long long d;
    unsigned st;

    if ((err = pthread_mutex_lock(&m->mutex)) != 0) {
        mfs_log(module_name, 2, "mediafs graph mutex lock failed (err = %d).", err);
        mfs_seek(m, err);
        return 0;
    }
    while (m->h) {
        if (m->state == 0) {
            if ((err = pthread_cond_wait(&m->cond, &m->mutex)) != 0) {
                mfs_log(module_name, 2, "statusthread failed to wait on condvar (err =%d)", err);
                mfs_seek(m, err);
                pthread_mutex_unlock(&m->mutex);
                return 0;
            }
            continue;
        }
        if (m->info.attr & 1) {
            if ((err = clock_gettime(0, &ts)) != 0) {
                mfs_log(module_name, 2, "clock_gettime failed (err =%d)", err);
                mfs_seek(m, err);
                pthread_mutex_unlock(&m->mutex);
                return 0;
            }
            ns = ts.tv_nsec + 100000000LL;
            ts.tv_nsec = ns % 1000000000;
            ts.tv_sec += ns / 1000000000;
            if ((err = pthread_cond_timedwait(&m->cond, &m->mutex, &ts)) != 0 && err != 260) {
                mfs_log(module_name, 2, "statusthread failed timedwait on condvar (err =%d)", err);
                mfs_seek(m, err);
                pthread_mutex_unlock(&m->mutex);
                return 0;
            }
        } else {
            if (!(m->flags & 0x80) && (err = pthread_cond_wait(&m->cond, &m->mutex)) != 0) {
                mfs_log(module_name, 2, "statusthread failed to wait on condvar (err =%d)", err);
                mfs_seek(m, err);
                pthread_mutex_unlock(&m->mutex);
                return 0;
            }
            if ((m->flags & 0x80) && (err = pthread_cond_timedwait(&m->cond, &m->mutex, &m->ts)) != 0 && err != 260) {
                mfs_log(module_name, 2, "statusthread failed timedwait on condvar (err =%d)", err);
                mfs_seek(m, err);
                pthread_mutex_unlock(&m->mutex);
                return 0;
            }
        }
        if (!m->h)
            break;
        if (m->state > 1) {
            FUN_0807ba00(m->h);
            if (mfs_check_gone(m) == 0) {
                if (m->flags & 0x40) {
                    if (FUN_0807e480(m->x34)) {
                        st = m->state;
                        mfs_poll(m, 0xffff);
                        if ((st == 4 || st == 2) && (st = m->state) == 1) {
                            ((void (*)())mfs_nop)(m);
                            FUN_0807b580(m->h, st, &m->xb0, 8);
                            FUN_0807b580(m->h, 5, 0, 0);
                        }
                        FUN_0807b580(m->h, 4, &m->xb0, 24);
                    }
                    if (FUN_0807e620(m->x34)) {
                        mfs_resume(m);
                        mfs_poll(m, 0xffff);
                        m->st.size = m->xf8;
                        FUN_0807b580(m->h, 2, &m->st, 32);
                        m->pos = m->st.size;
                        FUN_0807b580(m->h, 1, &m->xb0, 8);
                        FUN_0807b580(m->h, 5, &m->xb0, 8);
                        FUN_0807b580(m->h, 4, &m->xb0, 24);
                    }
                }
                if (FUN_0807e720(m->x34)) {
                    ((void (*)())mfs_nop)(m);
                    if (m->flags & 0x100)
                        m->xb0 = (unsigned)m->info.x44;
                    FUN_0807b580(m->h, 3, &m->xb0, 8);
                    if (m->flags & 8) {
                        m->flags &= ~0x10;
                        if (FUN_0807db00(m->x34, m->ptra)) {
                            m->flags |= 0x10;
                            FUN_0807b580(m->h, 14, &m->st.size, 8);
                        } else {
                            rescan = 1;
                        }
                    }
                    mfs_poll(m, 0xffff);
                    mfs_update_size(m);
                }
                if (m->flags & 8) {
                    if (FUN_0807e6e0(m->x34, m->ptra)) {
                        m->flags |= 0x10;
                        FUN_0807b580(m->h, 14, &m->st.size, 8);
                    } else if ((*(unsigned *)&m->flags & 0x90) == 0x80) {
                        FUN_0807b580(m->h, 14, &m->st.size, 8);
                    }
                }
                mfs_poll(m, 0xffff);
                if (m->notify) {
                    d = m->st.size - m->pos;
                    if (d >= (unsigned)m->notify || -d >= (unsigned)m->notify) {
                        FUN_0807b580(m->h, 2, &m->st, 32);
                        m->pos = m->st.size;
                    }
                }
            }
            FUN_0807ba40(m->h);
        } else if ((m->flags & 0x80) && mfs_check_gone(m) == 0 && (m->flags & 8)) {
            if (FUN_0807e6e0(m->x34, m->ptra)) {
                m->flags |= 0x10;
                FUN_0807b580(m->h, 14, &m->st.size, 8);
            } else if (!(m->flags & 0x10)) {
                FUN_0807b580(m->h, 14, &m->st.size, 8);
            }
        }
        m->flags &= ~0x80;
        if (rescan) {
            if (mfs_tick(m) == -1) {
                mfs_log(module_name, 2, "statusthread couldn't arm timeout.");
                mfs_seek(m, 5);
                pthread_mutex_unlock(&m->mutex);
                return 0;
            }
            rescan = 0;
        }
    }

    pthread_mutex_unlock(&m->mutex);
    return 0;
}

struct mfs_class *mfs_class_create(struct mfs_dll *dll)
{
    struct mfs_class *c;
    const char *s;
    char *end;
    long v;

    c = malloc(sizeof *c);
    if (c) {
        s = config_get(dll->config, "play-status-prio");
        if (s == 0 || (v = strtol(s, &end, 0)) <= 0 || v > 0x7fff || *end != 0) {
            mfs_log(module_name, 2, "The global setting '%s' is missing or has an invalid value", "play-status-prio");
        } else {
            c->prio = v;
            c->b = 0;
            c->a = 0;
            if (pthread_mutex_init(&c->mutex, 0) == 0)
                return c;
            mfs_log(module_name, 2, "Couldn't create graph class mutex.");
        }
    } else
        mfs_log(module_name, 2, "Couldn't allocate graph class struct.");
    return 0;
}

void mfs_class_destroy(struct mfs_class *c)
{
    if (c->b)
        mfs_log(module_name, 2, "cleanup() called before all the graphs have been destroyed!");
    pthread_mutex_destroy(&c->mutex);
    free(c);
}

struct mfs *mfs_create(struct mfs_class *c, int h, int x4)
{
    struct mfs *m;
    struct pthread_attr attr;
    struct sched_param param;
    int i;

    m = calloc(1, sizeof *m);
    if (m) {
        m->h = h;
        m->cls = c;
        m->x4 = x4;
        m->sub.vol = 50;
        m->sub.bal = 50;
        m->sub.count = 1000;
        m->state = 0;
        m->flags = 4;
        m->sub.x24 = 1;
        m->x9c = 1;
        for (i = 0; i < 6; i++) {
            m->ptra[i] = m->bufa[i];
            m->ptrb[i] = m->bufb[i];
        }
        if (pthread_mutex_init(&m->mutex, 0) == 0) {
            if (pthread_cond_init(&m->cond, 0) == 0) {
                param.sched_priority = c->prio;
                pthread_attr_init(&attr);
                pthread_attr_setinheritsched(&attr, 2);
                pthread_attr_setschedpolicy(&attr, 1);
                pthread_attr_setschedparam(&attr, &param);
                if (pthread_create(&m->tid, &attr, mfs_status_thread, m) == 0) {
                    pthread_attr_destroy(&attr);
                    if ((m->x34 = FUN_0807dbe0(&m->mutex, &m->cond, &m->xf8)) != 0) {
                        pthread_mutex_lock(&c->mutex);
                        m->id = ++c->a;
                        c->b++;
                        pthread_mutex_unlock(&c->mutex);
                        return m;
                    }
                } else
                    pthread_attr_destroy(&attr);
                pthread_cond_destroy(&m->cond);
            }
            pthread_mutex_destroy(&m->mutex);
        }
        free(m);
    }
    return 0;
}

void mfs_destroy(struct mfs *m)
{
    struct mfs_class *c;

    pthread_mutex_lock(&m->mutex);
    FUN_0807d800(m->x34, &m->info, 1);
    if (m->info.flags & 2) {
        if (m->state == 4) {
            FUN_0807eca0(m->x34);
            m->state = 1;
            FUN_0807b580(m->h, 4, &m->xb0, 24);
        }
        FUN_0807e240(m->x34);
    }
    if (m->pcm) {
        mfs_resume(m);
        snd_pcm_plugin_flush(m->pcm, 0);
        snd_mixer_close(m->mixer);
        snd_pcm_close(m->pcm);
    }
    m->h = 0;
    pthread_cond_signal(&m->cond);
    pthread_mutex_unlock(&m->mutex);
    pthread_join(m->tid, 0);
    pthread_mutex_lock(&m->mutex);
    FUN_0807e080(m->x34);
    pthread_mutex_unlock(&m->mutex);
    FUN_0807dc80(m->x34);
    pthread_cond_destroy(&m->cond);
    pthread_mutex_destroy(&m->mutex);
    c = m->cls;
    free(m);
    pthread_mutex_lock(&c->mutex);
    c->b--;
    pthread_mutex_unlock(&c->mutex);
}

int mfs_set_device(struct mfs *m, const char *dev)
{
    int r;

    if ((r = pthread_mutex_lock(&m->mutex)) == 0) {
        if ((r = FUN_0807de00(m->x34, dev, m->sub.count)) == 0) {
            mfs_poll(m, 0x60);
            m->state = 1;
            m->flags &= ~0x10;
            if (mfs_signal(m, "mediafs_graph_set_device") == -1) {
                pthread_mutex_unlock(&m->mutex);
                return -1;
            }
        }
        pthread_mutex_unlock(&m->mutex);
    }
    return mfs_errno(m, r);
}

int mfs_set_input_device(struct mfs *m, const char *name)
{
    struct mfs_group saved;
    int r;

    if (mfs_lock(m) == 0) {
        if (strncmp(m->group.name, name, 32) != 0
            && (m->pcm != 0 || (*name != 0 && (r = mfs_audio_open(m)) == 0))) {
            saved = m->group;
            mfs_resume(m);
            strncpy(m->group.name, name, 32);
            if (*name != 0) {
                if ((r = mfs_start(m, m->sub.xcb != 0 || m->state != 4)) != 0) {
                    m->group = saved;
                    mfs_autostart(m);
                    mfs_error(m, 1, "apply_volume failed with %d.", r);
                }
            } else
                mfs_error(m, 0x20001, "Empty device string specified.");
        } else
            mfs_error(m, 1, "Problem setting up mixer.");
        pthread_mutex_unlock(&m->mutex);
    }
    return -1;
}

int mfs_set_volume(struct mfs *m, int idx, const void *val)
{
    int rc;

    if (mfs_lock(m) != 0)
        return -1;
    if (idx != 0 || !(m->flags & 2)) {
        mfs_error(m, 0x20001, "Invalid parameter.");
        rc = -1;
    } else {
        memcpy(&m->sub.vol, val, 4);
        if (m->group.name[0] == 0)
            rc = 0;
        else if ((rc = mfs_start(m, m->sub.xcb)) != 0) {
            mfs_error(m, 1, "apply_volume failed.");
            rc = -1;
        }
    }
    pthread_mutex_unlock(&m->mutex);
    return rc;
}

int mfs_get_volume(struct mfs *m, int idx, void *val)
{
    int rc;

    if (mfs_lock(m) != 0)
        return -1;
    if (idx != 0 || !(m->flags & 2)) {
        mfs_error(m, 0x20001, "Invalid parameter.");
        rc = -1;
    } else {
        memcpy(val, &m->sub.vol, 4);
        rc = 0;
    }
    pthread_mutex_unlock(&m->mutex);
    return rc;
}

static inline int mfs_seeking(struct mfs *m)
{
    int r;

    if (m->flags & 0x20)
        r = -1;
    else
        r = 0;
    return r;
}

int mfs_play(struct mfs *m)
{
    int r = 0;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    if (m->state == 1) {
        if (m->sub.count == 0) {
            m->state = 2;
            FUN_0807b580(m->h, 4, &m->xb0, 24);
        } else if ((r = FUN_0807e840(m->x34, m->sub.count)) == 0) {
            m->state = 4;
            m->flags |= 0x40;
            if (mfs_poll(m, 0xffff) & 8)
                FUN_0807b580(m->h, 4, &m->xb0, 24);
            mfs_autostart(m);
            if (mfs_signal(m, "mediafs_graph_play") == -1) {
                pthread_mutex_unlock(&m->mutex);
                return -1;
            }
            if ((m->flags & 8) && FUN_0807db00(m->x34, m->ptra) != 0) {
                m->flags |= 0x10;
                FUN_0807b580(m->h, 14, &m->st.size, 8);
            }
            mfs_update_size(m);
        }
        if (r == 0)
            r = mfs_check(m);
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_stop(struct mfs *m)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    mfs_poll(m, 0xffff);
    if ((r = FUN_0807eca0(m->x34)) == 0) {
        m->flags &= ~0x40;
        if (mfs_poll(m, 0xffff) & 8)
            FUN_0807b580(m->h, 4, &m->xb0, 24);
        else if (m->state == 2) {
            m->state = 1;
            FUN_0807b580(m->h, 4, &m->xb0, 24);
        }
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_save_state(struct mfs *m, int what, int val)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (m->state <= 1)
        mfs_error(m, 0x20002, "Disc not playing, no restore data");
    else {
        r = FUN_0807eb40(m->x34, what, &val);
        if (r == 0)
            goto done;
        mfs_errno(m, r);
    }
    pthread_mutex_unlock(&m->mutex);
    return -1;
done:
    pthread_mutex_unlock(&m->mutex);
    return val;
}

int mfs_restore_state(struct mfs *m, int a, int b)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    if ((r = FUN_0807eba0(m->x34, a, b)) == 0) {
        m->flags |= 0x40;
        mfs_poll(m, 0xffff);
        FUN_0807b580(m->h, 4, &m->xb0, 24);
        if (mfs_signal(m, "mediafs_graph_restore_state") == -1) {
            pthread_mutex_unlock(&m->mutex);
            return -1;
        }
        if ((*(unsigned *)&m->flags & 0x18) == 8 && FUN_0807db00(m->x34, m->ptra) != 0) {
            m->flags |= 0x10;
            FUN_0807b580(m->h, 14, &m->st.size, 8);
        }
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_get_time(struct mfs *m, struct mfs_stat *out)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    r = 0;
    if (m->state == 0) {
        mfs_error(m, 0x20002, "Graph isn't playing.");
        r = -1;
    } else {
        if (m->state != 4 || (r = FUN_0807e760(m->x34)) == 0) {
            mfs_poll(m, 0xffff);
            *out = m->st;
        }
        r = mfs_errno(m, r);
    }
    pthread_mutex_unlock(&m->mutex);
    return r;
}

int mfs_get_status(struct mfs *m, struct mfs_pstate *out)
{
    int rc;

    if (mfs_lock(m) == 0) {
        *out = *(struct mfs_pstate *)&m->xb0;
        pthread_mutex_unlock(&m->mutex);
        rc = 0;
    } else
        rc = -1;
    return rc;
}

int mfs_set_play_speed(struct mfs *m, int speed)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    r = 0;
    if (speed != m->sub.count) {
        if (m->state <= 1)
            m->sub.count = speed;
        else if ((r = FUN_0807e840(m->x34, speed)) == 0) {
            m->flags |= 0x40;
            mfs_poll(m, 0xffff);
            FUN_0807b580(m->h, 4, &m->xb0, 24);
            if (mfs_signal(m, "mediafs_graph_set_play_speed") == -1) {
                pthread_mutex_unlock(&m->mutex);
                return -1;
            }
            if ((*(unsigned *)&m->flags & 0x18) == 8 && FUN_0807db00(m->x34, m->ptra) != 0) {
                m->flags |= 0x10;
                FUN_0807b580(m->h, 14, &m->st.size, 8);
            }
        }
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_send_command(struct mfs *m, int cmd)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    r = FUN_0807d840(m->x34, cmd);
    if (mfs_signal(m, "mediafs_graph_send_command") == -1) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_set_time_notification(struct mfs *m, int v)
{
    if (mfs_lock(m) == 0) {
        m->notify = v;
        if (mfs_signal(m, "mediafs_graph_set_time_notification") != -1) {
            pthread_mutex_unlock(&m->mutex);
            return 0;
        }
        pthread_mutex_unlock(&m->mutex);
    }
    return -1;
}

int mfs_get_time_notification(struct mfs *m, int *v)
{
    int rc;

    if (mfs_lock(m) == 0) {
        *v = m->notify;
        pthread_mutex_unlock(&m->mutex);
        rc = 0;
    } else
        rc = -1;
    return rc;
}

int mfs_seek_time(struct mfs *m)
{
    mfs_error(m, 0x10003, "Seeking not supported by mediafs devices.");
    return -1;
}

int mfs_attach_input(struct mfs *m, int a, long long id)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    if ((r = FUN_0807e120(m->x34, a, id)) == 0) {
        m->flags = (m->flags | 1) & ~0x10;
        m->xb0 = m->st.id = id;
        if (mfs_tick(m) == -1) {
            pthread_mutex_unlock(&m->mutex);
            return -1;
        }
        if (mfs_signal(m, "mediafs_graph_attach_input") == -1) {
            pthread_mutex_unlock(&m->mutex);
            return -1;
        }
        mfs_poll(m, 0);
    } else if (r == 12)
        mfs_error(m, 0x80001, "Couldn't save URL.");
    else if (r == 16)
        mfs_error(m, 0x20002, "Input already attached.");
    else if (r == 9)
        mfs_error(m, 0x20002, "No device attached yet.  Unable to attach an input.");
    if (r != 0)
        r = -1;
    pthread_mutex_unlock(&m->mutex);
    return r;
}

int mfs_detach_input(struct mfs *m)
{
    int rc;

    if (mfs_lock(m) != 0)
        return -1;
    if (!(m->flags & 1)) {
        mfs_error(m, 0x20002, "No input to detach.");
        rc = -1;
    } else if (m->state > 1) {
        mfs_error(m, 0x20002, "Can't detach input while playing");
        rc = -1;
    } else {
        m->flags &= ~0x11;
        m->xb0 = m->st.id = 0;
        rc = 0;
        FUN_0807e240(m->x34);
        mfs_poll(m, 0xffff);
    }
    pthread_mutex_unlock(&m->mutex);
    return rc;
}

int mfs_get_capabilities(struct mfs *m, unsigned set, unsigned clr)
{
    int caps = 1;

    if (mfs_lock(m) != 0)
        return -1;
    if (!(m->info.attr & 2)) {
        caps |= 12;
        m->flags |= 0x100;
    }
    if (set & 2)
        m->flags |= 8;
    else if (clr & 2)
        m->flags &= ~0x18;
    if (m->flags & 8)
        caps |= 2;
    pthread_mutex_unlock(&m->mutex);
    return caps;
}

int mfs_attach_output(struct mfs *m, int idx, int *out)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (m->flags & 2) {
        mfs_error(m, 0x20002, "Output already attached.");
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    if ((m->pcm != 0 || (r = mfs_audio_open(m)) == 0) && (r = mfs_autostart(m)) == 0) {
        m->flags |= 2;
        *out = 0;
    } else {
        mfs_log(module_name, 3, "No output set, pretending to have an output");
        m->flags |= 2;
        *out = 0;
        r = 0;
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_detach_output(struct mfs *m, int idx)
{
    int rc;

    if (mfs_lock(m) != 0)
        return -1;
    if (idx != 0 || !(m->flags & 2)) {
        mfs_error(m, 0x20002, "No output to detach.");
        rc = -1;
    } else {
        m->flags &= ~2;
        rc = 0;
    }
    pthread_mutex_unlock(&m->mutex);
    return rc;
}

int mfs_seek_title(struct mfs *m, int track)
{
    int r;

    if (mfs_lock(m) != 0)
        return -1;
    if (mfs_seeking(m) != 0) {
        pthread_mutex_unlock(&m->mutex);
        return -1;
    }
    if ((r = FUN_0807ed20(m->x34, track)) == 0 && (mfs_poll(m, 0xffff) & 1)) {
        FUN_0807b580(m->h, 3, &m->xb0, 8);
        if (m->flags & 8) {
            m->flags &= ~0x10;
            if (FUN_0807db00(m->x34, m->ptra) != 0) {
                m->flags |= 0x10;
                FUN_0807b580(m->h, 14, &m->st.size, 8);
            } else if ((r = mfs_tick(m)) != 0)
                mfs_log(module_name, 2, "Couldn't arm timeout.");
        }
        mfs_update_size(m);
    }
    pthread_mutex_unlock(&m->mutex);
    return mfs_errno(m, r);
}

int mfs_seek_chapter(struct mfs *m)
{
    mfs_error(m, 0x10003, "Seeking not supported by mediafs devices.");
    return -1;
}

int mfs_get_chapter_time(struct mfs *m, struct mfs_stat *st, struct mfs_blk24 *b)
{
    int rc;

    if (mfs_lock(m) == 0) {
        *st = m->st;
        *b = *(struct mfs_blk24 *)&m->x98;
        pthread_mutex_unlock(&m->mutex);
        rc = 0;
    } else
        rc = -1;
    return rc;
}

int mfs_get_device_info(struct mfs *m, struct mfs_blk16 *b)
{
    int rc;

    if (mfs_lock(m) == 0) {
        *b = *(struct mfs_blk16 *)&m->sub.x14;
        pthread_mutex_unlock(&m->mutex);
        rc = 0;
    } else
        rc = -1;
    return rc;
}

int mfs_get_title_info(struct mfs *m, int title, struct mfs_blk16 *b)
{
    int rc;

    if (mfs_lock(m) != 0)
        return -1;
    if (title != m->x98) {
        mfs_error(m, 0x10003, "Only current title information is available.");
        rc = -1;
    } else {
        *b = *(struct mfs_blk16 *)&m->sub.x24;
        rc = 0;
    }
    pthread_mutex_unlock(&m->mutex);
    return rc;
}

int mfs_get_chapter_info(struct mfs *m, int title, int chapter, struct mfs_blk24 *b)
{
    int rc;

    if (mfs_lock(m) != 0)
        return -1;
    if (title != m->x98) {
        mfs_error(m, 0x10003, "Can't get chapter info for non-current chapter.");
        rc = -1;
    } else if (chapter != 0) {
        mfs_error(m, 0x20001, "Only chapter 0 is valid.");
        rc = -1;
    } else {
        *b = *(struct mfs_blk24 *)&m->x98;
        rc = 0;
    }
    pthread_mutex_unlock(&m->mutex);
    return rc;
}

int mfs_set_resource(struct mfs *m, const char *name, const char *value, int len)
{
    int r = 22;
    struct {
        unsigned char v;
    } i;
    const char *v;
    const struct mfs_param *p;

    p = mfs_find_param(name);
    if (p && len && value[len - 1] == 0) {
        v = p->values;
        i.v = 0;
        while (memcmp(value, v, len) != 0 && ++i.v != p->count)
            v += strlen(v) + 1;
        if (i.v != p->count) {
            unsigned short off = p->off;

            pthread_mutex_lock(&m->mutex);
            ((unsigned char *)m)[off] = i.v;
            if (strcmp(name, "shuffle") == 0)
                r = FUN_0807d780(m->x34, m->x100);
            else if (strcmp(name, "repeat") == 0)
                r = FUN_0807d700(m->x34, m->x101);
            pthread_mutex_unlock(&m->mutex);
        }
    }
    return mfs_errno(m, r);
}

int mfs_get_resource(struct mfs *m, const char *name, char *buf, int len)
{
    const struct mfs_param *p;
    const char *v;
    unsigned char i;
    int r;

    p = mfs_find_param(name);
    if (p == 0) {
        mfs_error(m, 0x10001, "Resource not available on this graph.");
        r = -1;
    } else {
        pthread_mutex_lock(&m->mutex);
        i = ((unsigned char *)m)[p->off];
        if (i >= p->count)
            r = snprintf(buf, len, "bad(%d)", i);
        else {
            v = p->values;
            while (i != 0) {
                v += strlen(v) + 1;
                i--;
            }
            strncpy(buf, v, len);
            r = strlen(v) + 1;
        }
        pthread_mutex_unlock(&m->mutex);
    }
    return r;
}

int mfs_set_transition(struct mfs *m, const struct mfs_trans *t)
{
    if (mfs_lock(m) == 0) {
        m->xf8 = t->t;
        if (mfs_signal(m, "mediafs_graph_set_transition") != -1) {
            pthread_mutex_unlock(&m->mutex);
            return 0;
        }
        pthread_mutex_unlock(&m->mutex);
    }
    return -1;
}

int mfs_get_transition(struct mfs *m, struct mfs_trans *t)
{
    t->t = m->xf8;
    t->a = 0;
    t->b = 0;
    return 0;
}

int mfs_get_buffering_status(struct mfs *m, int *n)
{
    *n = 2;
    return 0;
}

struct mfs_meta *mfs_get_track_info(struct mfs *m, const char *file, struct mfs_meta *md)
{
    pthread_mutex_lock(&m->mutex);
    if (file == 0 && m->state == 0) {
        mfs_error(m, 0x20002, "No file specified and no track playing.");
        pthread_mutex_unlock(&m->mutex);
        return 0;
    }
    if (file != 0) {
        if (FUN_0807da80(m->ptrb, file) == 0) {
            md->id = 0;
            md->keys = m->pe20;
            md->values = m->ptrb;
        } else {
            mfs_error(m, 0x20002, "Error occurred getting metadata for %s.", file);
            return 0;
        }
    } else {
        md->id = m->xb0;
        md->keys = m->x188;
        if (m->flags & 0x10)
            md->values = m->ptra;
    }
    return md;
}

void mfs_release_track_info(struct mfs *m)
{
    pthread_mutex_unlock(&m->mutex);
}

static const struct graph_funcs mfs_graph = {
    mfs_create, mfs_destroy, mfs_set_resource, mfs_get_resource, mfs_attach_input, mfs_detach_input,
    mfs_get_capabilities, mfs_play, mfs_stop, mfs_get_time, mfs_get_status, mfs_set_play_speed, mfs_send_command,
    mfs_set_time_notification, mfs_get_time_notification, mfs_seek_time, mfs_set_transition, mfs_get_transition,
    mfs_get_track_info, mfs_release_track_info, 0, mfs_get_buffering_status,
};

static const struct output_funcs mfs_output = {
    mfs_attach_output, mfs_detach_output, mfs_set_volume, mfs_get_volume,
};

static const struct input_funcs mfs_input = {
    mfs_set_input_device,
};

static const struct device_funcs mfs_device = {
    mfs_set_device, mfs_get_device_info, mfs_get_title_info, mfs_get_chapter_info, mfs_seek_title, mfs_seek_chapter,
    mfs_get_chapter_time, mfs_save_state, mfs_restore_state,
};

static const struct graph_class mediafs_class = {
    module_name, 1, mfs_class_create, mfs_class_destroy, &mfs_graph, &mfs_output, 0, &mfs_device, 0, 0, &mfs_input,
};

int mfs_dll_init(void *dll, struct mfs_cfg *cfg)
{
    const char *s;
    char *end;
    long v;

    s = config_get(cfg->config, "metadata-timeout");
    if (s == 0 || (v = strtoul(s, &end, 0)) < 0 || v > 0x7fffffff || *end != 0) {
        mfs_log(module_name, 2, "The '%s' setting is missing or has an invalid value", "metadata-timeout");
        return -1;
    }
    mfs_tick_ms = v;
    return graph_register(dll, &mediafs_class, cfg);
}

const struct module_funcs mediafs_2wire = {
    mfs_dll_init,
};
