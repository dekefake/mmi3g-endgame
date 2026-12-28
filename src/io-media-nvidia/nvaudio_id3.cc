/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct dbg {
    char pad[0x38];
    int verbose;
    int dsp_users;
    int dsp_busy;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(lvl, fmt, ...) \
    if (DBG->verbose > (lvl)) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct nv_player {
    char pad[0x0c];
};

struct track_info {
    char pad[44];
    unsigned flags;
};

struct nv_track {
    char pad[0xbc];
    struct track_info a;
    char pad2[0xfc - 0xec];
    struct track_info b;
    char *tags[16];
    char meta[24];
};

struct nv_metadata {
    char *tags[16];
    char meta[24];
};

extern const char nvaudio_id3_fmt_s[] = "%.8s  (( %d )) %s\n";
extern const char nvaudio_id3_wait_idle[] = "nv_dsp_gate";
extern const char nvaudio_id3_dsp_mutex[] = "&nv_global.dsp_mutex";
extern const char nvaudio_id3_src_file[] = "/home/builder/cruisecontrol-bin/projects/mediaware_12.7/svn/services/io-media/graph/nvaudio/nv-audio.cc";
extern const char nvaudio_id3_dsp_cond[] = "&nv_global.dsp_cond";
extern char dsp_mutex[] __asm__("dsp_mutex");
extern char dsp_cond[] __asm__("dsp_cond");
extern struct nv_player nv_player_obj __asm__("nv_player_obj");
__asm__(".set nv_player_obj, nv_global + 12");
extern int id3_frame_ids[16] __asm__("id3_frame_ids");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
int pthread_cond_broadcast(void *c);
int write(int fd, const void *buf, int n);
long lseek(int fd, long off, int whence);
unsigned strlen(const char *s);
char *strdup(const char *s);
void free(void *p);
void *memcpy(void *d, const void *s, unsigned n);
}
int nv_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08062710");
int nv_unlock(void *m, const char *name) __asm__("FUN_08062830");
int nv_wait(void *c, const char *cname, void *m, const char *mname) __asm__("FUN_08062924");
void nv_player_command(struct nv_player *p, void *arg) __asm__("FUN_08063388");

void nv_dsp_wait_idle(void) __asm__("FUN_0804fce8");
void nv_dsp_set_busy(void) __asm__("FUN_0804fe18");
void nv_dsp_clear_busy(void) __asm__("FUN_0804ff20");
int nv_devctl(void *ctx, const char *cmd, void *buf, int len) __asm__("FUN_08050038");
int nv_get_outputs(void *g, int *n) __asm__("FUN_080500c0");
unsigned id3_syncsafe(unsigned x) __asm__("FUN_080500d4");
int id3_write_frame(int fd, int id, int len, const char *data) __asm__("FUN_080501c0");
void id3_write_header(int fd, unsigned size) __asm__("FUN_0805040c");
void id3_write(int fd, struct nv_metadata *m) __asm__("FUN_0805053c");
int nv_track_set_metadata(struct nv_track *t, struct nv_metadata *m, void *x) __asm__("FUN_0805071c");

void nv_dsp_wait_idle(void)
{
    TRACE(0, nvaudio_id3_fmt_s, nvaudio_id3_wait_idle);
    if (nv_lock(dsp_mutex, nvaudio_id3_dsp_mutex, nvaudio_id3_src_file, 173) == 0) {
        while (DBG->dsp_busy)
            nv_wait(dsp_cond, nvaudio_id3_dsp_cond, dsp_mutex, nvaudio_id3_dsp_mutex);
        nv_unlock(dsp_mutex, nvaudio_id3_dsp_mutex);
    }
    TRACE(0, nvaudio_id3_fmt_s, "/nv_dsp_gate");
}

void nv_dsp_set_busy(void)
{
    TRACE(0, nvaudio_id3_fmt_s, "nv_dsp_lock");
    if (nv_lock(dsp_mutex, nvaudio_id3_dsp_mutex, nvaudio_id3_src_file, 183) == 0) {
        DBG->dsp_busy = 1;
        nv_unlock(dsp_mutex, nvaudio_id3_dsp_mutex);
    }
    TRACE(0, nvaudio_id3_fmt_s, "/nv_dsp_lock");
}

void nv_dsp_clear_busy(void)
{
    TRACE(0, nvaudio_id3_fmt_s, "nv_dsp_unlock");
    if (nv_lock(dsp_mutex, nvaudio_id3_dsp_mutex, nvaudio_id3_src_file, 192) == 0) {
        DBG->dsp_busy = 0;
        pthread_cond_broadcast(dsp_cond);
        nv_unlock(dsp_mutex, nvaudio_id3_dsp_mutex);
    }
    TRACE(0, nvaudio_id3_fmt_s, "/nv_dsp_unlock");
}

int nv_devctl(void *ctx, const char *cmd, void *buf, int len)
{
    int r = 0;

    if (__builtin_strcmp(cmd, "nv_video_in") == 0)
        nv_player_command(&nv_player_obj, buf);
    else if (__builtin_strcmp(cmd, "nv_video_out") == 0)
        nv_player_command(&nv_player_obj, buf);
    else
        return 22;
    return r;
}

int nv_get_outputs(void *g, int *n)
{
    *n = 1;
    return 0;
}

unsigned id3_syncsafe(unsigned x)
{
    unsigned r;
    unsigned m;

    TRACE(0, nvaudio_id3_fmt_s, "</sync_safe_size>");
    m = 127;
    r = (m & x) | (x & m << 7) << 1 | (x & m << 14) << 2 | (x & m << 21) << 3;
    return (r & 0xff) << 24 | (r & 0xff00) << 8 | (r & 0xff0000) >> 8 | (r & 0xff000000) >> 24;
}

int id3_write_frame(int fd, int id, int len, const char *data)
{
    int flags = 0;
    unsigned size;
    char hdr[4];

    TRACE(0, nvaudio_id3_fmt_s, "<write_ID3_frame>");
    TRACE(1, nvaudio_id3_fmt_s, "/* Write 10 byte frame header */");
    write(fd, &id, 4);
    size = id3_syncsafe(len + 4);
    write(fd, &size, 4);
    write(fd, &flags, 2);
    TRACE(1, nvaudio_id3_fmt_s, "/* Write encoding byte */");
    hdr[0] = 3;
    hdr[1] = 0xef;
    hdr[2] = 0xbb;
    hdr[3] = 0xbf;
    write(fd, hdr, 4);
    TRACE(1, nvaudio_id3_fmt_s, "/* Write frame data */");
    write(fd, data, len);
    TRACE(0, nvaudio_id3_fmt_s, "</write_ID3_frame>");
    return len + 14;
}

void id3_write_header(int fd, unsigned size)
{
    short ver = 4;
    char flags = 0;
    unsigned ss;

    TRACE(0, nvaudio_id3_fmt_s, "write_ID3_header");
    ss = id3_syncsafe(size);
    write(fd, "ID3", 3);
    write(fd, &ver, 2);
    write(fd, &flags, 1);
    write(fd, &ss, 4);
    TRACE(0, nvaudio_id3_fmt_s, "</write_ID3_header>");
}

void id3_write(int fd, struct nv_metadata *m)
{
    int total = 0;
    int i = 16;

    TRACE(0, nvaudio_id3_fmt_s, "<write_metadata>");
    lseek(fd, 10, 0);
    while (i) {
        TRACE(5, "%.8s  (( %d )) %d is %p\n", i - 1, m->tags[i - 1]);
        if (m->tags[--i])
            total += id3_write_frame(fd, id3_frame_ids[i], __builtin_strlen(m->tags[i]) + 1, m->tags[i]);
    }
    lseek(fd, 0, 0);
    if (total) {
        id3_write_header(fd, total);
        lseek(fd, 0, 2);
    }
    TRACE(0, nvaudio_id3_fmt_s, "</write_metadata>");
}

int nv_track_set_metadata(struct nv_track *t, struct nv_metadata *m, void *x)
{
    int i = 16;

    t->a.flags |= 0x4000;
    t->b.flags |= 0x4000;
    TRACE(0, nvaudio_id3_fmt_s, "<Set Metadata>");
    memcpy(t->meta, m->meta, 24);
    TRACE(5, nvaudio_id3_fmt_s, "\tcopied provided Metadata");
    while (i) {
        TRACE(5, "%.8s  (( %d )) string #%d\n", i - 1);
        if (m->tags[--i]) {
            t->tags[i] = strdup(m->tags[i]);
            TRACE(5, "%.8s  (( %d )) \tSet to %s\n", t->tags[i]);
        } else {
            TRACE(5, "%.8s  (( %d )) About to free gr->metadata.strings[%d] which is %p\n", i, t->tags[i]);
            free(t->tags[i]);
            t->tags[i] = 0;
        }
    }
    TRACE(0, nvaudio_id3_fmt_s, "</Set Metadata>");
    return 0;
}
