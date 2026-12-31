/* asmtree-cflags: -O0 -fomit-frame-pointer */
#include "nvaudio_line.h"

__asm__(".set vt_DspMon, _ZTV6DspMon + 8");
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(lvl, fmt, ...) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

#define TRACE0(lvl, fmt) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self()); \
    else \
        DBG->verbose = DBG->verbose

struct enc_cfg {
    int format;
    int bitrate;
    int channels;
    int x0c;
};

struct codec {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int configure(struct enc_cfg *c);
    virtual int start();
    virtual void stop();
};

struct track_info {
    char pad[28];
    char *path;
    char pad2[44 - 32];
    unsigned flags;
};

struct nv_track {
    void *owner;
    char pad[28 - 4];
    char file_mutex[8];
    char mutex[8];
    char pad2[0xbc - 44];
    struct track_info a;
    char pad3[0xfc - 0xec];
    struct track_info b;
    char *tags[16];
};

struct nv_encoder {
    void *x0;
    int fd;
    struct nv_track *tr;
    char ref[4];
};

struct buffer {
    virtual void v0();
    virtual void release();
    int x4;
    int x8;
    char *data;
    int len;
    long long pts;
};

struct nv_sink {
    virtual void v0();
    virtual int attach(void *owner);
};

struct nv_device {
    void *vptr;
    nv_sink *sink;
};

struct nv_engine {
    virtual void init();
    virtual void shutdown();
};

struct nv_stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int get_pos(long long *pos);
    virtual int get_pos2(long long *pos);
};

struct nv_player {
    char pad[20];
    nv_stream *dec;
    nv_stream *dec2;
    nv_stream *src;
    long long x20;
    char pad2[64 - 40];
    long long pos;
    long long pos2;
};

extern const char fmt_s[] __asm__("nvaudio_id3_fmt_s");
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern const char nvaudio_encoder_8052418[] = "%.8s  (( %d )) OnError called with %d\n";
extern const char nvaudio_encoder_mkdir[] = "%.8s  (( %d )) creating path for %s (%s)\n";
extern const char nvaudio_encoder_mkdir_failed[] = "path create failed";
extern const char nvaudio_encoder_mkdir_end[] = "path create succeeded";
extern const char nvaudio_encoder_start[] = "%.8s  (( %d )) eFileFormat set to %s\n";
extern const char nvaudio_encoder_nv_file_format_sbc[] = "NV_FILE_FORMAT_SBC";
extern const char nvaudio_encoder_nv_file_format_mp3[] = "NV_FILE_FORMAT_MP3";
extern const char nvaudio_encoder_configure_failed[] = "%.8s  (( %d )) *** Failed to configure encoder\n";
extern const char nvaudio_encoder_open_failed[] = "%.8s  (( %d )) couldn't open output file %s";
extern const char nvaudio_encoder_starting[] = "Endcode Start";
extern const char nvaudio_encoder_start_failed[] = "%.8s  (( %d )) error returned is %X, %s\n";
extern const char nvaudio_encoder_writing[] = "%.8s  (( %d )) Writing %d bytes to file\n";
extern char nv_device_vtable[] __asm__("vt_DspMon");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int open(const char *path, int flags, int mode);
int write(int fd, const void *buf, int n);
int close(int fd);
int unlink(const char *path);
int access(const char *path, int mode);
int mkdir(const char *path, int mode);
char *strdup(const char *s);
void free(void *p);
int *__get_errno_ptr(void) __attribute__((__const__));
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
char *nv_strchr(char *s, int c) __asm__("FUN_08062db8");
struct codec *codec_get(void *ref) __asm__("FUN_0804f708");
void enc_cfg_init(struct enc_cfg *c) __asm__("FUN_0804f8c8");
int nv_failed(int r) __asm__("FUN_0804f7ec");
int nv_succeeded(int r) __asm__("FUN_0804f7d4");
const char *nv_strerror(int r) __asm__("FUN_080bbbc0");
void id3_write(int fd, char **tags) __asm__("FUN_0805053c");
void iom_emit_event(void *owner, int type, void *data, int size) __asm__("FUN_0807b580");
void nvaudio_on_ptm(struct nv_track *t, long long pts) __asm__("FUN_080549a0");
void nv_track_close(void *x) __asm__("FUN_0805d2b8");
void nv_device_base_init(struct nv_device *d) __asm__("FUN_08062ff4");
nv_sink *nv_sink_get(void) __asm__("FUN_080a5c80");
nv_engine *nv_engine_get(void) __asm__("FUN_080a3400");
void nv_dsp_set_busy(void) __asm__("FUN_0804fe18");
void nv_dsp_clear_busy(void) __asm__("FUN_0804ff20");
void nv_players_stop(void) __asm__("FUN_0805d390");

void nv_encoder_on_error(struct nv_encoder *e, int err) __asm__("FUN_08052418");
int nv_mkdir_p(const char *path) __asm__("FUN_08052494");
int nv_encoder_start(struct nv_encoder *e, const char *path) __asm__("FUN_08052650");
void nv_encoder_on_buffer(struct nv_encoder *e, struct buffer *b) __asm__("FUN_080529bc");
void nv_encoder_stop(struct nv_encoder *e) __asm__("FUN_08052b44");
void nv_encoder_on_file_begin(struct nv_encoder *e) __asm__("FUN_08052cdc");
void nv_encoder_on_file_end(struct nv_encoder *e) __asm__("FUN_08052d50");
void nv_device_init(struct nv_device *d) __asm__("FUN_08052dd4");
void nv_device_init2(struct nv_device *d) __asm__("FUN_08052ea8");
int nv_suspend(void *x) __asm__("FUN_08052f7c");
int nv_resume(void *x) __asm__("FUN_08053074");
long long nv_player_position(struct nv_player *p) __asm__("FUN_080531ac");

void nv_encoder_on_error(struct nv_encoder *e, int err)
{
    TRACE(0, nvaudio_encoder_8052418, err);
}

int nv_mkdir_p(const char *path)
{
    char *p;
    char *dup;

    dup = strdup(path);
    p = dup + 1;
    TRACE(0, nvaudio_encoder_mkdir, dup, p);
    while ((p = nv_strchr(p, '/')) != 0) {
        *p = 0;
        if (access(dup, 0) != 0 && mkdir(dup, 0777) != 0) {
            free(dup);
            TRACE(0, fmt_s, nvaudio_encoder_mkdir_failed);
            return -1;
        }
        *p++ = '/';
    }
    free(dup);
    TRACE(0, fmt_s, nvaudio_encoder_mkdir_end);
    return 0;
}

int nv_encoder_start(struct nv_encoder *e, const char *path)
{
    int r;
    struct enc_cfg c;

    enc_cfg_init(&c);
    c.format = e->tr->a.flags & 0x40 ? 36 : 1;
    TRACE(0, nvaudio_encoder_start, e->tr->a.flags & 0x40 ? nvaudio_encoder_nv_file_format_sbc : nvaudio_encoder_nv_file_format_mp3);
    c.bitrate = 128000;
    c.channels = 4;
    c.x0c = 4;
    r = codec_get(e->ref)->configure(&c);
    if (nv_failed(r)) {
        TRACE0(0, nvaudio_encoder_configure_failed);
        return r;
    }
    if (nv_mkdir_p(path) != 0 || (e->fd = open(path, 0x301, 0666)) < 0) {
        TRACE(0, nvaudio_encoder_open_failed, path);
        return *__get_errno_ptr();
    }
    if (e->tr->a.flags & 0x4000)
        id3_write(e->fd, e->tr->tags);
    TRACE(0, fmt_s, nvaudio_encoder_starting);
    r = codec_get(e->ref)->start();
    if (nv_failed(r)) {
        TRACE(0, nvaudio_encoder_start_failed, r, nv_strerror(r));
    }
    return r;
}

void nv_encoder_on_buffer(struct nv_encoder *e, struct buffer *b)
{
    int n;
    int off = 0;

    TRACE(0, nvaudio_encoder_writing, b->len);
    do {
        n = write(e->fd, b->data + off, b->len - off);
        if (n > 0)
            off += n;
        else if (n == 0 || (n == -1 && *__get_errno_ptr() != 11)) {
            nv_lock(e->tr->mutex, "&iom_graph->event_mutex", src_file, LINE(883));
            e->tr->a.flags |= 0x2000;
            iom_emit_event(e->tr->owner, 8, 0, 0);
            nv_unlock(e->tr->mutex, "&iom_graph->event_mutex");
            break;
        }
    } while (b->len != off);
    nvaudio_on_ptm(e->tr, b->pts);
    b->release();
}

void nv_encoder_stop(struct nv_encoder *e)
{
    TRACE(0, fmt_s, "EncodeStopping()");
    codec_get(e->ref)->stop();
    TRACE(0, fmt_s, "EncodeStopped...");
    close(e->fd);
    if (e->tr->a.flags & 0x800) {
        unlink(e->tr->a.path);
        e->tr->a.flags &= ~0x800;
    } else {
        nv_lock(e->tr->file_mutex, "&iom_graph->gr_mutex", src_file, LINE(904));
        e->tr->a.flags |= 0x8000;
        nv_unlock(e->tr->file_mutex, "&iom_graph->gr_mutex");
    }
}

void nv_encoder_on_file_begin(struct nv_encoder *e)
{
    TRACE0(0, "%.8s  (( %d )) CAudioEncoder::OnFileEnd\n");
}

void nv_encoder_on_file_end(struct nv_encoder *e)
{
    TRACE0(0, "%.8s  (( %d )) CAudioEncoder::OnEnd\n");
    nv_track_close(e->tr);
}

void nv_device_init(struct nv_device *d)
{
    int r;

    nv_device_base_init(d);
    d->vptr = nv_device_vtable;
    d->sink = nv_sink_get();
    if (d->sink) {
        r = d->sink->attach(d);
        if (nv_failed(r)) {
            TRACE(0, fmt_s, "heal cb register failed");
        }
    }
}

void nv_device_init2(struct nv_device *d)
{
    int r;

    nv_device_base_init(d);
    d->vptr = nv_device_vtable;
    d->sink = nv_sink_get();
    if (d->sink) {
        r = d->sink->attach(d);
        if (nv_failed(r)) {
            TRACE(0, fmt_s, "heal cb register failed");
        }
    }
}

int nv_suspend(void *x)
{
    nv_engine *e;

    TRACE(0, fmt_s, "OnHeartbeatStop");
    nv_dsp_set_busy();
    nv_players_stop();
    e = nv_engine_get();
    e->shutdown();
    TRACE(0, fmt_s, "/OnHeartbeatStop");
    return 0;
}

int nv_resume(void *x)
{
    nv_engine *e = nv_engine_get();

    TRACE(0, fmt_s, "OnHeartbeatStart");
    TRACE(0, fmt_s, "mixer->init()");
    e->init();
    nv_dsp_clear_busy();
    TRACE(0, fmt_s, "/OnHeartbeatStart");
    return 0;
}

long long nv_player_position(struct nv_player *p)
{
    int r;

    if (p->dec2)
        r = p->dec2->get_pos2(&p->pos2);
    else if (p->dec)
        r = p->dec->get_pos(&p->pos);
    else if (p->src)
        r = p->src->get_pos(&p->x20);
    return nv_succeeded(r) ? p->pos : -1LL;
}
