/* asmtree-cflags: -gcc=2.95 -O2 */
/* asmtree-syms: TimerTimeout=0x08045dd4 recv=0x080458dc memset=0x08045954 memccpy=0x08045654 strchr=0x08045d50 strstr=0x080456cc strcpy=0x08044fb8 strcat=0x080455a0 atoi=0x08045ca8 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c pthread_cond_wait=0x08045c54 pthread_cond_signal=0x08045024 printf=0x0804503c memcpy=0x0804524c pthread_create=0x08045090 getenv=0x08045198 calloc=0x08045510 strncmp=0x0804572c pthread_cond_init=0x0804581c sscanf=0x08045864 strdup=0x080458d0 connect=0x080459fc send=0x08045abc sprintf=0x08045aec strnicmp=0x08045b70 socket=0x08045b88 gethostbyname=0x08045be8 htons=0x08045c30 pthread_mutex_destroy=0x08045c3c pthread_cond_destroy=0x08045cb4 pthread_mutex_init=0x08045d14 strlen=0x08045d20 close=0x08045e10 free=0x08045e64 realloc=0x080457d4 pthread_join=0x08045dc8 */
#include "ao_interface.h"

struct http_h {
    int fd;
    char *hdr;
    int pos;
    int size;
    int buflen;
    char *buf;
    int tid;
    int mutex[2];
    int cond[2];
    int eof;
    int full;
    int wpos;
    int rpos;
    int ringsize;
    char *ring;
};

struct hostent {
    char *h_name;
    char **h_aliases;
    int h_addrtype;
    int h_length;
    char **h_addr_list;
};

struct sockaddr_in {
    unsigned char sin_len;
    unsigned char sin_family;
    unsigned short sin_port;
    unsigned sin_addr;
    char sin_zero[8];
};

int TimerTimeout(int id, int flags, void *notify, unsigned long long *ntime, unsigned long long *otime);
int recv(int fd, void *buf, int len, int flags);
void *memset(void *d, int c, unsigned n);
void *memccpy(void *d, const void *s, int c, unsigned n);
char *strchr(const char *s, int c);
char *strstr(const char *s, const char *n);
char *strcpy(char *d, const char *s);
char *strcat(char *d, const char *s);
int atoi(const char *s);
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
int pthread_cond_wait(void *c, void *m);
int pthread_cond_signal(void *c);
int printf(const char *f, ...);
void *memcpy(void *d, const void *s, unsigned n);
int http_recv(char *buf, int len, int fd) __asm__("http_recv");
int pthread_create(int *tid, void *attr, void *(*fn)(void *), void *arg);
char *getenv(const char *n);
void *calloc(unsigned n, unsigned size);
int strncmp(const char *a, const char *b, unsigned n);
int pthread_cond_init(void *c, void *a);
int sscanf(const char *s, const char *f, ...);
char *strdup(const char *s);
int connect(int fd, void *addr, int len);
int send(int fd, const void *buf, int len, int flags);
int sprintf(char *d, const char *f, ...);
int strnicmp(const char *a, const char *b, unsigned n);
int socket(int d, int t, int p);
struct hostent *gethostbyname(const char *n);
unsigned short htons(unsigned short v);
int pthread_mutex_destroy(void *m);
int pthread_cond_destroy(void *c);
int pthread_mutex_init(void *m, void *a);
unsigned strlen(const char *s);
int close(int fd);
void free(void *p);
int http_parse_url(const char *url, char *host, char *path, int *portp) __asm__("http_parse_url");
void *http_ring_fill(struct http_h *r) __asm__("http_ring_fill");
void *realloc(void *p, unsigned n);
int http_ring_read(struct http_h *h, char *buf, int n) __asm__("http_ring_read");
int pthread_join(int tid, void **ret);

int http_recv(char *buf, int len, int fd)
{
    int total = 0;
    unsigned long long t;
    int n;

    while (len > 0) {
        t = 2000000000;
        TimerTimeout(0, 80, 0, &t, 0);
        n = recv(fd, buf + total, len, 0);
        if (n <= 0)
            break;
        len -= n;
        total += n;
    }
    return total;
}

int http_parse_url(const char *url, char *host, char *path, int *portp)
{
    char buf[256];
    int port;
    char *p = 0;

    memset(buf, 0, 256);
    port = 80;
    if (!memccpy(buf, url, 0, 256))
        buf[255] = 0;
    while ((p = strchr(buf, ',')) != 0)
        *p = 0;
    p = strstr(buf, "//");
    if (!p)
        p = buf;
    else
        p += 2;
    if (!strchr(p, '/'))
        strcat(buf, "/");
    strcpy(host, p);
    p = strchr(p, '/');
    if (path)
        strcpy(path, p);
    p = strchr(host, ':');
    if (p) {
        if (strchr(host, '/') < p)
            *strchr(host, '/') = 0;
        else {
            port = atoi(p + 1);
            *p = 0;
        }
    }
    p = strchr(host, '/');
    if (p)
        *p = 0;
    *portp = port;
    if (*host)
        return 0;
    return -1;
}

void *http_ring_fill(struct http_h *r)
{
    for (;;) {
        int w, e, n;

        pthread_mutex_lock(r->mutex);
        if (r->rpos == r->wpos && r->full && r->fd != -1)
            pthread_cond_wait(r->cond, r->mutex);
        if (r->fd == -1)
            break;
        e = (r->wpos < r->rpos ? r->rpos : r->ringsize) - r->wpos;
        n = http_recv(r->ring + r->wpos, e, r->fd);
        if (n <= 0)
            break;
        w = (r->wpos + n) % r->ringsize;
        r->wpos = w;
        if (w == r->rpos)
            r->full = 1;
        pthread_cond_signal(r->cond);
        pthread_mutex_unlock(r->mutex);
    }
    r->eof = 1;
    pthread_cond_signal(r->cond);
    pthread_mutex_unlock(r->mutex);
    printf("EOF!\n");
    return 0;
}

int http_ring_read(struct http_h *r, char *dst, int len)
{
    int total = 0;

    while (len > 0) {
        int n;

        pthread_mutex_lock(r->mutex);
        if (r->rpos == r->wpos && !r->full && !r->eof)
            pthread_cond_wait(r->cond, r->mutex);
        n = (r->rpos < r->wpos ? r->wpos : r->ringsize) - r->rpos;
        if (n > len)
            n = len;
        memcpy(dst, r->ring + r->rpos, n);
        len -= n;
        dst += n;
        r->rpos = (r->rpos + n) % r->ringsize;
        total += n;
        r->full = 0;
        pthread_cond_signal(r->cond);
        pthread_mutex_unlock(r->mutex);
    }
    return total;
}

static struct ao_streamer http_streamer;

struct ao_stream *http_open(const char *url, const char *mode)
{
    char site[256];
    char path[256];
    char psite[256];
    struct sockaddr_in addr;
    char line[0x800];
    int port;
    int pport;
    unsigned long long t;
    int clen;
    char *hdr;
    int bsize;
    int i;
    int hlen;
    int ok;
    int redir;
    int skip;
    const char *proxy;
    const char *r;
    struct hostent *he;
    int fd;
    int n;
    char *p;
    struct ao_stream *st;
    struct http_h *h;

    he = 0;
    hdr = 0;
    bsize = 0;
    t = 2000000000;
    if (strncmp(mode, "rb", 2) || !url || !strstr(url, "//"))
        return 0;
    r = strstr(mode, "bsize=");
    if (r) {
        bsize = atoi(r + 6);
        printf("HTTP Streamer buffer size=%d bytes\n", bsize);
    }
    proxy = getenv("MMEDIA_HTTP_PROXY");
    if (!proxy)
        proxy = getenv("HTTP_PROXY");
    r = strstr(mode, "proxy=");
    if (r)
        proxy = r + 6;
    if (http_parse_url(url, site, path, &port))
        return 0;
    printf("site='%s',path='%s', port=%d\n", site, path, port);
    if (proxy) {
        if (http_parse_url(proxy, psite, 0, &pport))
            proxy = 0;
        else {
            printf("proxysite='%s',proxyport=%d\n", psite, pport);
            he = gethostbyname(psite);
            addr.sin_port = htons(pport);
            if (!he || !he->h_addr_list[0])
                proxy = 0;
            else
                bsize = bsize < 0x1000 ? 0x1000 : bsize;
        }
    }
    if (!proxy) {
        he = gethostbyname(site);
        addr.sin_port = htons(port);
    }
    if (!he || !he->h_addr_list[0]) {
        printf("cannot resolve %s\n", site);
        return 0;
    }
    addr.sin_family = 2;
    addr.sin_addr = *(unsigned *)he->h_addr_list[0];
    fd = socket(2, 1, 6);
    if (fd < 0)
        return 0;
    TimerTimeout(0, 80, 0, &t, 0);
    if (connect(fd, &addr, 16) < 0) {
        printf("connect timeout returning\n");
        close(fd);
        return 0;
    }
    if (proxy) {
        if (!strnicmp(url, "http://", 7))
            url += 7;
        sprintf(line, "GET http://%s HTTP/1.1\r\nUser-Agent: FreeAmp/2.1\r\nIcy-MetaData:1\r\nAccept: */*\r\nHost: %s\r\n\r\n", url, site);
    } else
        sprintf(line, "GET %s HTTP/1.1\r\nUser-Agent: FreeAmp/2.1\r\nIcy-MetaData:1\r\nAccept: */*\r\nHost: %s\r\n\r\n", path, site);
    printf("str = %s\n", line);
    TimerTimeout(0, 80, 0, &t, 0);
    if (send(fd, line, strlen(line), 0) > 0) {
        hlen = 0;
        skip = 0;
        ok = 0;
        redir = 0;
        clen = 0;
        hdr = calloc(1, 0x1000);
        if (!hdr) {
            close(fd);
            return 0;
        }
        for (i = 0; i < 100; i++) {
            memset(line, 0, 0x800);
            n = 2;
            if (http_recv(line, 2, fd) <= 0)
                continue;
            memcpy(hdr + hlen, line, 2);
            hlen += 2;
            while (line[n - 2] != '\r' && line[n - 1] != '\n') {
                http_recv(line + n++, 1, fd);
                hdr[hlen++] = line[n - 1];
            }
            line[n - 2] = line[n - 1] = line[n] = 0;
            printf("line='%s' %d\n", line, strlen(line));
            if (!skip && (p = strchr(line, ' ')) != 0) {
                switch (p[1]) {
                case '3':
                    redir = 1;
                    break;
                case '2':
                    ok = 1;
                    break;
                }
            }
            if (n == 2)
                break;
            if (!strncmp(line, "Content-Length: ", 16)) {
                sscanf(line, "Content-Length: %d", &clen);
                printf("read length %d\n", clen);
            }
            if (!strncmp(line, "Location:", 9) && redir) {
                free(hdr);
                close(fd);
                return http_open(line + 10, mode);
            }
        }
        if (!ok || i == 100) {
            printf("Request OK = %d terminator = %d\n", ok, i);
            free(hdr);
            close(fd);
            return 0;
        }
    }
    st = calloc(1, 16);
    if (!st) {
        close(fd);
        return 0;
    }
    h = calloc(1, 68);
    if (!h) {
        free(st);
        close(fd);
        return 0;
    }
    if (pthread_mutex_init(h->mutex, 0)) {
        free(h);
        free(st);
        close(fd);
        return 0;
    }
    if (pthread_cond_init(h->cond, 0)) {
        pthread_mutex_destroy(h->mutex);
        free(h);
        free(st);
        close(fd);
        return 0;
    }
    h->fd = fd;
    h->size = clen;
    h->hdr = hdr;
    h->ringsize = bsize;
    if (bsize) {
        h->ring = calloc(1, bsize);
        if (!h->ring) {
            pthread_cond_destroy(h->cond);
            pthread_mutex_destroy(h->mutex);
            free(h);
            free(st);
            close(fd);
            return 0;
        }
    }
    st->handle = h;
    st->name = strdup(url);
    if (!st->name) {
        free(h->ring);
        free(h);
        free(st);
        close(fd);
        return 0;
    }
    st->funcs = &http_streamer;
    if (h->ringsize)
        pthread_create(&h->tid, 0, (void *(*)(void *))http_ring_fill, h);
    return st;
}

long long http_sniff(struct http_h *h, void *buf, long long n)
{
    char *p;
    int len;

    if (h->pos > 0)
        return -1;
    if (n > h->buflen) {
        len = (int)n - h->buflen;
        p = realloc(h->buf, n);
        if (p == 0) {
            free(h->buf);
            h->buf = 0;
            h->buflen = 0;
            return -1;
        }
        h->buf = p;
        if (h->ringsize)
            http_ring_read(h, p + h->buflen, len);
        else
            http_recv(p + h->buflen, len, h->fd);
        h->buflen = n;
    }
    memcpy(buf, h->buf, n);
    return n;
}

long long http_read(struct http_h *h, char *buf, long long n)
{
    int done = 0;

    if (h->pos < h->buflen) {
        int len = h->buflen - h->pos;
        if (len > n)
            len = n;
        memcpy(buf, h->buf + h->pos, len);
        n -= len;
        done = len;
    }
    if (h->size > 0 && h->pos + n > h->size)
        n = h->size - h->pos;
    if (n > 0) {
        if (h->ringsize > 0)
            done += http_ring_read(h, buf + done, n);
        else
            done += http_recv(buf + done, n, h->fd);
    }
    if (done > 0) {
        h->pos += done;
        if (h->buf && h->pos > h->buflen) {
            free(h->buf);
            h->buf = 0;
            h->buflen = 0;
        }
    }
    return done;
}

int http_close(struct ao_stream *st)
{
    struct http_h *h = st->handle;

    close(h->fd);
    pthread_mutex_lock(h->mutex);
    h->fd = -1;
    pthread_cond_signal(h->cond);
    pthread_mutex_unlock(h->mutex);
    if (h->ringsize)
        pthread_join(h->tid, 0);
    pthread_mutex_destroy(h->mutex);
    pthread_cond_destroy(h->cond);
    free(h->buf);
    free(h->ring);
    free(h->hdr);
    free(h);
    free(st->name);
    free(st);
    return 0;
}

long long http_seek(struct http_h *h, long long off, int whence)
{
    return -1;
}

long long http_write(struct http_h *h, void *buf, int n)
{
    return -1;
}

long long http_tell(struct http_h *h)
{
    return h->pos;
}

long long http_length(struct http_h *h)
{
    return h->size;
}

int http_sideinfo(struct http_h *h, char **name, int *len)
{
    *name = h->hdr;
    *len = h->hdr ? strlen(h->hdr) : 0;
    return h->hdr ? 0 : -1;
}

int http_get_format(struct http_h *h, char *info)
{
    if (info == 0)
        return 22;
    *(int *)(info + 0x3fc + 12) = 0x1000;
    *(int *)(info + 0x3fc + 16) = 1;
    *(int *)(info + 0x3fc + 20) = 1;
    *(int *)(info + 0x3fc + 24) = 0x300;
    *(int *)(info + 0x3fc + 28) = 0x80000;
    *(int *)(info + 0x448) = 1;
    if (h->hdr) {
        *(int *)(info + 4) = 0x49435920;
    } else {
        int h1 = 'H', t = 'T', p = 'P';
        *(int *)(info + 4) = (h1 << 24) | (t << 16) | (t << 8) | p;
    }
    return 0;
}

static struct ao_streamer http_streamer = {
    http_open,
    http_close,
    http_sniff,
    http_read,
    http_write,
    http_seek,
    http_tell,
    http_length,
    http_sideinfo,
};

static struct ao_media_streamer http_media_streamer = {
    http_get_format,
};

struct ao_interface http_streamer_interfaces[] = {
    {"Name", 1, "http_streamer"},
    {"AOStreamer", 100, &http_streamer},
    {"MediaStreamer", 100, &http_media_streamer},
    {0},
};
