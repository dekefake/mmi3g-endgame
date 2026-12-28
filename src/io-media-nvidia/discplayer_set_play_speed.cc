/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: memset=0x08045954 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Resume=0x082958a0 _Unwind_SjLj_Unregister=0x082952a0 */
__asm__(".set _ZN7nv_syncC1Ev, FUN_080634b0\n.set _ZN7nv_syncD1Ev, FUN_08063508");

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

struct nv_sync {
    nv_sync();
    ~nv_sync();
    int x0;
    char mutex[8];
    char cond[8];
};

struct dp_uop {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int set_speed(int speed, nv_sync *s);
};

struct dp_player {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual dp_uop *uop();
};

struct dp_nav {
    char pad[12];
    void *player;
};

struct graph_err {
    int code;
    int a;
    long long b;
};

struct iom_graph {
    int x0;
    int x4;
    int x8;
    int xc;
    void *owner;
    void *err_handle;
    char gr_mutex[8];
    char event_mutex[8];
    char stop_mutex[8];
    char pad1[0x84 - 48];
    char clock[0x1a0 - 0x84];
    int x1a0;
    int x1a4;
    unsigned state;
    int speed;
};

extern const char src_file[] __asm__("discplayer_map_error_src_file");
extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");
extern const char msg_gr_mutex[] __asm__("discplayer_async_play_gr_mutex");

extern "C" {
namespace std {
int printf(const char *fmt, ...);
void *memset(void *d, int c, unsigned n);
}
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
}
using std::printf;
using std::memset;
int nvptr_get(void *p) __asm__("FUN_0807774c");
dp_player *nvptr_deref(void *p) __asm__("FUN_080776ec");
struct dp_nav *dp_nav(void *p) __asm__("FUN_08077c98");
int dp_block_wait(nv_sync *b, int v) __asm__("FUN_08077a20");
int nv_succeeded(int r) throw() __asm__("FUN_0804f7d4");
int dp_map_error(int hr) __asm__("FUN_08063e20");
const char *nv_error_string(int hr) __asm__("FUN_080bbbc0");
void graph_error(void *h, struct graph_err *e, const char *msg, ...) __asm__("FUN_0807c5e0");
void dp_send_error(struct iom_graph *g, struct graph_err *e, int fatal) __asm__("FUN_08064470");
void nv_emit(void *owner, int what, void *data, int len) __asm__("FUN_0807b580");
int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");

int dp_set_play_speed(struct iom_graph *g, int speed, int wait) __asm__("FUN_0806f260");

int dp_set_play_speed(struct iom_graph *g, int speed, int wait)
{
    int hr = 0;

    TRACE("%.8s  (( %d )) IN %s:discplayer_set_play_speed to %d\n", wait ? "API CALLED " : "Internal", speed);
    if (nvptr_get(g->clock) && g->speed != speed && g->state > 1) {
        int fix;
        dp_uop *uop = nvptr_deref(&dp_nav(g->clock)->player)->uop();
        nv_sync sync;
        fix = (speed / 1000 << 16) + ((speed % 1000 << 16) / 1000 & 0xffff);
        TRACE("%.8s  (( %d )) \tpUop->SetSpeed ((S32) %0x);\n", fix);
        hr = dp_block_wait(&sync, uop->set_speed(fix, &sync));
        if (nv_succeeded(hr)) {
            dp_mutex_lock(g->gr_mutex, msg_gr_mutex, src_file, 2048);
            if (g->state > 1) {
                if (speed == 0) {
                    g->speed = speed;
                    g->state = 2;
                    nv_emit(g->owner, 4, &g->x1a0, 24);
                } else if (g->speed == 0) {
                    g->speed = speed;
                    g->state = 4;
                    nv_emit(g->owner, 4, &g->x1a0, 24);
                } else {
                    g->speed = speed;
                }
            } else {
                g->speed = speed;
            }
            dp_mutex_unlock(g->gr_mutex, msg_gr_mutex);
        } else {
            struct graph_err err;
            memset(&err, 0, 16);
            err.code = dp_map_error(hr);
            if (wait)
                graph_error(g->err_handle, &err, "Set play speed failed: %s", nv_error_string(hr));
            else
                dp_send_error(g, &err, 0);
            TRACE(fmt_line, "discplayer_set_play_speed <<<FAILED>>>");
            return -1;
        }
    } else {
        g->speed = speed;
        TRACE(fmt_line, "\tspeed recorded");
    }
    TRACE(fmt_line, "OUT : discplayer_set_play_speed");
    return dp_map_error(hr);
}
