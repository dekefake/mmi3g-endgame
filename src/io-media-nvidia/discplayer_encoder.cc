/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807f8)

#define TRACE(fmt, ...) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose
#define TRACE0(fmt) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self()); \
    else \
        DBG->verbose = DBG->verbose

struct dp_event {
    int code;
    int x4;
    int x8;
    int xc;
};

struct enc_cfg {
    int format;
    int bitrate;
    int channels;
    int x0c;
};

struct nv_encoder {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int configure(struct enc_cfg *cfg);
    virtual int start();
    virtual int stop();
};

struct nv_buffer {
    virtual void v0();
    virtual void release();
    int x4;
    int x8;
    char *data;
    int len;
};

struct disc_player {
    int x0;
    int x4;
    int x8;
    unsigned flags;
    void *owner;
    int x14;
    char mutex[8];
    char event_mutex[8];
    char pad[0x7c - 40];
    int state;
    char pad2[0x230 - 0x80];
    char *dump_path;
};

struct dp_encode {
    int x0;
    int fd;
    struct disc_player *player;
    struct nv_encoder *enc;
};

extern const char src_file[] __asm__("discplayer_map_error_src_file");
extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");
extern const char msg_event_mutex[] __asm__("discplayer_send_error_event_mutex");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int open(const char *path, int flags, ...);
int write(int fd, const void *buf, unsigned n);
int close(int fd);
int unlink(const char *path);
void *memset(void *d, int c, unsigned n);
int *__get_errno_ptr(void) __attribute__((__const__));
}
void enc_cfg_init(struct enc_cfg *c) __asm__("FUN_0804f8c8");
struct nv_encoder *nvptr_deref(struct nv_encoder **p) __asm__("FUN_0804f708");
int nv_failed(int hr) __asm__("FUN_0804f7ec");
int dp_mkdirs(const char *path) __asm__("FUN_08064650");
const char *nv_error_string(int hr) __asm__("FUN_080bbbc0");
int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");
void dp_send_error(struct disc_player *p, struct dp_event *ev, int fatal) __asm__("FUN_08064470");
void nv_emit(void *owner, int what, void *data, int len) __asm__("FUN_0807b580");
void dp_stop(struct disc_player *p) __asm__("FUN_0806f014");

int dp_encode_start(struct dp_encode *e, const char *path) __asm__("FUN_080646fc");
void dp_encode_write(struct dp_encode *e, struct nv_buffer *b) __asm__("FUN_08064a60");
void dp_encode_stop(struct dp_encode *e) __asm__("FUN_08064c1c");
void dp_encoder_on_file_end(struct dp_encode *e) __asm__("FUN_08064da0");
void dp_encoder_on_end(struct dp_encode *e) __asm__("FUN_08064e14");

int dp_encode_start(struct dp_encode *e, const char *path)
{
    int hr;
    struct enc_cfg cfg;

    enc_cfg_init(&cfg);
    cfg.format = e->player->state < 0 ? 36 : 1;
    TRACE("%.8s  (( %d )) eFileFormat set to %s\n", e->player->state < 0 ? "NV_FILE_FORMAT_SBC" : "NV_FILE_FORMAT_MP3");
    cfg.bitrate = 128000;
    cfg.channels = 2;
    cfg.x0c = 4;
    hr = nvptr_deref(&e->enc)->configure(&cfg);
    if (nv_failed(hr)) {
        TRACE0("%.8s  (( %d )) *** Failed to configure encoder\n");
        return hr;
    }
    if (dp_mkdirs(path) != 0 || (e->fd = open(path, 0x301, 0666)) < 0) {
        TRACE("%.8s  (( %d )) couldn't open output file %s", path);
        return *__get_errno_ptr();
    }
    TRACE("%.8s  (( %d )) OPEN :: Encode : fd %d\n", e->fd);
    TRACE(fmt_line, "Encode Start");
    hr = nvptr_deref(&e->enc)->start();
    if (nv_failed(hr)) {
        TRACE("%.8s  (( %d )) error returned is %X, %s\n", hr, nv_error_string(hr));
    }
    return hr;
}

void dp_encode_write(struct dp_encode *e, struct nv_buffer *b)
{
    int n;
    int done = 0;
    struct dp_event ev;

    TRACE("%.8s  (( %d )) Writing %d bytes to file\n", b->len);
    do {
        n = write(e->fd, b->data + done, b->len - done);
        if (n > 0)
            done += n;
        else if (n == 0 || (n == -1 && *__get_errno_ptr() != 11)) {
            dp_mutex_lock(e->player->event_mutex, msg_event_mutex, src_file, 405);
            memset(&ev, 0, 16);
            ev.code = 0x50002;
            dp_send_error(e->player, &ev, 1);
            TRACE0("%.8s  (( %d )) sent write error event from encoder\n");
            dp_mutex_unlock(e->player->event_mutex, msg_event_mutex);
            break;
        }
    } while (b->len != done);
    b->release();
}

void dp_encode_stop(struct dp_encode *e)
{
    TRACE(fmt_line, "EncodeStop()");
    nvptr_deref(&e->enc)->stop();
    close(e->fd);
    TRACE("%.8s  (( %d )) CLOSE:: EncodeStop: fd %d\n", e->fd);
    dp_mutex_lock(e->player->event_mutex, msg_event_mutex, src_file, 423);
    if (e->player->state & 16) {
        unlink(e->player->dump_path);
        e->player->state &= ~16;
    }
    nv_emit(e->player->owner, 5, 0, 0);
    dp_mutex_unlock(e->player->event_mutex, msg_event_mutex);
}

void dp_encoder_on_file_end(struct dp_encode *e)
{
    TRACE0("%.8s  (( %d )) DAudioEncoder::OnFileEnd\n");
}

void dp_encoder_on_end(struct dp_encode *e)
{
    TRACE0("%.8s  (( %d )) DAudioEncoder::OnEnd\n");
    dp_stop(e->player);
}
