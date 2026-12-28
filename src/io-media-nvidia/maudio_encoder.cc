/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x08380798)




struct codec {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual int configure(struct enc_cfg *c); virtual int start();
    virtual void stop();
};

struct graph_ref {
    void *owner;
    char pad[0x48];
    unsigned flags;
};

struct encoder {
    void *x0;
    int fd;
    struct graph_ref *gr;
    char ref[4];
};

struct enc_cfg {
    int format;
    int bitrate;
    int channels;
    int x0c;
};

struct buffer {
    virtual void v0();
    virtual void release();
    int x4;
    int x8;
    char *data;
    int len;
};

extern const char fmt_s[] __asm__("mixer_dsp_gate_fmt_s");
extern const char maudio_encoder_start[] = "%.8s  (( %d )) eFileFormat set to %s\n";
extern const char maudio_encoder_nv_file_format_sbc[] = "NV_FILE_FORMAT_SBC";
extern const char maudio_encoder_nv_file_format_mp3[] = "NV_FILE_FORMAT_MP3";
extern const char maudio_encoder_configure_failed[] = "%.8s  (( %d )) *** Failed to configure encoder\n";
extern const char maudio_encoder_open_failed[] = "couldn't open output file";
extern const char maudio_encoder_starting[] = "Endcode Start";
extern const char maudio_encoder_start_failed[] = "%.8s  (( %d )) error returned is %X, %s\n";
extern const char maudio_encoder_writing[] = "%.8s  (( %d )) Writing %d bytes to file\n";
extern const char maudio_encoder_encode_stop[] = "EncodeStop()";
extern const char maudio_encoder_on_file_begin[] = "%.8s  (( %d )) MAudioEncoder::OnFileEnd\n";
extern const char maudio_encoder_on_file_end[] = "%.8s  (( %d )) MAudioEncoder::OnEnd\n";
extern const char maudio_encoder_nvidia_mutex[] = "&nvidia_mutex";

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int close(int fd);
int open(const char *path, int flags, int mode);
int write(int fd, const void *buf, int n);
int *__get_errno_ptr(void) __attribute__((__const__));
}
struct codec *codec_get(void *ref) __asm__("FUN_0804f708");
void iom_emit_event(void *owner, int type, void *data, int size) __asm__("FUN_0807b580");
void enc_cfg_init(struct enc_cfg *c) __asm__("FUN_0804f8c8");
int nv_failed(int r) __asm__("FUN_0804f7ec");
const char *nv_strerror(int r) __asm__("FUN_080bbbc0");

void encoder_on_error(struct encoder *e, int err) __asm__("FUN_0804b378");
int encoder_start(struct encoder *e, const char *path) __asm__("FUN_0804b3a0");
void encoder_on_buffer(struct encoder *e, struct buffer *b) __asm__("FUN_0804b688");

void encoder_on_error(struct encoder *e, int err)
{
    iom_emit_event(e->gr->owner, 8, 0, 0);
}

int encoder_start(struct encoder *e, const char *path)
{
    int r;
    struct enc_cfg c;

    enc_cfg_init(&c);
    c.format = e->gr->flags & 0x40 ? 36 : 1;
    if (DBG->verbose > 0)
        printf(maudio_encoder_start, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(),
               e->gr->flags & 0x40 ? maudio_encoder_nv_file_format_sbc : maudio_encoder_nv_file_format_mp3);
    else
        DBG->verbose = DBG->verbose;
    c.bitrate = 128000;
    c.channels = 2;
    c.x0c = 4;
    r = codec_get(e->ref)->configure(&c);
    if (nv_failed(r)) {
        if (DBG->verbose > 0)
            printf(maudio_encoder_configure_failed, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self());
        else
            DBG->verbose = DBG->verbose;
        return r;
    }
    if ((e->fd = open(path, 0x301, 0666)) < 0) {
        if (DBG->verbose > 0)
            printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), maudio_encoder_open_failed);
        else
            DBG->verbose = DBG->verbose;
        return *__get_errno_ptr();
    }
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), maudio_encoder_starting);
    else
        DBG->verbose = DBG->verbose;
    r = codec_get(e->ref)->start();
    if (nv_failed(r)) {
        if (DBG->verbose > 0)
            printf(maudio_encoder_start_failed, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), r, nv_strerror(r));
        else
            DBG->verbose = DBG->verbose;
    }
    return r;
}

void encoder_on_buffer(struct encoder *e, struct buffer *b)
{
    int n;
    int off = 0;

    if (DBG->verbose > 0)
        printf(maudio_encoder_writing, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), b->len);
    else
        DBG->verbose = DBG->verbose;
    do {
        n = write(e->fd, b->data + off, b->len - off);
        if (n > 0)
            off += n;
        else if (n == 0 || (n == -1 && *__get_errno_ptr() != 11)) {
            iom_emit_event(e->gr->owner, 8, 0, 0);
            break;
        }
    } while (b->len != off);
    b->release();
}


void encoder_stop(struct encoder *e) __asm__("FUN_0804b79c");
void encoder_on_file_begin(struct encoder *e) __asm__("FUN_0804b844");
void encoder_on_file_end(struct encoder *e) __asm__("FUN_0804b8b8");
void *encoder_self(void *p) __asm__("FUN_0804b92c");

void encoder_stop(struct encoder *e)
{
    if (DBG->verbose > 0)
        printf(fmt_s, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), maudio_encoder_encode_stop);
    else
        DBG->verbose = DBG->verbose;
    codec_get(e->ref)->stop();
    close(e->fd);
}

void encoder_on_file_begin(struct encoder *e)
{
    if (DBG->verbose > 0)
        printf(maudio_encoder_on_file_begin, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self());
    else
        DBG->verbose = DBG->verbose;
}

void encoder_on_file_end(struct encoder *e)
{
    if (DBG->verbose > 0)
        printf(maudio_encoder_on_file_end, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self());
    else
        DBG->verbose = DBG->verbose;
}

void *encoder_self(void *p)
{
    return p;
}

struct dsp_usage {
    virtual int get(void *buf);
};

char nvidia_mutex[8] = {0, 0, 0, 0, -1, -1, -1, -1};
extern const char src_file[] __asm__("mixer_dsp_gate_src_file");

extern "C" {
int strcmp(const char *a, const char *b);
void *memset(void *s, int c, unsigned n);
}
int mutex_lock_dbg(void *m, const char *name, const char *file, int line) __asm__("FUN_0804f3c0");
int mutex_unlock_dbg(void *m, const char *name) __asm__("FUN_0804f4e0");
void dsp_gate_open(void) __asm__("FUN_0804a840");
void dsp_gate_close(void) __asm__("FUN_0804a978");
dsp_usage *dsp_usage_get(void) __asm__("FUN_080b0960");
void usage_guard_init(void *g) __asm__("FUN_0804f81e");

int encoder_devctl(void *ctx, const char *cmd, void *buf, unsigned len) __asm__("FUN_0804b93a");

int encoder_devctl(void *ctx, const char *cmd, void *buf, unsigned len)
{
    int x;
    dsp_usage *p;
    char guard[8];

    mutex_lock_dbg(nvidia_mutex, maudio_encoder_nvidia_mutex, src_file, 272);
    if (__builtin_strcmp(cmd, "dsp:GetCurrentUsage") == 0) {
        if (len < 8) {
            mutex_unlock_dbg(nvidia_mutex, maudio_encoder_nvidia_mutex);
            return -28;
        } else {
            dsp_gate_open();
            p = dsp_usage_get();
            usage_guard_init(guard);
            memset(buf, 0, 8);
            x = p->get(buf);
            mutex_unlock_dbg(nvidia_mutex, maudio_encoder_nvidia_mutex);
            dsp_gate_close();
            return 8;
        }
    } else {
        mutex_unlock_dbg(nvidia_mutex, maudio_encoder_nvidia_mutex);
        return -22;
    }
}
