/* asmtree-cflags: -gcc=2.95 -O2 */
/* asmtree-syms: strncasecmp=0x08045444 strlen=0x08045d20 calloc=0x08045510 malloc=0x08045300 free=0x08045e64 sprintf=0x08045aec strcpy=0x08044fb8 strncpy=0x0804575c strcmp=0x08045a50 open=0x08045d38 AoLog=0x080453f0 read=0x08045714 memcmp=0x08045828 close=0x08045e10 write=0x08045534 unlink=0x08045768 pwrite=0x08045e04 fstat=0x08045570 __get_errno_ptr=0x08045684 pread=0x08045b94 strerror=0x080450b4 usleep=0x080451f8 lseek=0x08045414 */
#include "ao_interface.h"

struct tmp_h {
    int fd;
    int hdr_fd;
    int pos;
    struct ao_stream st;
    int read_retry;
    int close_file;
    struct ao_resource *opts;
    char flags;
    char path[1];
};
struct tmp_opts {
    struct ao_resource e[3];
};

struct tmp_stat {
    int ino[2];
    int size;
    int pad[15];
};

struct tmp_chan {
    char pad[0x408];
    int a;
    int b;
    int c;
    int d;
    int e;
    char pad2[0x448 - 0x41c];
    int f;
};

int strncasecmp(const char *a, const char *b, unsigned n);
unsigned strlen(const char *s);
void *calloc(unsigned n, unsigned size);
void *malloc(unsigned n);
void free(void *p);
int sprintf(char *d, const char *f, ...);
char *strcpy(char *d, const char *s);
char *strncpy(char *d, const char *s, unsigned n);
int strcmp(const char *a, const char *b);
int open(const char *path, int flags, ...);
void AoLog(int level, const char *fmt, ...);
int read(int fd, void *buf, int n);
int memcmp(const void *a, const void *b, unsigned n);
int close(int fd);
int write(int fd, const void *buf, int n);
int unlink(const char *path);
int pwrite(int fd, const void *buf, int n, int off);
int fstat(int fd, struct tmp_stat *st);
int *__get_errno_ptr(void);
int pread(int fd, void *buf, int n, int off);
char *strerror(int e);
int usleep(unsigned us);
int lseek(int fd, int off, int whence);
int tmpfile_mark_done(int fd);

static struct ao_streamer tmpfile_streamer;

static const char tmpfile_magic[] = "tmpfile";
static const char tmpfile_prefix[] = "tmpfile:";
static const struct ao_range_int range_unsigned = {0, -1, 1};

static const struct tmp_opts tmpfile_resources = {{
    {"StreamerEnableReadRetry", "Enable the read retry feature", 28, &range_unsigned, 0x30000006},
    {"MM_TMPFILE_STREAMER_CLOSE", "Close the file", 32, &range_unsigned, 0x30000006},
}};

struct ao_stream *tmpfile_open(const char *url, const char *mode)
{
    const char *path;
    struct tmp_h *h;
    char *tmp;
    struct ao_resource *e;
    int fd;
    int wfd;

    if (strncasecmp(url, tmpfile_prefix, 8) != 0)
        return 0;
    path = url + 8;
    h = calloc(1, strlen(url) + 42);
    if (h == 0)
        return 0;
    tmp = malloc(strlen(path) + 5);
    if (tmp == 0)
        return 0;
    {
    char m[4] = { 0 };
    char hdr[8];
    h->opts = malloc(60);
    if (h->opts == 0) {
        free(h);
        return 0;
    }
    __builtin_memcpy(h->opts, &tmpfile_resources, 60);
    for (e = h->opts; e->name; e++)
        e->offset += (int)h;
    sprintf(tmp, "%s.tmp", url + 8);
    h->st.name = strcpy(h->path, url);
    h->st.funcs = &tmpfile_streamer;
    h->st.handle = h;
    strncpy(m, mode, 3);
    if (m[2] == ',')
        m[2] = 0;
    if (strcmp(m, "rb") == 0) {
        fd = open(path, 0);
        if (fd < 0) {
            AoLog(3, "tmpfile couldn't open '%s' for reading", path);
        } else {
            wfd = open(tmp, 32);
            if (wfd >= 0) {
                if (read(wfd, hdr, 8) != 8 || memcmp(hdr, tmpfile_magic, 7) != 0) {
                    close(wfd);
                    close(fd);
                    free(h->opts);
                    free(h);
                    free(tmp);
                    goto out;
                }
            } else {
                free(tmp);
                wfd = -1;
            }
            h->fd = fd;
            h->hdr_fd = wfd;
            h->flags = (wfd == -1 || hdr[7] != 0) ? 4 : 0;
            return &h->st;
        }
        AoLog(3, "'%s' is not a tmpfile", path);
        close(fd);
    } else if (strcmp(m, "wb") == 0) {
        fd = open(path, 0x301, 0666);
        if (fd < 0) {
            AoLog(3, "tmpfile couldn't open %s for write", tmp);
        } else {
            wfd = open(tmp, 0x121, 0666);
            if (wfd < 0) {
                AoLog(3, "tmpfile couldn't open '%s' for writing", path);
            } else if (write(wfd, tmpfile_magic, 8) != 8) {
                AoLog(3, "tmpfile couldn't write the header to '%s'", path);
                close(wfd);
                unlink(tmp);
            } else {
                h->flags = 1;
                h->fd = fd;
                h->hdr_fd = wfd;
                free(tmp);
                return &h->st;
            }
            close(fd);
            unlink(path);
        }
    }
    }
    free(h->opts);
    free(h);
    free(tmp);
out:
    return 0;
}

int tmpfile_mark_done(int fd)
{
    static const char done = 1;

    return pwrite(fd, &done, 1, 7);
}

int tmpfile_close(struct ao_stream *st)
{
    struct tmp_h *h = st->handle;
    int err = 0;
    int wfd = h->hdr_fd;
    int fd = h->fd;
    char *name;

    if (wfd >= 0) {
        if (!(h->flags & 1)) {
            close(wfd);
        } else {
            if (!(h->flags & 4) && tmpfile_mark_done(wfd) <= 0)
                err = -1;
            close(wfd);
            name = malloc(strlen(h->path) + 5);
            if (name == 0) {
                err = -1;
            } else {
                sprintf(name, "%s.tmp", h->path + 8);
                unlink(name);
                free(name);
            }
        }
    }
    free(h->opts);
    free(h);
    close(fd);
    return err;
}

long long tmpfile_length(struct tmp_h *h)
{
    struct tmp_stat sb;

    if ((h->flags & 1) || (h->flags & 4)) {
        if (fstat(h->fd, &sb) == 0)
            return sb.size;
    } else {
        *__get_errno_ptr() = 16;
    }
    return -1;
}

int tmpfile_fill(struct tmp_h *o, char *buf, int n, unsigned min)
{
    int total = 0;
    char hdr;
    int fd;
    int r;

    if (n != 0) {
    fd = o->fd;
    for (;;) {
        r = read(fd, buf, n);
        if (r > 0) {
            total += r;
            if (total >= min)
                break;
            n -= r;
            if (n == 0)
                break;
            buf += r;
            continue;
        }
        if (r < 0) {
            AoLog(2, "tmpfile_streamer: read error from main file (%d)", *__get_errno_ptr());
            if (total == 0)
                total = -1;
            break;
        }
        if (o->flags & 4)
            break;
        if (o->hdr_fd != -1) {
            r = pread(o->hdr_fd, &hdr, 1, 7);
            if (r <= 0) {
                AoLog(2, "tmpfile_streamer: header read error (%s)", r != 0 ? strerror(*__get_errno_ptr()) : "Unexpected EOF");
                if (total == 0)
                    total = -1;
                break;
            }
        }
        if (hdr == 0) {
            usleep(100000);
            if (o->read_retry == 0)
                continue;
            if (total)
                return total;
            total = -2;
            *__get_errno_ptr() = 260;
            break;
        }
        o->flags |= 4;
    }
    }
    return total;
}

long long tmpfile_sniff(struct tmp_h *o, char *buf, int n)
{
    int r;

    r = tmpfile_fill(o, buf, n, n);
    if (r > 0 && lseek(o->fd, -r, 1) < 0)
        r = -1;
    return r;
}

long long tmpfile_read(struct tmp_h *o, char *buf, int n)
{
    int r;

    r = tmpfile_fill(o, buf, n, 0);
    if (r > 0)
        o->pos += r;
    return r;
}

long long tmpfile_seek(struct tmp_h *o, long long off, int whence)
{
    if (whence == 2 && !(o->flags & 5)) {
        *__get_errno_ptr() = 16;
        return -1;
    }
    off = lseek(o->fd, off, whence);
    if (off >= 0)
        o->pos = off;
    return off;
}

long long tmpfile_write(struct tmp_h *o, const char *buf, long long n)
{
    long long total = 0;
    int r;
    int len;

    if ((o->flags & 5) == 5) {
        *__get_errno_ptr() = 9;
        return -1;
    }
    while (n > 0) {
        len = n;
        if (n > 0x7fffffff)
            len = 0x7fffffff;
        r = write(o->fd, buf, len);
        if (r < 0)
            return total ? total : -1;
        buf += r;
        o->pos += r;
        total += r;
        n -= r;
    }
    return total;
}

long long tmpfile_tell(struct tmp_h *o)
{
    return o->pos;
}

int tmpfile_sideinfo(void)
{
    return -1;
}

int tmpfile_get_format(void *o, struct tmp_chan *c)
{
    if (o == 0 || c == 0)
        return 22;
    c->b = 1;
    c->a = 0x8000;
    c->c = 1;
    c->d = 0x300;
    c->e = 0x80000;
    c->f = 8;
    return 0;
}

int tmpfile_get_resources(struct tmp_h *o)
{
    if (o)
        return (int)o->opts;
    return 0;
}

int tmpfile_set_resource(struct tmp_h *o, const char *name, int *val)
{
    struct ao_resource *p = (struct ao_resource *)tmpfile_resources.e;

    if (o == 0 || name == 0 || val == 0)
        return 22;
    do {
        if (strcmp(name, p->name)) {
            p++;
            continue;
        }
        switch (p->offset) {
        case 28:
            o->read_retry = *val;
            return 0;
        case 32:
            o->close_file = *val;
            if (o->close_file && (o->flags & 1) && !(o->flags & 4)) {
                tmpfile_mark_done(o->hdr_fd);
                o->flags |= 4;
            }
            return 0;
        }
    } while (p->name);
    return -1;
}

static struct ao_streamer tmpfile_streamer = {
    tmpfile_open,
    tmpfile_close,
    tmpfile_sniff,
    tmpfile_read,
    tmpfile_write,
    tmpfile_seek,
    tmpfile_tell,
    tmpfile_length,
    tmpfile_sideinfo,
};

static struct ao_media_streamer tmpfile_media_streamer = {
    tmpfile_get_format,
};

static struct ao_resource_access tmpfile_resource_access = {
    tmpfile_get_resources,
    tmpfile_set_resource,
};

struct ao_interface tmpfile_streamer_interfaces[] = {
    {"Name", 1, "tmpfile_streamer"},
    {"AOStreamer", 100, &tmpfile_streamer},
    {"MediaStreamer", 100, &tmpfile_media_streamer},
    {"AOResourceAccess", 100, &tmpfile_resource_access},
    {0},
};
