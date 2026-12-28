/* asmtree-cflags: -gcc=2.95 -O2 */
/* asmtree-syms: mem_offset64=0x08045558 devctl=0x08045690 calloc=0x08045510 free=0x08045e64 __get_errno_ptr=0x08045684 close=0x08045e10 pthread_mutex_destroy=0x08045c3c strncmp=0x0804572c strnicmp=0x08045b70 strlen=0x08045d20 strcpy=0x08044fb8 strchr=0x08045d50 strcmp=0x08045a50 strrchr=0x080454f8 strtol=0x080454bc strcat=0x080455a0 open=0x08045d38 fcntl=0x08045db0 pthread_mutex_init=0x08045d14 malloc=0x08045300 AoLog=0x080453f0 strdup=0x080458d0 getpid=0x08045210 ConnectServerInfo=0x08045aa4 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c devctlv=0x08045b58 memset=0x08045954 strerror=0x080450b4 */
#include "ao_interface.h"

struct toc_ent {
    unsigned char res;
    unsigned char ctrl;
    unsigned char trk;
    unsigned char res2;
    unsigned addr;
};

struct ccb {
    unsigned flags;
    unsigned short timeout;
    unsigned char f6;
    unsigned char status;
    int f8;
    int f12;
    int f16;
    unsigned char sense_len;
    unsigned char cdb_len;
    unsigned short nsg;
    int sense_off;
    unsigned data;
    unsigned dxfer_len;
    unsigned char cdb[16];
};

struct cam {
    struct ccb ccb;
    unsigned lba;
};

struct cd_state {
    char *path;
    struct cd_track *tracks;
    int has_bound;
    unsigned bound;
    unsigned max_bound;
    int track;
    int read_retry;
    int max_retry;
    int retries;
    unsigned nsectors;
    short readcd_ok;
    short dts;
    int readcd;
    int subch;
    long long pos;
    const char *errstr;
};

struct cd_dev {
    int fd;
    unsigned short len;
    unsigned char first;
    unsigned char last;
    struct toc_ent e[100];
    unsigned char sense[20];
    struct cam cam;
    int mutex[2];
    struct cd_state st;
    struct ao_resource *attrs;
};

struct cd_attrs {
    struct ao_resource a[10];
};

struct cd_track {
    unsigned start;
    unsigned end;
    int idx;
    int flags;
    long long dur;
};

struct cd_stat {
    int pad[5];
    int status;
    int pad2[18];
};

struct server_info {
    unsigned nd;
    int pad[11];
};

typedef struct {
    void *base;
    unsigned len;
} iov_t;

#define SETIOV(v, b, l) ((v)->base = (void *)(b), (v)->len = (l))

struct sg {
    unsigned base;
    unsigned len;
};

struct raw_read {
    unsigned lba;
    int count;
    int mode;
};

struct cd_info {
    int f0;
    unsigned fourcc;
    int f8;
    int f12;
    int rate;
    char pad[0x408 - 20];
    int f408;
    int f40c;
    int f410;
    int f414;
    int f418;
    char pad2[0x438 - 0x41c];
    long long dur;
    int f440;
    int f444;
    int f448;
};

int mem_offset64(const void *addr, int fd, unsigned len, long long *off, unsigned *contig);
int devctl(int fd, int dcmd, void *data, int n, int *info);
void *calloc(unsigned n, unsigned size);
void free(void *p);
int *__get_errno_ptr(void);
int close(int fd);
int pthread_mutex_destroy(void *m);
int strncmp(const char *a, const char *b, unsigned n);
int strnicmp(const char *a, const char *b, unsigned n);
unsigned strlen(const char *s);
char *strcpy(char *d, const char *s);
char *strchr(const char *s, int c);
int strcmp(const char *a, const char *b);
char *strrchr(const char *s, int c);
long strtol(const char *s, char **e, int base);
char *strcat(char *d, const char *s);
int open(const char *path, int flags, ...);
int fcntl(int fd, int cmd, ...);
int pthread_mutex_init(void *m, void *a);
void *malloc(unsigned n);
void AoLog(int level, const char *fmt, ...);
char *strdup(const char *s);
int getpid(void);
int ConnectServerInfo(int pid, int coid, struct server_info *info);
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
const char *cdda_check_disc(struct cd_dev *d) __asm__("cdda_check_disc");
int cdda_close(struct ao_stream *o) __asm__("cdda_close");
int devctlv(int fd, int dcmd, int sparts, int rparts, const iov_t *sv, const iov_t *rv, int *info);
void *memset(void *s, int c, unsigned n);
int cdda_phys_addr(const void *p) __asm__("cdda_phys_addr");
int cdda_cam_command(struct cd_dev *d, void *buf, unsigned phys) __asm__("cdda_cam_command");
char *strerror(int err);
int cdda_read_sectors(struct cd_dev *d, char *buf, unsigned count, int off, int readcd, int subch) __asm__("cdda_read_sectors");

static const char err_no_memory[] = "No memory";
static const char err_disk[] = "Disk Error";
static const char err_open[] = "Can't open CD-ROM";
static const char err_read[] = "Can't read CD-ROM";
static const char err_no_disc[] = "No Disc";
static const char err_not_music[] = "It is not a music disk";
static const char err_swapped[] = "Swapped Audio CD";
static const char err_nsectors[] = "Invalid number of sectors to read";

static const struct ao_range_longlong range_duration = {0, 86400000000LL, 1};
static const struct ao_range_int range_unsigned = {0, -1, 1};
static const struct ao_range_int range_int = {-0x7fffffff - 1, 0x7fffffff, 1};
static const struct ao_range_uchar range_byte = {0, 255};
static const int range_error_length = 1024;
static const struct ao_range_uchar range_track = {0, 99, 1};

#define CDDA_OFFSET(member) ((int)&((struct cd_dev *)0)->st.member)

static const struct cd_attrs cdda_resources = {{
    {"StreamerEnableReadRetry", "Enable the read retry feature",
     CDDA_OFFSET(read_retry), &range_unsigned, 0x30000006},
    {"MM_CDDA_READ_MAX_RETRY", "Number of time a read timeout should be retry",
     CDDA_OFFSET(max_retry), &range_unsigned, 0x30000001},
    {"MM_CDDA_NSECTORS_READ", "Number of sectors to access on each read",
     CDDA_OFFSET(nsectors), &range_unsigned, 0x30000001},
    {"MM_CDDA_DMA_CAM_READCD", "use DMA pass through feature when reading cd sectors",
     CDDA_OFFSET(readcd), &range_unsigned, 0x30000006},
    {"MM_CDDA_DMA_CAM_READCD_RSVD3", "set DMA pass through custom option or hardware specific feature",
     CDDA_OFFSET(subch), &range_byte, 0x30000001},
    {"MM_CDDA_ERROR", "Error", CDDA_OFFSET(errstr), &range_error_length, 0x10000004},
    {"MM_CDDA_TRACK_BOUND", "eof any read outside of this track boundary",
     CDDA_OFFSET(bound), &range_track, 0x30000001},
    {"TracksCount", "TracksCount", CDDA_OFFSET(max_bound), &range_unsigned, 0x10000001},
    {"Duration", "Duration", CDDA_OFFSET(pos), &range_duration, 0x10000002},
}};

int cdda_phys_addr(const void *p)
{
    long long off;

    if (mem_offset64(p, -1, 1, &off, 0) == -1)
        return -1;
    return off;
}

int cdda_media_present(int fd)
{
    struct cd_stat st;

    if (devctl(fd, 0x40600c00, &st, 96, 0) != 0)
        st.status = 2;
    return !(st.status & 2);
}

int cdda_read_toc(struct cd_dev *d)
{
    int cnt = 1;
    int i;
    struct cd_track *t;
    struct toc_ent *e;

    if (devctl(d->fd, 0xc3240c36, &d->len, 0x324, 0) != 0)
        return 0;
    d->st.tracks = calloc(d->last + 1, sizeof(struct cd_track));
    if (d->st.tracks == 0)
        return 0;
    for (i = 0; i < d->last; i++) {
        e = &d->e[i];
        t = &d->st.tracks[cnt];
        if ((e->ctrl & 4) == 0 && e->addr < e[1].addr && e[1].addr != 0) {
            t->start = e->addr;
            t->end = e[1].addr;
            if (e[1].ctrl & 4)
                t->end += -11400;
            t->dur = (long long)((unsigned long long)(t->end - t->start) * 40000) / 3;
            t->idx = cnt;
            if (e->ctrl & 1)
                t->flags |= 1;
            d->st.tracks[0].dur += t->dur;
            cnt++;
        }
    }
    if (cnt <= 1) {
        free(d->st.tracks);
        d->st.tracks = 0;
        return -1;
    }
    cnt--;
    d->st.max_bound = cnt;
    d->st.tracks[0].start = d->st.tracks[1].start;
    d->st.tracks[0].end = d->st.tracks[cnt].end;
    d->st.tracks[0].idx = 0;
    return 1;
}

const char *cdda_check_disc(struct cd_dev *d)
{
    if (!cdda_media_present(d->fd)) {
        *__get_errno_ptr() = 2;
        return err_no_disc;
    }
    switch (cdda_read_toc(d)) {
    case 0:
        *__get_errno_ptr() = 9;
        return err_disk;
    case 1:
        break;
    case -1:
        *__get_errno_ptr() = 3;
        return err_not_music;
    }
    return 0;
}

int cdda_close(struct ao_stream *o)
{
    struct cd_dev *d;

    if (o == 0 || (d = o->handle) == 0)
        return 22;
    close(d->fd);
    free(d->st.tracks);
    free(d->st.path);
    free(d->attrs);
    pthread_mutex_destroy(d->mutex);
    free(d);
    o->handle = 0;
    free(o->name);
    free(o);
    return 0;
}

static struct ao_streamer cdda_streamer;

struct ao_stream *cdda_open(const char *path, const char *mode)
{
    struct server_info info;
    int track;
    int dts;
    char *buf;
    char *p;
    int fd;
    struct ao_stream *o;
    struct cd_dev *d;
    struct ao_resource *a;
    const char *err;

    dts = -1;
    if (path == 0 || mode == 0 || strncmp(mode, "rb", 2) != 0 || strnicmp(path, "cdda:", 5) != 0)
        return 0;
    path += 5;
    buf = calloc(1, strlen(path) + 15);
    if (buf == 0)
        return 0;
    strcpy(buf, path);
    p = strchr(buf, '?');
    if (p) {
        *p++ = 0;
        if (strcmp(p, "dts=no") == 0)
            dts = 0;
        else if (strcmp(p, "dts=yes") == 0)
            dts = 1;
        else
            goto fail_buf;
    }
    while ((p = strrchr(buf, '/')) != 0 && p[1] == 0)
        *p = 0;
    p = strrchr(buf, '/');
    if (p == 0) {
        free(buf);
        return 0;
    }
    track = strtol(p + 1, 0, 10);
    if (track == 0 && p[1] != '0')
        p = strrchr(buf, 0);
    else
        *p = 0;
    strcat(buf, "/.info./audio");
    fd = open(buf, 0);
    if (fd == -1)
        goto fail_buf;
    close(fd);
    *p = 0;
    o = calloc(1, sizeof(*o));
    if (o == 0) {
fail_buf:
        free(buf);
        return 0;
    }
    fd = open(buf, 0);
    if (fd == -1) {
        free(buf);
        free(o);
        return 0;
    }
    if (fcntl(fd, 2, 1) == -1) {
        free(buf);
        free(o);
        close(fd);
        return 0;
    }
    d = calloc(1, sizeof(*d));
    if (d == 0) {
        free(buf);
        free(o);
        close(fd);
        return 0;
    }
    o->funcs = &cdda_streamer;
    o->handle = d;
    if (pthread_mutex_init(d->mutex, 0) != 0) {
        free(buf);
        free(o);
        free(d);
        close(fd);
        return 0;
    }
    d->attrs = malloc(sizeof(struct cd_attrs));
    if (d->attrs == 0) {
        free(buf);
        free(o);
        pthread_mutex_destroy(d->mutex);
        free(d);
        close(fd);
        return 0;
    }
    *(struct cd_attrs *)d->attrs = cdda_resources;
    for (a = d->attrs; a->name; a++)
        a->offset += (int)d;
    d->st.path = buf;
    d->fd = fd;
    d->st.dts = dts;
    d->st.errstr = err = cdda_check_disc(d);
    if (err) {
        AoLog(2, "cdda_open err = %s", err);
        goto fail;
    }
    if (track > (int)d->st.max_bound) {
        AoLog(2, "cdda_open err = invalid track number track = %d plcount = %d", track, d->st.max_bound);
        goto fail;
    }
    d->st.max_retry = 0;
    d->st.retries = 0;
    d->st.read_retry = 0;
    d->st.nsectors = 16;
    d->st.readcd = 0;
    d->cam.lba = d->st.tracks[track].start;
    d->st.track = track;
    if (track == 0)
        d->st.has_bound = 1;
    o->name = strdup(path - 5);
    if (o->name == 0) {
        AoLog(2, "cdda_open strdup error no memory");
fail:
        cdda_close(o);
        return 0;
    }
    if (ConnectServerInfo(getpid(), d->fd, &info) != -1 && (info.nd & 0xffff) == 0)
        d->st.readcd_ok = 1;
    return o;
}

long long cdda_length(struct cd_dev *d)
{
    unsigned long long n;

    if (d == 0)
        return -1;
    pthread_mutex_lock(d->mutex);
    n = d->st.tracks[d->st.track].end - d->st.tracks[d->st.track].start;
    pthread_mutex_unlock(d->mutex);
    return n * 2352;
}

long long cdda_sniff(void)
{
    return -1;
}

int cdda_sense_errno(struct ccb *ccb, unsigned char *sense, int *err, int flag)
{
    int r = 1;

    if (ccb->status & 0x80) {
        switch (sense[2] & 15) {
        case 0:
            break;
        case 1:
            r = 0;
            *err = 0;
            break;
        case 2:
            *err = 11;
            switch (sense[12]) {
            case 4:
                switch (sense[13]) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                case 4:
                    r = 0;
                    break;
                }
                break;
            case 0x3a:
                *err = 6;
                r = 0;
                break;
            }
            break;
        case 3:
            *err = 5;
            r = 0;
            break;
        case 4:
            *err = 5;
            break;
        case 5:
            r = 0;
            if (sense[12] == 0x6f && sense[13] == 3)
                *err = 13;
            else
                *err = 22;
            break;
        case 6:
            switch (sense[12]) {
            case 0x28:
                if (sense[13] == 0xff)
                    *err = 89;
                else
                    *err = 122;
                r = 0;
                break;
            case 0x29:
                *err = 5;
                break;
            }
            break;
        case 7:
            *err = 30;
            r = 0;
            break;
        case 8:
            *err = 5;
            r = 0;
            break;
        case 9:
            *err = 5;
            break;
        case 10:
            *err = 5;
            break;
        case 11:
            *err = 5;
            break;
        case 12:
            *err = 5;
            break;
        case 13:
            *err = 5;
            break;
        case 14:
            *err = 5;
            break;
        case 15:
            *err = 5;
            break;
        }
    } else {
        switch (ccb->status & 63) {
        case 4:
            *err = 5;
            r = 0;
            break;
        case 6:
        case 7:
        case 8:
        case 10:
        case 56:
        case 57:
            *err = 6;
            r = 0;
            break;
        case 11:
            if (flag)
                *err = 11;
            else
                *err = 5;
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            *err = 5;
            r = 0;
            break;
        case 19:
        case 20:
            *err = 5;
            break;
        case 22:
            *err = 25;
            r = 0;
            break;
        case 21:
        case 23:
        case 24:
        case 58:
        case 59:
        case 60:
        case 62:
            *err = 5;
            r = 0;
            break;
        case 5:
        case 63:
            *err = 11;
            break;
        }
    }
    return r;
}

int cdda_cam_command(struct cd_dev *d, void *buf, unsigned phys)
{
    struct ccb *ccb = &d->cam.ccb;
    iov_t iov[3];
    struct sg sg;
    int ret;
    int n = 2;

    ccb->f16 = 0;
    ccb->sense_off = 52;
    ccb->sense_len = 20;
    SETIOV(&iov[0], ccb, 52);
    SETIOV(&iov[1], d->sense, 20);
    if (ccb->dxfer_len) {
        if (ccb->flags & 0x200000) {
            if (ccb->flags & 16) {
                ccb->nsg = 1;
                n = 3;
                ccb->data = 72;
                sg.base = phys;
                sg.len = ccb->dxfer_len;
                SETIOV(&iov[2], &sg, 8);
            } else {
                ccb->data = phys;
            }
        } else {
            SETIOV(&iov[2], buf, ccb->dxfer_len);
            n = 3;
            ccb->data = 72;
        }
    }
    ret = devctlv(d->fd, 0xc0340c07, n, n, iov, iov, 0);
    if (ccb->status != 1)
        cdda_sense_errno(ccb, d->sense, &ret, 0);
    return ret;
}

int cdda_read_sectors(struct cd_dev *d, char *buf, unsigned count, int off, int readcd, int subch)
{
    struct ccb *ccb = &d->cam.ccb;
    unsigned phys = cdda_phys_addr(buf);

    if (readcd && d->st.readcd_ok) {
        unsigned v;
        volatile unsigned char *cdb = ccb->cdb;
        int lba, len;
        memset(ccb, 0, 52);
        v = d->cam.lba;
        lba = v >> 24 | (v >> 8 & 0xff00) | (v & 0xff00) << 8 | v << 24;
        len = (count >> 16 & 0xff) | (count & 0xff00) | (count & 0xff) << 16;
        ccb->cdb_len = 12;
        ccb->dxfer_len = count * 2352;
        ccb->flags = 0x200040;
        cdb[0] = 0xbe;
        cdb[1] = 4;
        cdb[9] = 0xf0;
        if (subch)
            cdb[11] = subch;
        cdb[2] = lba;
        cdb[3] = lba >> 8;
        cdb[4] = lba >> 16;
        cdb[5] = lba >> 24;
        cdb[6] = len;
        cdb[7] = len >> 8;
        cdb[8] = len >> 16;
        return cdda_cam_command(d, buf + off, phys + off);
    } else {
        struct raw_read req;
        iov_t iov[2];
        req.lba = d->cam.lba;
        req.count = count;
        req.mode = 0;
        SETIOV(&iov[0], &req, 12);
        SETIOV(&iov[1], buf + off, count * 2352);
        return devctlv(d->fd, 0xc00c0c3d, 1, 1, &iov[0], &iov[1], 0);
    }
}

long long cdda_read(struct cd_dev *d, char *buf, long long num)
{
    int readcd;
    int subch;
    unsigned nsectors;
    int max_retry;
    int read_retry;
    unsigned bound;
    unsigned total;
    unsigned count;
    unsigned n;
    unsigned lba;
    int trk;
    int err;
    int r;

    if (!d || !buf || num < 2352) {
        AoLog(3, "cdda_streamer->cdda_read() returning -1 on entry num = %lld", num);
        *__get_errno_ptr() = 22;
        return -1;
    }
    if (num == 0)
        return 0;
    count = num / 2352;
    total = 0;
    pthread_mutex_lock(d->mutex);
    bound = d->st.bound;
    readcd = d->st.readcd;
    subch = d->st.subch;
    trk = d->st.track;
    lba = d->cam.lba;
    max_retry = d->st.max_retry;
    read_retry = d->st.read_retry;
    nsectors = d->st.nsectors;
    pthread_mutex_unlock(d->mutex);
    if (bound)
        trk = bound;
    if (lba >= d->st.tracks[trk].end || lba < d->st.tracks[trk].start)
        return 0;
    if (lba + count > d->st.tracks[trk].end)
        count = d->st.tracks[trk].end - lba;
    while (count) {
        n = nsectors;
        if (n > count)
            n = count;
        err = cdda_read_sectors(d, buf, n, total, readcd, subch);
        if (err == 0) {
            count -= n;
            total += n * 2352;
            d->cam.lba += n;
            d->st.errstr = 0;
            d->st.retries = max_retry;
        } else {
            if (err == 5 || err == 6 || err == 11 || err == 4 || err == 122) {
                if (read_retry) {
                    if (d->st.retries > 0) {
                        d->st.retries--;
                        AoLog(3, "cdda_streamer->cdda_read() failed returning AO_STREAMER_RETRY count = %d/%d", max_retry - d->st.retries, max_retry);
                        return -2;
                    }
                    AoLog(2, "cdda_streamer->cdda_read() failed returning AO_STREAMER_ERROR timeout feature enable count = %d/%d", max_retry - d->st.retries, max_retry);
                    return -1;
                }
                r = --d->st.retries;
                if (r > 0)
                    continue;
                AoLog(2, "cdda_streamer->cdda_read() failed returning AO_STREAMER_ERROR timeout feature disable count = %d/%d", max_retry - r, max_retry);
                return -1;
            }
            AoLog(2, "cdda_streamer->cdda_read() detecting fatal err = 0x%x %s", err, strerror(err));
            if (err == 22) {
                d->st.errstr = err_nsectors;
            } else if (err == 12) {
                unsigned ns = nsectors >> 1;
                nsectors = ns;
                if (ns) {
                    AoLog(3, "cdda_streamer->cdda_read() dropping nsectors read from %d to %d", d->st.nsectors, ns);
                    pthread_mutex_lock(d->mutex);
                    d->st.nsectors = ns;
                    pthread_mutex_unlock(d->mutex);
                    continue;
                }
                d->st.errstr = err_no_memory;
            } else {
                d->st.errstr = err_disk;
            }
        }
        if (d->st.errstr)
            return -1;
    }
    return total;
}

long long cdda_seek(struct cd_dev *d, long long off, int whence)
{
    unsigned pos;

    if (!d)
        return -1;
    off /= 2352;
    pthread_mutex_lock(d->mutex);
    switch (whence) {
    case 0:
        pos = d->st.tracks[d->st.track].start + off;
        break;
    case 1:
        pos = d->cam.lba + off;
        break;
    case 2:
        pos = d->st.tracks[d->st.track].end - off;
        break;
    default:
        pthread_mutex_unlock(d->mutex);
        return -1;
    }
    d->cam.lba = pos;
    pthread_mutex_unlock(d->mutex);
    return off * 2352;
}

long long cdda_write(void)
{
    return -1;
}

long long cdda_tell(struct cd_dev *d)
{
    long long n;

    if (!d)
        return -1;
    pthread_mutex_lock(d->mutex);
    n = d->cam.lba - d->st.tracks[d->st.track].start;
    pthread_mutex_unlock(d->mutex);
    return n * 2352;
}

int cdda_sideinfo(struct cd_dev *d, void **p, int *len)
{
    if (!d || !p || !len)
        return 22;
    *p = &d->len;
    *len = 0x324;
    return 0;
}

int cdda_get_format(struct cd_dev *d, struct cd_info *inf)
{
    if (!d || !inf)
        return 22;
    inf->f0 = 4;
    inf->f12 = 16;
    inf->f8 = 2;
    if (d->st.tracks[d->st.track].flags & 1)
        inf->fourcc = "CDDP"[0] << 24 | "CDDP"[1] << 16 | "CDDP"[2] << 8 | "CDDP"[3];
    else {
        inf->fourcc = "CDDA"[0] << 24 | "CDDA"[1] << 16 | "CDDA"[2] << 8 | "CDDA"[3];
        if (d->st.dts)
            inf->f8 = d->st.dts >= 0 ? 6 : 0;
    }
    inf->f444 = 0;
    inf->rate = 44100;
    inf->f440 = 1411200;
    inf->dur = d->st.tracks[d->st.track].dur;
    inf->f408 = 0x9300;
    inf->f40c = 1;
    if (!d->st.readcd)
        d->st.readcd_ok = 0;
    if (d->st.readcd_ok) {
        inf->f414 = 0xb00;
        inf->f418 = 0xb0000;
    } else {
        inf->f414 = 0x300;
        inf->f418 = 0x80000;
    }
    inf->f410 = 2;
    inf->f448 = 8;
    return 0;
}

void *cdda_get_resources(struct cd_dev *d)
{
    struct cd_state *st;
    long long pos;

    if (d) {
        st = &d->st;
        if (st->tracks)
            pos = st->tracks[st->track].dur;
        else
            pos = 0;
        st->pos = pos;
        return d->attrs;
    }
    return 0;
}

int cdda_set_resource(struct cd_dev *c, const char *name, void *value)
{
    if (!c || !name || !value)
        return 22;
    if (!strcmp(name, "MM_CDDA_TRACK_BOUND")) {
        unsigned v;
        if (!c->st.has_bound)
            goto bad;
        v = *(unsigned *)value;
        if (v > c->st.max_bound)
            goto bad;
        pthread_mutex_lock(c->mutex);
        c->st.bound = v;
        pthread_mutex_unlock(c->mutex);
        return 0;
    }
    if (!strcmp(name, "MM_CDDA_NSECTORS_READ")) {
        int v = *(int *)value;
        if (v == c->st.nsectors || !v)
            goto bad;
        pthread_mutex_lock(c->mutex);
        c->st.nsectors = v;
        pthread_mutex_unlock(c->mutex);
        return 0;
    }
    if (0) {
bad:
        return 0xfc1;
    }
    if (!strcmp(name, "StreamerEnableReadRetry")) {
        pthread_mutex_lock(c->mutex);
        c->st.read_retry = *(int *)value;
        pthread_mutex_unlock(c->mutex);
        return 0;
    }
    if (!strcmp(name, "MM_CDDA_READ_MAX_RETRY")) {
        pthread_mutex_lock(c->mutex);
        c->st.max_retry = *(int *)value;
        pthread_mutex_unlock(c->mutex);
        return 0;
    }
    if (!strcmp(name, "MM_CDDA_DMA_CAM_READCD")) {
        pthread_mutex_lock(c->mutex);
        c->st.readcd = *(int *)value;
        pthread_mutex_unlock(c->mutex);
        return 0;
    }
    if (!strcmp(name, "MM_CDDA_DMA_CAM_READCD_RSVD3")) {
        pthread_mutex_lock(c->mutex);
        c->st.subch = *(unsigned char *)value;
        pthread_mutex_unlock(c->mutex);
        return 0;
    }
    return 0xfc0;
}

static struct ao_streamer cdda_streamer = {
    cdda_open,
    cdda_close,
    cdda_sniff,
    cdda_read,
    cdda_write,
    cdda_seek,
    cdda_tell,
    cdda_length,
    cdda_sideinfo,
};

static struct ao_media_streamer cdda_media_streamer = {
    cdda_get_format,
};

static struct ao_resource_access cdda_resource_access = {
    cdda_get_resources,
    cdda_set_resource,
};

struct ao_interface cdda_streamer_interfaces[] = {
    {"Name", 1, "cdda_streamer"},
    {"AOStreamer", 100, &cdda_streamer},
    {"AOResourceAccess", 100, &cdda_resource_access},
    {"MediaStreamer", 100, &cdda_media_streamer},
    {0},
};
