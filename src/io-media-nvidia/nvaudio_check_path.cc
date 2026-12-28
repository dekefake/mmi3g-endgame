/* asmtree-cflags: -O0 -fomit-frame-pointer */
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

struct track_info {
    char pad[40];
    char *path;
    unsigned flags;
};

struct nv_track {
    char pad[0x78];
    void *file;
    char pad2[0xbc - 0x7c];
    struct track_info a;
    char pad3[0xfc - 0xec];
    struct track_info b;
};

struct stat_buf {
    char b[72];
};

extern const char fmt_s[] __asm__("nvaudio_id3_fmt_s");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int snprintf(char *buf, unsigned n, const char *fmt, ...);
int access(const char *path, int mode);
int stat(const char *path, struct stat_buf *st);
}
char *nv_strrchr(char *s, int c) __asm__("FUN_08062de0");
void nv_track_close(void *x) __asm__("FUN_0805d2b8");

int nv_check_path(struct nv_track *t, int err) __asm__("FUN_08054394");
int nv_map_error(struct nv_track *t, int err) __asm__("FUN_08054744");
void nv_track_file_close(struct nv_track *t) __asm__("FUN_08054824");
int nv_print_rate(void *x, int which, unsigned char a, unsigned char b, unsigned char c, int *out) __asm__("FUN_080548fc");

int nv_check_path(struct nv_track *t, int err)
{
    struct stat_buf st;
    int a;
    char buf[256];
    char *p;

    if (t != 0 && t->a.path != 0) {
        if (t->b.flags & 4) {
            if ((p = nv_strrchr(t->a.path, '/')) != 0) {
                *p = 0;
                snprintf(buf, 256, "%s/.info.", t->a.path);
                *p = '/';
                if ((a = access(buf, 4)) == 0 && stat(buf, &st) != -1) {
                    TRACE(0, "%.8s  (( %d )) access and stat of %s succeeded\n", buf);
                    return err;
                }
                TRACE(0, "%.8s  (( %d )) %s of %s failed\n", a ? "access" : "stat", buf);
            }
        } else {
            if (stat(t->a.path, &st) == 0) {
                TRACE(0, "%.8s  (( %d )) stat of %s succeeded\n", t->a.path);
                return err;
            }
            TRACE(0, "%.8s  (( %d )) stat of %s failed\n", t->a.path);
        }
        TRACE0(0, "%.8s  (( %d )) media unavailable...\n");
        return 0x40001;
    } else {
        TRACE0(0, "%.8s  (( %d )) No current track...\n");
        return err;
    }
}

int nv_map_error(struct nv_track *t, int err)
{
    int r;

    switch (err) {
    case 0x8000001d:
        r = 0x40002;
        break;
    case 0x8000000c:
    case 0x8000000d:
    case 0x80000018:
    case 0x8000001b:
        r = 0x10004;
        break;
    case 0x80000022:
    case 0x80000024:
    case 0x80000025:
        r = 0x40003;
        break;
    case 0x80000023:
        r = 0x70001;
        break;
    default:
        r = 1;
        break;
    }
    return nv_check_path(t, r);
}

void nv_track_file_close(struct nv_track *t)
{
    TRACE(0, fmt_s, "OnTerminate");
    nv_track_close(t->file);
    TRACE(0, fmt_s, "/OnTerminate");
}

int nv_print_rate(void *x, int which, unsigned char a, unsigned char b, unsigned char c, int *out)
{
    switch (which) {
    case 1:
        printf("CNvMediaPlayer:: Received DVD OnDriveReadErr SK 0x%x ASC 0x%x ASCQ 0x%x\n", a, b, c);
        break;
    case 0:
        printf("CNvMediaPlayer:: Received CDDA OnDriveReadErr SK 0x%x ASC 0x%x ASCQ 0x%x\n", a, b, c);
        break;
    }
    *out = 2;
    return 0;
}
