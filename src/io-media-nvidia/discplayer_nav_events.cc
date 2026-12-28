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

struct dp_event {
    int code;
    int x4;
    unsigned long long x8;
};

struct dp_block {
    int x0;
    int x4;
    int x8;
    int error;
    int err;
};

struct pml_event {
    int uop;
    int uop_x;
    int uop_y;
    int domain;
    char pad1[0x50 - 0x10];
    int x50;
    int x54;
};

struct dp_status {
    int x0;
    int x4;
    unsigned mode;
    int code;
    int x10;
    int x14;
};

struct iom_graph {
    int x0;
    int x4;
    int x8;
    int xc;
    void *owner;
    int x14;
    char gr_mutex[8];
    char pad[0x7c - 32];
    unsigned state;
    char pad1[0xb0 - 0x80];
    int titles;
    char pad2[0x1a0 - 0xb4];
    struct dp_status status;
    struct pml_event ev;
    char pad3[0x23c - 0x210];
    struct dp_block block;
};

struct dp_nav {
    char pad[32];
    int domain;
    char pad1[0xb0a8 - 36];
    struct iom_graph *graph;
};

extern const char src_file[] __asm__("discplayer_map_error_src_file");
extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");
extern const char msg_gr_mutex[] __asm__("discplayer_dvd_attr_gr_mutex");

extern "C" {
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int printf(const char *fmt, ...);
void *memset(void *d, int c, unsigned n);
}
int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");
int dp_map_error(unsigned hr) __asm__("FUN_08063e20");
void dp_send_error(struct iom_graph *p, struct dp_event *ev, int fatal) __asm__("FUN_08064470");
const char *nv_error_string(unsigned hr) __asm__("FUN_080bbbc0");

void nv_emit(void *owner, int what, void *data, int len) __asm__("FUN_0807b580");

void dp_on_nav_error(struct dp_nav *n, unsigned hr) __asm__("FUN_08066c94");
void dp_on_domain(struct dp_nav *n, int domain) __asm__("FUN_08067004");
void dp_on_uop(struct dp_nav *n, int uop, int x, int y) __asm__("FUN_08067200");
void dp_on_disc(struct dp_nav *n, unsigned char region, unsigned short x, unsigned short volume, int y, int z, const char *provider) __asm__("FUN_0806738c");
void dp_on_titles(struct dp_nav *n, int titles) __asm__("FUN_08067438");

void dp_on_nav_error(struct dp_nav *n, unsigned hr)
{
    struct dp_event ev;

    TRACE(fmt_line, "OnError");
    dp_mutex_lock(n->graph->gr_mutex, msg_gr_mutex, src_file, 873);
    if (n->graph->block.error) {
        TRACE("%.8s  (( %d )) ERROR BLOCKED:%d: DVD playback error %s \n", n->graph->block.error, nv_error_string(hr));
        n->graph->block.err = dp_map_error(hr);
        n->graph->state |= 0x80;
        TRACE("%.8s  (( %d )) ERROR BLOCKED: Flag set(%d), error_no %d \n", n->graph->state & 0x80, n->graph->block.err);
    } else {
        memset(&ev, 0, 16);
        TRACE(fmt_line, "OnError");
        ev.code = dp_map_error(hr);
        if (ev.code) {
            dp_send_error(n->graph, &ev, 1);
            TRACE("%.8s  (( %d )) DVD playback error encounterd! %s ", nv_error_string(hr));
        }
    }
    dp_mutex_unlock(n->graph->gr_mutex, msg_gr_mutex);
    TRACE(fmt_line, "/OnError");
}

void dp_on_domain(struct dp_nav *n, int domain)
{
    TRACE("%.8s  (( %d )) OnDomain: domain = %d\n", domain);
    n->graph->ev.domain = domain;
    n->domain = domain;
    TRACE(fmt_line, "iom_event (iom_graph->instance_attr, IOM_EV_DVD_STATUS... ");
    n->graph->ev.x50 = 1;
    nv_emit(n->graph->owner, 11, &n->graph->ev, 88);
    if (n->graph->status.code == 1000 && n->graph->status.mode > 3) {
    } else {
        n->graph->status.code = 1000;
        if (!(n->graph->state & 0x100))
            n->graph->status.mode = 4;
        nv_emit(n->graph->owner, 4, &n->graph->status, 24);
    }
    TRACE(fmt_line, "/OnDomain");
}

void dp_on_uop(struct dp_nav *n, int uop, int x, int y)
{
    TRACE(fmt_line, "OnUop");
    n->graph->ev.uop = uop;
    n->graph->ev.uop_x = x;
    n->graph->ev.uop_y = y;
    n->graph->ev.x50 = 64;
    TRACE(fmt_line, "discplayer: iom_event( iom_graph->instance_attr, IOM_EV_DVD_STATUS... ");
    nv_emit(n->graph->owner, 11, &n->graph->ev, 88);
    TRACE(fmt_line, "/OnUop");
}

void dp_on_disc(struct dp_nav *n, unsigned char region, unsigned short x, unsigned short volume, int y, int z, const char *provider)
{
    TRACE("%.8s  (( %d )) OnDisc called:  ==============================================================\n\tVolume %d, Provider %s\nREGION MASK %0X\n\n\n\n", volume, provider, region);
}

void dp_on_titles(struct dp_nav *n, int titles)
{
    TRACE("%.8s  (( %d )) Disc Titles == %d\n", titles);
    n->graph->titles = titles;
}
