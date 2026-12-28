/* asmtree-cflags: -gcc=2.95 -O1 */
/* asmtree-syms: devctl=0x08045690 memset=0x08045954 atoi=0x08045ca8 open64=0x0804599c close=0x08045e10 strcmp=0x08045a50 calloc=0x08045510 __get_errno_ptr=0x08045684 free=0x08045e64 strlen=0x08045d20 strcpy=0x08044fb8 strcat=0x080455a0 fstat64=0x080454a4 strdup=0x080458d0 pthread_create=0x08045090 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c pthread_cond_wait=0x08045c54 MsgSendPulse=0x080454c8 pthread_join=0x08045dc8 pthread_cond_signal=0x08045024 pthread_cond_broadcast=0x080455dc ChannelCreate=0x080459c0 ChannelDestroy=0x08045900 ConnectAttach=0x08045858 ConnectDetach=0x08045594 ionotify=0x08045978 MsgReceivePulse=0x080458a0 strncat=0x0804587c */
struct mdev_info {
    unsigned flags;
    int rate;
    unsigned attr;
    int track;
    int x28;
    int x2c;
    long long id;
    long long pos;
    long long length;
    long long x48;
    unsigned short changed;
    unsigned char shuffle;
    unsigned char repeat;
    int x54;
};

struct mdev_status {
    int x0;
    int track;
    unsigned char mode;
    unsigned char trick;
    unsigned short tag;
    unsigned length;
    unsigned pos;
    int speed;
};

struct mdev {
    int fd;
    int file;
    int coid;
    char *dev;
    char *path;
    int tid;
    struct mdev_info info;
    void *mutex;
    void *cond;
    unsigned long long *limit;
    unsigned short tag;
    struct mdev_status st;
    unsigned pending;
    int x84;
};

struct mdev_tags {
    char *album;
    char *artist;
    char *title;
    char *genre;
    char *composer;
    char *comment;
    char pad[40];
    short year;
    char month;
    char day;
    short track;
    short tracks;
};
void *mdev_notify_thread(struct mdev *d) __asm__("FUN_0807e2c0");

struct mdev_date {
    short year;
    char pad[3];
    char day;
    char month;
    char rest[41];
};

struct stat64 {
    char p0[0x2c];
    unsigned mode;
    char p30[0x48 - 0x30];
};

struct sigevent {
    int notify;
    int coid;
    void *value;
    short code;
    short priority;
};

struct pulse {
    char p[16];
};

int devctl(int fd, int cmd, void *data, int n, int *info);
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
int mdev_get_modes(struct mdev *d) __asm__("FUN_0807d620");
int mdev_set_repeat(struct mdev *d, unsigned char v) __asm__("FUN_0807d700");
int mdev_set_shuffle(struct mdev *d, unsigned char v) __asm__("FUN_0807d780");
void mdev_get_info(struct mdev *d, struct mdev_info *info, int clear) __asm__("FUN_0807d800");
int mdev_command(struct mdev *d, int cmd) __asm__("FUN_0807d840");
void *memset(void *s, int c, unsigned n);
int atoi(const char *s);
int mdev_read_info(int fd, struct mdev_tags *p) __asm__("FUN_0807d8e0");
int open64(const char *path, int flags, ...);
int close(int fd);
int mdev_path_info(char **bufs, const char *path) __asm__("FUN_0807da80");
int mdev_info(struct mdev *d, char **bufs) __asm__("FUN_0807db00");

struct xdoc;

int strcmp(const char *a, const char *b);
void *calloc(unsigned n, unsigned size);
int *__get_errno_ptr(void);
struct xdoc *xdoc_load(const char *path) __asm__("FUN_080802c0");
const char *xdoc_get(struct xdoc *x, const char *key) __asm__("FUN_080810e0");
void xdoc_free(struct xdoc *x) __asm__("FUN_0807f340");
int mdev_probe(const char *path, unsigned *flags) __asm__("FUN_0807db20");
struct mdev *mdev_create(void *a, void *b, void *c) __asm__("FUN_0807dbe0");
void free(void *p);
int mdev_stop_play(struct mdev *d) __asm__("FUN_0807eca0");
int mdev_close_file(struct mdev *d) __asm__("FUN_0807e240");
void mdev_stop(struct mdev *d) __asm__("FUN_0807e080");
void mdev_free(struct mdev *d) __asm__("FUN_0807dc80");
unsigned strlen(const char *s);
char *strcpy(char *d, const char *s);
char *strcat(char *d, const char *s);
int fstat64(int fd, struct stat64 *st);
int mdev_open_path(int *fd, const char *dir, const char *name) __asm__("FUN_0807dce0");
char *strdup(const char *s);
int pthread_create(int *tid, void *attr, void *(*fn)(void *), void *arg);
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
int pthread_cond_wait(void *c, void *m);
int mdev_get_status(struct mdev *d) __asm__("FUN_0807e760");
int mdev_attach(struct mdev *d, const char *path, int arg) __asm__("FUN_0807de00");
int MsgSendPulse(int coid, int prio, int code, int value);
int pthread_join(int tid, void **ret);
int mdev_open_file(struct mdev *d, const char *path, long long pos) __asm__("FUN_0807e120");
int pthread_cond_signal(void *c);
int pthread_cond_broadcast(void *c);
int ChannelCreate(unsigned flags);
int ChannelDestroy(int chid);
int ConnectAttach(unsigned nd, int pid, int chid, unsigned index, int flags);
int ConnectDetach(int coid);
int ionotify(int fd, int action, int flags, const struct sigevent *ev);
int MsgReceivePulse(int chid, void *pulse, int bytes, void *info);
int mdev_update_rate(struct mdev *d) __asm__("FUN_0807e480");
int mdev_check_end(struct mdev *d) __asm__("FUN_0807e620");
int mdev_check_info(struct mdev *d, char **bufs) __asm__("FUN_0807e6e0");
int mdev_check_track(struct mdev *d) __asm__("FUN_0807e720");
int mdev_set_rate(struct mdev *d, int rate) __asm__("FUN_0807e840");
int mdev_get_data(struct mdev *d, void *data, int *len) __asm__("FUN_0807eb40");
int mdev_set_mode(struct mdev *d, void *data, int len) __asm__("FUN_0807eba0");
char *strncat(char *d, const char *s, unsigned n);
int mdev_set_track(struct mdev *d, int track) __asm__("FUN_0807ed20");

int mdev_get_modes(struct mdev *d)
{
    int fd = d->fd;
    unsigned char b[1];
    int r;

    r = devctl(fd, 0x40010e13, b, 1, 0);
    if (r)
        io_log("mediafs", 2, "Couldn't get shuffle info (%d)", r);
    else {
        if (d->info.shuffle != b[0]) {
            d->info.shuffle = b[0];
            d->info.changed |= 0x20;
        }
        r = devctl(fd, 0x40010e15, b, 1, 0);
        if (r)
            io_log("mediafs", 2, "Couldn't get repeat info (%d)", r);
        else if (d->info.repeat != b[0]) {
            d->info.repeat = b[0];
            d->info.changed |= 0x40;
        }
    }
    return r;
}

int mdev_set_repeat(struct mdev *d, unsigned char v)
{
    unsigned char b[1];
    int r;

    d->info.repeat = v;
    if (d->info.flags == 0) {
        d->pending |= 1;
        return 0;
    }
    b[0] = v;
    r = devctl(d->fd, 0x80010e16, b, 1, 0);
    if (r)
        io_log("mediafs", 2, "Couldn't set repeat info (%d)", r);
    return r;
}

int mdev_set_shuffle(struct mdev *d, unsigned char v)
{
    unsigned char b[1];
    int r;

    d->info.shuffle = v;
    if (d->info.flags == 0) {
        d->pending |= 2;
        return 0;
    }
    b[0] = v;
    r = devctl(d->fd, 0x80010e14, b, 1, 0);
    if (r)
        io_log("mediafs", 2, "Couldn't set shuffle info (%d)", r);
    return r;
}

void mdev_get_info(struct mdev *d, struct mdev_info *info, int clear)
{
    *info = d->info;
    if (clear)
        d->info.changed = 0;
}

int mdev_command(struct mdev *d, int cmd)
{
    int r = 0;
    int dcmd = 0;

    switch (cmd) {
    case 0:
        dcmd = 0xe0e;
        break;
    case 1:
        dcmd = 0xe0f;
        break;
    default:
        r = 22;
        break;
    }
    if (r == 0)
        r = devctl(d->fd, dcmd, 0, 0, 0);
    return r;
}

int mdev_read_info(int fd, struct mdev_tags *p)
{
    int r = 0;
    int info;
    struct mdev_date date;
    char buf[25];

    p->year = 0;
    p->month = 0;
    p->day = 0;
    p->track = 0;
    p->tracks = 0;
    memset(p->album, 0, 0x600);
    devctl(fd, 0x40010e64, p->album, 0x100, &info);
    devctl(fd, 0x40010e66, p->artist, 0x100, &info);
    devctl(fd, 0x40010e67, p->composer, 0x100, &info);
    devctl(fd, 0x40010e68, p->title, 0x100, &info);
    devctl(fd, 0x40010e65, p->genre, 0x100, &info);
    devctl(fd, 0x40010e6d, p->comment, 0x100, &info);
    info = 0;
    devctl(fd, 0x40010e6a, buf, 25, &info);
    if (info)
        p->track = atoi(buf);
    info = 0;
    devctl(fd, 0x40300e69, &date, 48, &info);
    if (info) {
        p->year = date.year;
        p->month = date.month;
        p->day = date.day;
    }
    if (p->album[0] || p->artist[0] || p->composer[0] || p->title[0] || p->genre[0])
        r = 1;
    return r;
}

int mdev_path_info(char **bufs, const char *path)
{
    int fd = open64(path, 0);

    if (fd < 0) {
        io_log("mediafs", 2, "Couldn't open '%s'", path);
        return -1;
    }
    mdev_read_info(fd, (struct mdev_tags *)bufs);
    close(fd);
    return 0;
}

int mdev_info(struct mdev *d, char **bufs)
{
    return mdev_read_info(d->fd, (struct mdev_tags *)bufs);
}

int mdev_probe(const char *path, unsigned *flags)
{
    struct xdoc *x = xdoc_load(path);
    const char *dev;

    if (x == 0)
        return -1;
    dev = xdoc_get(x, "media/device");
    io_log("mediafs", 6, "Found device '%s' for path '%s'.", dev ? dev : "<null>", path);
    if (dev) {
        if (strcmp("PlaysForSure", dev) == 0)
            *flags |= 2;
        else if (strcmp("SHINWA", dev) == 0)
            *flags |= 2;
    }
    xdoc_free(x);
    return 0;
}

struct mdev *mdev_create(void *a, void *b, void *c)
{
    struct mdev *w;

    if (a == 0 || b == 0 || c == 0) {
        *__get_errno_ptr() = 22;
        return 0;
    }
    w = calloc(1, sizeof(*w));
    if (w) {
        w->mutex = a;
        w->cond = b;
        w->limit = c;
        w->coid = -1;
    } else
        *__get_errno_ptr() = 12;
    return w;
}

void mdev_free(struct mdev *d)
{
    if (d->info.flags & 4)
        mdev_stop_play(d);
    if (d->info.flags & 2)
        mdev_close_file(d);
    if (d->info.flags & 1)
        mdev_stop(d);
    free(d);
}

static const char control_path[] = "/.FS_info./control";
static const char info_path[] = "/.FS_info./info.xml";

int mdev_open_path(int *fd, const char *dir, const char *name)
{
    char path[0x100];

    if (strlen(dir) + strlen(name) > sizeof(path))
        return 78;
    strcpy(path, dir);
    strcat(path, name);
    io_log("mediafs", 7, "Openning control path %s", path);
    *fd = open64(path, 0);
    if (*fd < 0)
        return 2;
    if (name == control_path) {
        struct stat64 st;

        if (fstat64(*fd, &st) == 0 && (*(volatile unsigned *)&st.mode & 0xf000) == 0x5000)
            return 0;
        close(*fd);
        return 2;
    }
    return 0;
}

int mdev_attach(struct mdev *d, const char *path, int arg)
{
    int r;

    if (d->info.flags)
        return 16;
    d->dev = strdup(path);
    if (d->dev == 0) {
        io_log("mediafs", 2, "Couldn't duplicate URL.");
        return 12;
    }
    r = mdev_open_path(&d->fd, path, control_path);
    if (r != 0) {
        r = mdev_open_path(&d->fd, path, info_path);
        if (r) {
            io_log("mediafs", 2, "No control files, cannot continue.");
            r = 89;
        } else {
            d->info.attr |= 1;
            d->info.flags = 1;
        }
    } else {
        pthread_mutex_lock(d->mutex);
        if (pthread_create(&d->tid, 0, (void *(*)(void *))mdev_notify_thread, d) != 0) {
            io_log("mediafs", 2, "Couldn't create IO Notify thread.");
            r = 10;
        } else {
            d->info.attr &= ~1;
            d->info.flags = 1;
            pthread_cond_wait(d->cond, d->mutex);
        }
        pthread_mutex_unlock(d->mutex);
    }
    if (mdev_probe(path, &d->info.attr) != 0) {
        io_log("mediafs", 2, "Couldn't determine device from XML file.");
        r = 89;
    }
    d->info.rate = arg;
    {
        long long *t = &d->info.id;

        t[0] = 0;
        t[1] = 0;
        t[2] = 0;
        t[3] = 0;
    }
    if (r == 0) {
        if (d->pending & 1) {
            r = mdev_set_repeat(d, d->info.repeat);
            d->pending &= ~1;
        }
        if (d->pending & 2) {
            r = mdev_set_shuffle(d, d->info.shuffle);
            d->pending &= ~2;
        }
        if (r || (r = mdev_get_modes(d)) || (r = mdev_get_status(d)))
            close(d->fd);
    } else
        close(d->fd);
    if (r == 0) {
        d->file = d->fd;
        d->info.changed |= 123;
    } else {
        free(d->dev);
        d->info.flags = 0;
    }
    return r;
}

void mdev_stop(struct mdev *d)
{
    if (d->info.flags & 1) {
        d->info.flags = 0;
        d->info.rate = 0;
        d->info.attr = 0;
        pthread_mutex_unlock(d->mutex);
        if (d->coid != -1) {
            MsgSendPulse(d->coid, -1, 0, 0);
            pthread_join(d->tid, 0);
        }
        pthread_mutex_lock(d->mutex);
        close(d->fd);
        free(d->dev);
    }
}

int mdev_open_file(struct mdev *d, const char *path, long long pos)
{
    int r = 0;

    if (d->info.flags & 1) {
        if (!(d->info.flags & 2)) {
            if ((d->path = strdup(path)) != 0) {
                if ((d->file = open64(path, 0)) < 0) {
                    r = *__get_errno_ptr();
                    d->file = d->fd;
                    io_log("mediafs", 2, "Couldn't open '%s' (%d)", path, r);
                } else {
                    d->info.flags |= 0x12;
                    d->info.id = pos;
                    d->info.changed |= 10;
                }
            } else
                r = 12;
        } else
            r = 16;
    } else
        r = 9;
    return r;
}

int mdev_close_file(struct mdev *d)
{
    int r = 0;

    if (d->info.flags & 2) {
        free(d->path);
        d->path = 0;
        close(d->file);
        d->file = d->fd;
        d->info.flags &= ~0x12;
        d->info.id = 0;
        d->info.changed |= 10;
    } else
        r = 9;
    return r;
}

void *mdev_notify_thread(struct mdev *d)
{
    int chid;
    struct sigevent ev;
    struct pulse pulse;

    pthread_mutex_lock(d->mutex);
    chid = ChannelCreate(0);
    if (chid == -1) {
        io_log("mediafs", 2, "ionotifythread failed to create channel.");
        return 0;
    }
    d->coid = ConnectAttach(0, 0, chid, 0x40000000, 0);
    if (d->coid == -1) {
        io_log("mediafs", 2, "ionotifythread failed to connect channel.");
        ChannelDestroy(chid);
        pthread_mutex_unlock(d->mutex);
        return 0;
    }
    pthread_cond_broadcast(d->cond);
    ev.notify = 4;
    ev.coid = d->coid;
    ev.priority = -1;
    ev.value = 0;
    ev.code = 0;
    if (ionotify(d->fd, 3, 0x40000000, &ev) == 0) {
        while (d->info.flags) {
            pthread_mutex_unlock(d->mutex);
            if (MsgReceivePulse(chid, &pulse, 16, 0) == -1) {
                io_log("mediafs", 2, "ionotifythread had error receiving pulse.");
                break;
            }
            pthread_mutex_lock(d->mutex);
            pthread_cond_signal(d->cond);
            ev.notify = 4;
            ev.coid = d->coid;
            ev.priority = -1;
            ev.value = 0;
            ev.code = 0;
            if (ionotify(d->fd, 3, 0x40000000, &ev) != 0)
                break;
        }
    }
    ConnectDetach(d->coid);
    d->coid = -1;
    pthread_mutex_unlock(d->mutex);
    ChannelDestroy(chid);
    return 0;
}

int mdev_update_rate(struct mdev *d)
{
    int rate = d->info.rate;
    int changed = 0;
    unsigned flags;

    if (d->st.mode == 1) {
        flags = 4;
        if (d->st.speed) {
            if (!d->st.trick) {
                rate = 1000;
            } else if (d->st.trick & 1) {
                flags |= 8;
                if (d->st.trick & 4) {
                    rate = d->st.speed * 1000;
                    __asm__ ("" : "+r" (rate));
                } else {
                    rate = 2000;
                    goto fast;
                }
            } else if (d->st.trick & 2) {
                flags |= 8;
                if (d->st.trick & 4)
                    rate = d->st.speed * -1000;
                else {
                    rate = -2000;
                fast:
                    d->info.attr |= 4;
                    goto check;
                }
            } else
                goto check;
        } else {
            flags |= d->info.flags & 8;
            rate = d->info.rate;
            goto check;
        }
    } else if (d->st.mode == 2) {
        flags = 4;
        rate = 0;
    } else {
        if (d->st.mode)
            io_log("mediafs", 2, "Device reports invalid playback state (%d)", d->st.mode);
        flags = 0;
        rate = 0;
    }
    d->info.attr &= ~4;
check:
    if (flags != (d->info.flags & 12) || d->info.rate != rate) {
        io_log("mediafs", 7, "Device reports speed = %d, state=%d", rate, flags);
        io_log("mediafs", 7, "Cache reports speed = %d, state=%d", d->info.rate, d->info.flags);
        d->info.rate = rate;
        d->info.flags = (d->info.flags & ~12) | flags;
        d->info.changed |= 8;
        changed = 1;
    }
    return changed;
}

int mdev_check_end(struct mdev *d)
{
    int r = 0;

    if ((d->info.flags & 6) == 6 && *d->limit != 0 && d->st.pos >= *d->limit) {
        if (d->info.attr & 2) {
            d->info.rate = 0;
            devctl(d->fd, 0xe0c, 0, 0, 0);
            d->info.flags &= ~0xc;
            d->info.changed |= 8;
            r = 1;
        } else
            devctl(d->fd, 0xe0e, 0, 0, 0);
    }
    return r;
}

int mdev_check_info(struct mdev *d, char **bufs)
{
    int r = 0;

    if (d->st.tag != d->tag) {
        d->tag = d->st.tag;
        d->info.changed |= 4;
        r = mdev_read_info(d->fd, (struct mdev_tags *)bufs);
    }
    return r;
}

int mdev_check_track(struct mdev *d)
{
    int r = 0;
    int n = d->st.track + 1;

    if ((d->info.flags & 4) && d->info.track && d->info.track != n) {
        d->info.changed |= 1;
        r = 1;
    }
    d->info.track = n;
    return r;
}

int mdev_get_status(struct mdev *d)
{
    int r = devctl(d->fd, 0x40180e12, &d->st, sizeof(d->st), 0);

    if (r) {
        if (r == 9 && (d->fd = open64(d->dev, 0)) >= 0)
            r = devctl(d->fd, 0x40180e12, &d->st, sizeof(d->st), 0);
    }
    if (r)
        io_log("mediafs", 2, "Couldn't get playback info (%d)", r);
    else {
        d->info.pos = d->st.pos;
        d->info.length = d->st.length;
        d->info.changed |= 2;
        d->info.x28 = d->st.x0;
    }
    return r;
}

int mdev_set_rate(struct mdev *d, int rate)
{
    int r;
    unsigned f = 0;
    int v;
    int cmd;

    if (d->info.flags & 16) {
        if (d->info.rate < 0) {
            io_log("mediafs", 2, "Can't start in rewind.");
            return 22;
        }
        d->info.track = 0;
        d->info.changed |= 1;
    }
    if (rate == 0) {
        r = devctl(d->fd, 0xe0c, 0, 0, 0);
        if (r)
            return r;
        f |= 4;
    } else if ((unsigned)(rate - 1) <= 999) {
        if (d->info.flags & 8) {
            v = 1;
            r = devctl(d->fd, 0x80040e10, &v, 4, 0);
            if (r)
                return r;
        }
        cmd = d->info.flags & 16 ? 0xe0a : 0xe0d;
        if (cmd == 0xe0a) {
            r = devctl(d->file, cmd, 0, 0, 0);
            if (r)
                return r;
        } else {
            r = devctl(d->fd, cmd, 0, 0, 0);
            if (r)
                return r;
        }
        f |= 4;
    } else if (rate > 1000) {
        cmd = d->info.flags & 16 ? 0xe0a : 0xe0d;
        if (cmd == 0xe0a) {
            r = devctl(d->file, cmd, 0, 0, 0);
            if (r)
                return r;
        } else {
            r = devctl(d->fd, cmd, 0, 0, 0);
            if (r)
                return r;
        }
        v = rate / 1000;
        r = devctl(d->fd, 0x80040e10, &v, 4, 0);
        if (r)
            return r;
        f |= 12;
    } else if (rate < 0) {
        cmd = d->info.flags & 16 ? 0xe0a : 0xe0d;
        if (cmd == 0xe0a) {
            r = devctl(d->file, cmd, 0, 0, 0);
            if (r)
                return r;
        } else {
            r = devctl(d->fd, cmd, 0, 0, 0);
            if (r)
                return r;
        }
        v = (999 - rate) / 1000;
        r = devctl(d->fd, 0x80040e11, &v, 4, 0);
        if (r)
            return r;
        f |= 12;
    }
    d->info.flags = (d->info.flags & ~12) | f;
    d->info.rate = rate;
    r = devctl(d->fd, 0x40180e12, &d->st, sizeof(d->st), 0);
    if (r) {
        io_log("mediafs", 2, "Couldn't get playback info (%d)", r);
        return r;
    }
    if (d->st.speed && (d->st.trick & 3)) {
        if (d->st.trick & 4) {
            int n = d->st.speed * 1000;

            d->info.rate = n;
            if (d->st.trick & 2)
                d->info.rate = -n;
        } else {
            d->info.attr |= 4;
            goto done;
        }
    }
    d->info.attr &= ~4;
done:
    if (r == 0) {
        if (d->info.flags & 16) {
            mdev_check_track(d);
            d->info.flags &= ~16;
        }
        d->info.changed |= 8;
    }
    return r;
}

int mdev_get_data(struct mdev *d, void *data, int *len)
{
    int info = 0;
    int r = devctl(d->fd, 0x40010e17, data, *len, &info);

    if (r == 0)
        *len = info;
    return r;
}

int mdev_set_mode(struct mdev *d, void *data, int len)
{
    int r = devctl(d->fd, 0x80010e18, data, len, 0);

    if (r == 0) {
        r = devctl(d->fd, 0x40180e12, &d->st, sizeof(d->st), 0);
        if (r)
            io_log("mediafs", 2, "Couldn't get playback info (%d)", r);
        else {
            d->info.attr &= ~4;
            if (d->st.mode == 2) {
                d->info.rate = 0;
                d->info.flags = (d->info.flags & ~0xc) | 4;
            } else if (d->st.mode == 1) {
                d->info.rate = 1000;
                d->info.flags = (d->info.flags & ~0xc) | 4;
            } else {
                d->info.rate = 0;
                d->info.flags &= ~0xc;
            }
            if (d->info.flags & 0x10) {
                mdev_check_track(d);
                d->info.flags &= ~0x10;
            }
            d->info.changed |= 8;
        }
    }
    return r;
}

int mdev_stop_play(struct mdev *d)
{
    int r = 9;

    if (!(d->info.flags & 4)) {
        d->info.flags &= ~0xc;
        r = 0;
    } else if (d->info.flags & 4) {
        r = devctl(d->fd, 0xe0c, 0, 0, 0);
        if (r == 0) {
            d->info.flags &= ~0xc;
            d->info.changed |= 8;
        }
    }
    return r;
}

int mdev_set_track(struct mdev *d, int track)
{
    char path[256];
    int idx;
    int fd;
    int r = devctl(d->fd, 0x41000211, path, sizeof path, 0);

    if (r == 0) {
        strncat(path, ".FS_info./playback", sizeof path - strlen(path));
        fd = open64(path, 0);
        if (fd >= 0) {
            idx = 0;
            idx = track - 1;
            d->info.track = track;
            r = devctl(fd, 0x80040e0b, &idx, sizeof idx, 0);
            close(fd);
            d->info.changed |= 1;
        } else {
            r = *__get_errno_ptr();
        }
    }
    return r;
}

const char mediafs_name[] = "mediafs";
