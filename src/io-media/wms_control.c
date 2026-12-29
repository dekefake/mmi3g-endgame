/* asmtree-cflags: -gcc=2.95 -O2 -fno-common */
/* asmtree-syms: AoLog=0x080453f0 devctl=0x08045690 strdup=0x080458d0 strlen=0x08045d20 calloc=0x08045510 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c sprintf=0x08045aec pthread_mutex_init=0x08045d14 free=0x08045e64 pthread_join=0x08045dc8 pthread_mutex_destroy=0x08045c3c close=0x08045e10 open=0x08045d38 __get_errno_ptr=0x08045684 pthread_create=0x08045090 strcmp=0x08045a50 strcpy=0x08044fb8 select=0x080453b4 */
#include "ao_interface.h"

struct wms_mutex {
    int x[2];
};

struct wms_event {
    int type;
    int value;
};

struct wms_dev {
    int fd;
    char path[0x800];
    int quit;
    struct wms_mutex mutex;
    int tid;
    int state;
    int connected;
    int mode;
    int system;
    int battery;
    int info[3];
    int flags;
    int skip;
    int skip_group;
    int repeat;
    int shuffle;
    int scan;
    int eq;
    void (*notify)();
    int params;
    long long pos;
    long long len;
    struct ao_resource *res;
    int pad86c;
};

struct wms_filter {
    int type;
    char *name;
    int pad[2];
    struct wms_dev *dev;
    int pad2;
    void *graph;
};

struct wms_attrs {
    struct ao_resource a[16];
};

typedef unsigned int size_t;
void *calloc(size_t n, size_t size);

struct meta_tags {
    char *keys[255];
    void *values[255];
    unsigned fcc[255];
    int lens[255];
    int flags[255];
    int count;
};

struct wms_setting {
    int id;
    int value;
};

struct timeval {
    long tv_sec;
    long tv_usec;
};

typedef struct fd_set {
    int fds_bits[8];
} fd_set;

#define FD_SET(fd, p)   ((p)->fds_bits[(fd)/(sizeof(int)*8)] |= (1 << ((fd) % ((sizeof(int))*8))))
#define FD_ISSET(fd, p) ((p)->fds_bits[(fd)/(sizeof(int)*8)] & (1 << ((fd) % (sizeof(int)*8))))

void AoLog(int level, const char *fmt, ...);
int devctl(int fd, int dcmd, void *data, int size, int *info);
int wms_dcmd(void *dev, int dcmd, void *data, int size) __asm__("FUN_08088b60");
char *strdup(const char *s);
unsigned strlen(const char *s);
void meta_tag_add_text(struct meta_tags *t, const char *key, const char *value) __asm__("FUN_08088be0");
void meta_tag_add_int(struct meta_tags *t, const char *key, int value) __asm__("FUN_08088c80");
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
int wms_wait_event(struct wms_filter *f, struct wms_event *ev) __asm__("FUN_08088d20");
void wms_notify(struct wms_filter *f, int ev, int a, int b) __asm__("FUN_08088dc0");
int wms_next_track(void *dev) __asm__("FUN_08088de0");
int wms_prev_track(void *dev) __asm__("FUN_08088e20");
int wms_next_group(void *dev) __asm__("FUN_08088e60");
int wms_prev_group(void *dev) __asm__("FUN_08088ea0");
int sprintf(char *buf, const char *fmt, ...);
void free(void *p);
int pthread_mutex_init(void *m, void *attr);
int pthread_mutex_destroy(void *m);
int pthread_join(int tid, void **ret);
int pthread_create(int *tid, void *attr, void *(*fn)(void *), void *arg);
int open(const char *path, int flags, ...);
int close(int fd);
int *__get_errno_ptr(void);
void *wms_poller(struct wms_filter *h) __asm__("FUN_0808a020");
struct wms_filter *wms_create(void) __asm__("FUN_08088ee0");
int wms_destroy(struct wms_filter *h) __asm__("FUN_08089040");
int wms_start(struct wms_filter *h) __asm__("FUN_080890e0");
int wms_stop(struct wms_filter *h) __asm__("FUN_080892c0");
int wms_pause(struct wms_filter *h) __asm__("FUN_080893a0");
int wms_resume(struct wms_filter *h) __asm__("FUN_08089480");
int wms_status(struct wms_filter *h) __asm__("FUN_08089560");
int wms_scan_caps(struct wms_filter *h) __asm__("FUN_08089580");
int strcmp(const char *a, const char *b);
int wms_scan_forward(struct wms_filter *f, int speed, int x) __asm__("FUN_080895a0");
int wms_scan_backward(struct wms_filter *f, int speed, int x) __asm__("FUN_08089660");
int wms_scan_stop(struct wms_filter *f) __asm__("FUN_08089720");
int wms_meta_read(struct wms_filter *f, struct meta_tags **out) __asm__("FUN_080897e0");
void wms_meta_free(struct meta_tags *t) __asm__("FUN_08089940");
int wms_meta_find(struct meta_tags *t, const char *key, int n, void **value, unsigned *fcc, int *len) __asm__("FUN_080899e0");
int wms_meta_next(struct meta_tags *t, int *iter, char **key, void **value, unsigned *fcc, int *len) __asm__("FUN_08089aa0");
int wms_format_next(void *f, int *fmt, int *iter) __asm__("FUN_08089b20");
void wms_set_notify(struct wms_filter *f, void (*notify)(void)) __asm__("FUN_08089b60");
int wms_nop(void *f) __asm__("FUN_08089b80");
char *strcpy(char *d, const char *s);
void *memset(void *p, int c, unsigned n);
int select(int n, fd_set *r, fd_set *w, fd_set *e, struct timeval *tv);
int wms_get_params(void *graph, int *params) __asm__("FUN_080959e0");

static const struct ao_range_longlong range_time = {0, 86400000000LL, 1};
static const struct ao_range_int range_flag = {0, 1, 1};
static const int range_path_length = 2048;
static const struct ao_range_int range_state = {0, 5, 1};
static const struct ao_range_int range_unused = {0, 3, 1};
static const struct ao_range_int range_equalizer = {0, 3, 1};
static const struct ao_range_int range_repeat = {0, 3, 1};
static const struct ao_range_int range_shuffle = {0, 3, 1};
static const struct ao_range_int range_scan = {0, 3, 1};

#define WMS_OFFSET(member) ((int)&((struct wms_dev *)0)->member)

static const struct wms_attrs wms_resources = {{
    {"MM_WMS_NEXT", "WMS Next Track", WMS_OFFSET(skip), &range_flag, 0x30000001},
    {"MM_WMS_PREV", "WMS Previous Track", WMS_OFFSET(skip_group), &range_flag, 0x30000001},
    {"MM_WMS_SCAN_FWD", "WMS Scan Forward", 0, &range_flag, 0x30000001},
    {"MM_WMS_SCAN_RWD", "WMS Scan Backward", 0, &range_flag, 0x30000001},
    {"MM_WMS_NEXT_GROUP", "WMS Next Group", 0, &range_flag, 0x30000001},
    {"MM_WMS_PREV_GROUP", "WMS Previous Group", 0, &range_flag, 0x30000001},
    {"MM_WMS_PATH", "WMS File Path", WMS_OFFSET(path), &range_path_length, 0x30000004},
    {"Duration", "Duration", WMS_OFFSET(pos), &range_time, 0x10000002},
    {"Position", "Position", WMS_OFFSET(len), &range_time, 0x10000002},
    {"BatteryState", "BatteryState", WMS_OFFSET(battery), &range_state, 0x10000001},
    {"SystemState", "SystemState", WMS_OFFSET(system), &range_state, 0x10000001},
    {"EqualizerState", "EqualizerState", WMS_OFFSET(repeat), &range_equalizer, 0x10000001},
    {"RepeatState", "RepeatState", WMS_OFFSET(shuffle), &range_repeat, 0x10000001},
    {"ShuffleState", "ShuffleState", WMS_OFFSET(scan), &range_shuffle, 0x10000001},
    {"ScanState", "ScanState", WMS_OFFSET(eq), &range_scan, 0x10000001},
}};

int wms_dcmd(void *dev, int dcmd, void *data, int size)
{
    int err = 0;

    if (*(int *)dev < 0) {
        AoLog(2, "wms_control: can't send commands before device is open");
    } else {
        err = devctl(*(int *)dev, dcmd, data, size, (int *)err);
        if (err == 0)
            return 0;
        AoLog(2, "wms_control: dcmd %08X returned %d", dcmd, err);
    }
    return -1;
}

void meta_tag_add_text(struct meta_tags *t, const char *key, const char *value)
{
    if (t) {
        t->fcc[t->count] = 0x55544638;
        t->keys[t->count] = strdup(key);
        t->values[t->count] = strdup(value);
        t->lens[t->count] = strlen(t->values[t->count]);
        t->flags[t->count] = 1;
        t->count++;
    }
}

void meta_tag_add_int(struct meta_tags *t, const char *key, int value)
{
    if (t) {
        t->fcc[t->count] = 0x4e554d34;
        t->keys[t->count] = strdup(key);
        if ((t->values[t->count] = calloc(1, 4)) != 0) {
            t->lens[t->count] = 4;
            *(int *)t->values[t->count] = value;
            t->flags[t->count] = 1;
            t->count++;
        }
    }
}

int wms_wait_event(struct wms_filter *f, struct wms_event *ev)
{
    int ok;

    pthread_mutex_lock(&f->dev->mutex);
    ok = wms_dcmd(f->dev, 0x80080578, &ev, 8) == 0;
    if (ok) {
        f->dev->shuffle = ev->value;
        pthread_mutex_unlock(&f->dev->mutex);
        return ok;
    }
    AoLog(2, "wms_control: thread exiting on error (probably shouldn't)");
    pthread_mutex_unlock(&f->dev->mutex);
    return ok;
}

void wms_notify(struct wms_filter *f, int ev, int a, int b)
{
    if (f->dev->notify)
        f->dev->notify(f, ev, a, b);
}

int wms_next_track(void *dev)
{
    return wms_dcmd(dev, 0x50e, 0, 0);
}

int wms_prev_track(void *dev)
{
    return wms_dcmd(dev, 0x50f, 0, 0);
}

int wms_next_group(void *dev)
{
    return wms_dcmd(dev, 0x517, 0, 0);
}

int wms_prev_group(void *dev)
{
    return wms_dcmd(dev, 0x518, 0, 0);
}

static int wms_count = 0;

struct wms_filter *wms_create(void)
{
    struct wms_filter *h;
    struct ao_resource *a;
    char buf[20];

    h = calloc(1, sizeof *h);
    if (!h)
        return 0;
    sprintf(buf, "wms_control%d", ++wms_count);
    h->name = strdup(buf);
    if (!h->name)
        return (struct wms_filter *)wms_destroy(h);
    h->type = 2;
    h->dev = calloc(1, sizeof *h->dev);
    if (h->dev && !(!(h->dev->res = calloc(1, sizeof(struct wms_attrs))))) {
        *(struct wms_attrs *)h->dev->res = wms_resources;
        for (a = h->dev->res; a->name; a++)
            a->offset = (int)h->dev + a->offset;
        h->dev->fd = -1;
        h->dev->skip = 0;
        h->dev->skip_group = 0;
        h->dev->flags = 16;
        if (pthread_mutex_init(&h->dev->mutex, 0) == 0)
            return h;
    }
    wms_destroy(h);
    return 0;
}

int wms_destroy(struct wms_filter *h)
{
    if (!h)
        return -1;
    if (h->dev) {
        if (h->dev->fd != -1) {
            h->dev->quit = 1;
            pthread_join(h->dev->tid, 0);
            pthread_mutex_destroy(&h->dev->mutex);
            close(h->dev->fd);
            h->dev->fd = -1;
        }
        if (h->dev->res)
            free(h->dev->res);
        free(h->dev);
    }
    if (h->name)
        free(h->name);
    free(h);
    return 0;
}

int wms_start(struct wms_filter *h)
{
    int fd;
    int err;
    int mode;

    pthread_mutex_lock(&h->dev->mutex);
    fd = h->dev->fd;
    if (fd == -1) {
        if ((h->dev->fd = open(h->dev->path, 0)) == -1) {
            AoLog(2, "wms_control: could not open %s, error=%d", h->dev->path, *__get_errno_ptr());
            pthread_mutex_unlock(&h->dev->mutex);
            return 2;
        }
        AoLog(2, "wms_control: opened %s", h->dev->path);
        h->dev->quit = 0;
        err = pthread_create(&h->dev->tid, 0, wms_poller, h);
        if (err) {
            AoLog(2, "wms_control: could not create poller thread, error=%d", err);
            close(h->dev->fd);
            h->dev->fd = fd;
            pthread_mutex_unlock(&h->dev->mutex);
            return err;
        }
    }
    if ((err = wms_dcmd(h->dev, 0x4004051e, &h->dev->connected, 4)) == 0
        && (err = wms_dcmd(h->dev, 0x400c0520, h->dev->info, 12)) == 0) {
        err = wms_dcmd(h->dev, 0x4004051f, &mode, 4) == 0;
        if (err) {
        h->dev->mode = mode;
        err = wms_dcmd(h->dev, 0x514, 0, 0);
        if (err == 0) {
            h->dev->state = 3;
            h->dev->flags = 64;
            pthread_mutex_unlock(&h->dev->mutex);
            return 0;
        }
        }
    }
    pthread_mutex_unlock(&h->dev->mutex);
    return err;
}

int wms_stop(struct wms_filter *h)
{
    int err;

    pthread_mutex_lock(&h->dev->mutex);
    if (h->dev->fd == -1) {
        pthread_mutex_unlock(&h->dev->mutex);
        return 0xfcc;
    }
    if (h->dev->connected == 1) {
        err = wms_dcmd(h->dev, 0x514, 0, 0);
        if (err) {
            pthread_mutex_unlock(&h->dev->mutex);
            return err;
        }
    }
    h->dev->state = 3;
    h->dev->flags = 16;
    pthread_mutex_unlock(&h->dev->mutex);
    return 0;
}

int wms_pause(struct wms_filter *h)
{
    pthread_mutex_lock(&h->dev->mutex);
    if (h->dev->fd == -1) {
        pthread_mutex_unlock(&h->dev->mutex);
        return 0xfcc;
    }
    if (h->dev->connected == 1 && wms_dcmd(h->dev, 0x50c, 0, 0)) {
        pthread_mutex_unlock(&h->dev->mutex);
        return -1;
    }
    h->dev->state = 2;
    h->dev->flags = 64;
    pthread_mutex_unlock(&h->dev->mutex);
    return 0;
}

int wms_resume(struct wms_filter *h)
{
    pthread_mutex_lock(&h->dev->mutex);
    if (h->dev->fd == -1) {
        pthread_mutex_unlock(&h->dev->mutex);
        return 0xfcc;
    }
    if (wms_dcmd(h->dev, 0x4004051f, &h->dev->mode, 4) != 0) {
        pthread_mutex_unlock(&h->dev->mutex);
        return -1;
    }
    if (h->dev->mode == 3) {
        if (wms_dcmd(h->dev, 0x50a, 0, 0) != 0) {
            pthread_mutex_unlock(&h->dev->mutex);
            return -1;
        }
    } else if (wms_dcmd(h->dev, 0x50d, 0, 0) != 0) {
        pthread_mutex_unlock(&h->dev->mutex);
        return -1;
    }
    h->dev->state = 1;
    h->dev->flags = 0x100;
    pthread_mutex_unlock(&h->dev->mutex);
    return 0;
}

int wms_status(struct wms_filter *h)
{
    return h->dev->flags;
}

int wms_scan_caps(struct wms_filter *h)
{
    return 1;
}

int wms_scan_forward(struct wms_filter *f, int speed, int x)
{
    pthread_mutex_lock(&f->dev->mutex);
    if (f->dev->fd == -1) {
        pthread_mutex_unlock(&f->dev->mutex);
        return 0xfcc;
    }
    if (wms_dcmd(f->dev, 0x510, 0, 0) != 0) {
        pthread_mutex_unlock(&f->dev->mutex);
        return -1;
    }
    f->dev->state = 4;
    f->dev->flags = 0x200;
    pthread_mutex_unlock(&f->dev->mutex);
    return 0;
}

int wms_scan_backward(struct wms_filter *f, int speed, int x)
{
    pthread_mutex_lock(&f->dev->mutex);
    if (f->dev->fd == -1) {
        pthread_mutex_unlock(&f->dev->mutex);
        return 0xfcc;
    }
    if (wms_dcmd(f->dev, 0x511, 0, 0) != 0) {
        pthread_mutex_unlock(&f->dev->mutex);
        return -1;
    }
    f->dev->state = 4;
    f->dev->flags = 0x400;
    pthread_mutex_unlock(&f->dev->mutex);
    return 0;
}

int wms_scan_stop(struct wms_filter *f)
{
    pthread_mutex_lock(&f->dev->mutex);
    if (f->dev->fd == -1) {
        pthread_mutex_unlock(&f->dev->mutex);
        return 0xfcc;
    }
    if (wms_dcmd(f->dev, 0x50d, 0, 0) != 0) {
        pthread_mutex_unlock(&f->dev->mutex);
        return -1;
    }
    f->dev->state = 1;
    f->dev->flags = 0x100;
    pthread_mutex_unlock(&f->dev->mutex);
    return 0;
}

int wms_meta_read(struct wms_filter *f, struct meta_tags **out)
{
    char buf[256];
    int track;
    int count;

    count = 0;
    track = 0;
    *out = calloc(1, sizeof(struct meta_tags));
    if (*out == 0)
        return 0xfcc;
    (*out)->count = 0;
    if (wms_dcmd(f->dev, 0x40010565, buf, 0xff) == 0)
        meta_tag_add_text(*out, "Artist", buf);
    if (wms_dcmd(f->dev, 0x40010564, buf, 0xff) == 0)
        meta_tag_add_text(*out, "Title", buf);
    if (wms_dcmd(f->dev, 0x40010566, buf, 0xff) == 0)
        meta_tag_add_text(*out, "Album", buf);
    if (wms_dcmd(f->dev, 0x40010567, buf, 0xff) == 0)
        meta_tag_add_text(*out, "Genre", buf);
    if (wms_dcmd(f->dev, 0x40040568, &track, 4) == 0)
        meta_tag_add_int(*out, "Track", track);
    if (wms_dcmd(f->dev, 0x40040569, &count, 4) == 0)
        meta_tag_add_int(*out, "TrackCount", count);
    return 0;
}

void wms_meta_free(struct meta_tags *t)
{
    int i;

    if (t) {
        if (t->count) {
            for (i = 0; i < t->count; i++) {
                if (t->keys[i])
                    free(t->keys[i]);
                if (t->flags[i] && t->values[i])
                    free(t->values[i]);
            }
        }
        free(t);
    }
}

int wms_meta_find(struct meta_tags *t, const char *key, int n, void **value, unsigned *fcc, int *len)
{
    int i;

    for (i = 0; i < t->count; i++) {
        if (strcmp(key, t->keys[i]) == 0) {
            if (n == 0) {
                *value = t->values[i];
                *fcc = t->fcc[i];
                *len = t->lens[i];
                return 1;
            }
            n--;
        }
    }
    return 0;
}

int wms_meta_next(struct meta_tags *t, int *iter, char **key, void **value, unsigned *fcc, int *len)
{
    if (*iter >= t->count)
        return 0;
    *key = t->keys[*iter];
    *value = t->values[*iter];
    *fcc = t->fcc[*iter];
    *len = t->lens[*iter];
    (*iter)++;
    return 1;
}

int wms_format_next(void *f, int *fmt, int *iter)
{
    if (*iter == 0) {
        *fmt = 4;
        (*iter)++;
        return 0;
    }
    return -1;
}

void wms_set_notify(struct wms_filter *f, void (*notify)(void))
{
    f->dev->notify = notify;
}

int wms_nop(void *f)
{
    return 0;
}

void *wms_get_resources(struct wms_filter *f)
{
    struct wms_setting s;
    int tp[2];
    int type;

    if (f != 0 && !((type = f->type) != 2)) {
        s.id = 1;
        s.value = 0;
        if (f->dev->fd > 0) {
            if (wms_dcmd(f->dev, 0x4008056e, tp, 8) == 0) {
                f->dev->len = tp[0];
                f->dev->pos = tp[1];
            } else
                AoLog(type, "wms_control: DCMD_HBWMS_GET_TRACK_POSITION error");
            if (wms_dcmd(f->dev, 0xc0080579, &s, 8) == 0)
                f->dev->repeat = s.value;
            else
                AoLog(2, "wms_control: DCMD_HBWMS_GET_PLAYER_SETTING error");
            s.value = 0;
            s.id = 2;
            if (wms_dcmd(f->dev, 0xc0080579, &s, 8) == 0)
                f->dev->shuffle = s.value;
            else
                AoLog(2, "wms_control: DCMD_HBWMS_GET_PLAYER_SETTING error");
            s.id = 3;
            s.value = 0;
            if (wms_dcmd(f->dev, 0xc0080579, &s, 8) == 0)
                f->dev->scan = s.value;
            else
                AoLog(2, "wms_control: DCMD_HBWMS_GET_PLAYER_SETTING error");
            s.id = 4;
            s.value = 0;
            if (wms_dcmd(f->dev, 0xc0080579, &s, 8) == 0)
                f->dev->eq = s.value;
            else
                AoLog(2, "wms_control: DCMD_HBWMS_GET_PLAYER_SETTING error");
        }
        return f->dev->res;
    }
    return 0;
}

int wms_set_resource(struct wms_filter *f, const char *name, void *value)
{
    struct wms_setting eq;
    struct wms_setting rep;
    struct wms_setting shuf;
    struct wms_setting scan;
    unsigned i;
    int v;
    const int *r;
    struct ao_resource *res;

    if (name != 0 && f != 0 && f->type == 2) {
        res = f->dev->res;
        for (i = 0; i < 15; i++) {
            if (strcmp(wms_resources.a[i].name, name) != 0 || !(wms_resources.a[i].type & 0x20000000))
                continue;
            if (strcmp("MM_WMS_PATH", name) == 0 && f->dev->fd != -1)
                return 22;
            if (strcmp("MM_WMS_NEXT", name) == 0)
                return wms_next_track(f->dev);
            if (strcmp("MM_WMS_PREV", name) == 0)
                return wms_prev_track(f->dev);
            if (strcmp("MM_WMS_SCAN_FWD", name) == 0)
                return wms_scan_forward(f, 0, 0);
            if (strcmp("MM_WMS_SCAN_RWD", name) == 0)
                return wms_scan_backward(f, 0, 0);
            if (strcmp("MM_WMS_NEXT_GROUP", name) == 0)
                return wms_next_group(f->dev);
            if (strcmp("MM_WMS_PREV_GROUP", name) == 0)
                return wms_prev_group(f->dev);
            if (strcmp("EqualizerState", name) == 0) {
                eq.id = 1;
                eq.value = *(int *)value;
                if (wms_wait_event(f, (struct wms_event *) &eq))
                    return 22;
            }
            if (strcmp("RepeatState", name) == 0) {
                rep.id = 2;
                rep.value = *(int *)value;
                if (wms_wait_event(f, (struct wms_event *) &rep))
                    return 22;
            }
            if (strcmp("ShuffleState", name) == 0) {
                shuf.id = 3;
                shuf.value = *(int *)value;
                if (wms_wait_event(f, (struct wms_event *) &shuf))
                    return 22;
            }
            if (strcmp("ScanState", name) == 0) {
                scan.id = 4;
                scan.value = *(int *)value;
                if (wms_wait_event(f, (struct wms_event *) &scan))
                    return 22;
            }
            switch (wms_resources.a[i].type & 0xff) {
            case 1:
                r = (const int *)wms_resources.a[i].range;
                v = *(int *)value;
                if (v < r[0])
                    v = r[0];
                if (v > r[1])
                    v = r[1];
                *(int *)res[i].offset = v;
                break;
            case 4:
                if (strlen(value) > 0x7ff)
                    return 22;
                strcpy((char *)res[i].offset, value);
                break;
            }
            return 0;
        }
    }
    return 22;
}

void *wms_poller(struct wms_filter *h)
{
    fd_set fds;
    struct timeval tv;
    unsigned state = 0;
    int conn;
    int media;
    int batt;
    int sys;
    int r;

    for (;;) {
        tv.tv_sec = 0;
        tv.tv_usec = 200;
        state = 0;
        memset(&fds, 0, sizeof(fds));
        FD_SET(h->dev->fd, &fds);
        r = select(h->dev->fd + 1, 0, 0, &fds, &tv);
        if (r == -1) {
            AoLog(2, "wms_control: select() on %s returned %d", h->dev->path, *__get_errno_ptr());
            if (h->dev->quit == 0)
                continue;
            return 0;
        } else if (r == 0) {
            if (h->dev->quit == 0)
                continue;
            return 0;
        } else {
            if (!FD_ISSET(h->dev->fd, &fds))
                goto notset;
            pthread_mutex_lock(&h->dev->mutex);
            if (wms_dcmd(h->dev, 0x400405c8, &state, 4) != 0) {
                AoLog(2, "wms_control: thread exiting on error (probably shouldn't)");
                pthread_mutex_unlock(&h->dev->mutex);
                return 0;
            }
            pthread_mutex_unlock(&h->dev->mutex);
            if (state & 4)
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_STREAM");
            if (state & 32)
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_POSITION");
            if (state & 8)
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_COMMAND");
            if (state & 16) {
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_TRACK");
                wms_notify(h, 4, 0, 0);
            }
            if (state & 1) {
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_CONNECT");
                pthread_mutex_lock(&h->dev->mutex);
                if (wms_dcmd(h->dev, 0x4004051e, &conn, 4) != 0) {
                    AoLog(2, "wms_control: thread exiting on error (probably shouldn't)");
                    pthread_mutex_unlock(&h->dev->mutex);
                    return 0;
                }
                h->dev->connected = conn;
                pthread_mutex_unlock(&h->dev->mutex);
            }
            if (state & 2) {
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_MEDIA");
                pthread_mutex_lock(&h->dev->mutex);
                if (wms_dcmd(h->dev, 0x4004051f, &media, 4) != 0) {
                    AoLog(2, "wms_control: thread exiting on error (probably shouldn't)");
                    pthread_mutex_unlock(&h->dev->mutex);
                    return 0;
                }
                h->dev->mode = media;
                pthread_mutex_unlock(&h->dev->mutex);
            }
            if (state & 64) {
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_BATTERY");
                pthread_mutex_lock(&h->dev->mutex);
                if (wms_dcmd(h->dev, 0x4004057a, &batt, 4) == 0)
                    h->dev->battery = batt;
                else
                    AoLog(2, "wms_control: DCMD_HBWMS_GET_BATTERY_STATE error");
                pthread_mutex_unlock(&h->dev->mutex);
            }
            if (state & 128) {
                AoLog(2, "wms_control: HBWMS_STATE_CHANGE_SYSTEM");
                pthread_mutex_lock(&h->dev->mutex);
                if (wms_dcmd(h->dev, 0x4004057b, &sys, 4) != 0) {
                    AoLog(2, "wms_control: thread exiting on error (probably shouldn't)");
                    pthread_mutex_unlock(&h->dev->mutex);
                    return 0;
                }
                h->dev->system = sys;
                pthread_mutex_unlock(&h->dev->mutex);
            }
            r = wms_get_params(h->graph, &h->dev->params);
            if (r)
                AoLog(2, "wms_control: could not get graph params, error=%d", r);
        }
        if (h->dev->quit == 0)
            continue;
        return 0;
notset:
        AoLog(2, "wms_control: select() returned 1 but fd not set!");
    }
}

static struct ao_deconstructor wms_deconstructor = {
    wms_create,
    wms_destroy,
};

static struct ao_control wms_control = {
    wms_start,
    wms_stop,
    wms_pause,
    wms_resume,
    wms_status,
};

static struct ao_trickplay wms_trickplay = {
    wms_scan_caps,
    wms_scan_forward,
    wms_scan_backward,
    wms_scan_stop,
};

static struct ao_metadata_reader wms_metadata_reader = {
    wms_meta_read,
    wms_meta_free,
    wms_meta_find,
    wms_meta_next,
};

static struct ao_event_producer wms_event_producer = {
    wms_format_next,
    wms_set_notify,
    wms_nop,
};

static struct ao_resource_access wms_resource_access = {
    wms_get_resources,
    wms_set_resource,
};

struct ao_interface wms_control_interfaces[] = {
    {"Name", 1, "wms_control"},
    {"Version", 100, 0},
    {"AODeConstructor", 100, &wms_deconstructor},
    {"MediaControl", 101, &wms_control},
    {"MediaTrickPlay", 100, &wms_trickplay},
    {"MediaMetadataReader", 100, &wms_metadata_reader},
    {"MediaEventProducer", 100, &wms_event_producer},
    {"AOResourceAccess", 100, &wms_resource_access},
    {0},
};
