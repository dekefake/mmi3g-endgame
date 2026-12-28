/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: _ZN6NvHmsfC1Ex=0x08112e20 memset=0x08045954 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Resume=0x082958a0 _Unwind_SjLj_Unregister=0x082952a0 */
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

struct NvHmsf {
    unsigned char h;
    unsigned char m;
    unsigned char s;
    unsigned char f;
    NvHmsf(long long t);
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int ptt_play(int title, int chapter, nv_sync *s);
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
    char clock[0xd0 - 0x84];
    int title;
};

extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");
extern const char empty[] __asm__("s_0829c428");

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
dp_player *nvptr_deref(void *p) __asm__("FUN_080776ec");
struct dp_nav *dp_nav(void *p) __asm__("FUN_08077c98");
int dp_block_wait(nv_sync *b, int v) __asm__("FUN_08077a20");
int nv_failed(int r) throw() __asm__("FUN_0804f7ec");
int dp_map_error(int hr) __asm__("FUN_08063e20");
const char *nv_error_string(int hr) __asm__("FUN_080bbbc0");
void graph_error(void *h, struct graph_err *e, const char *msg, ...) __asm__("FUN_0807c5e0");

int dp_play_chapter(struct iom_graph *g, int title, int chapter, int wait, unsigned long long pos) __asm__("FUN_08072288");

int dp_play_chapter(struct iom_graph *g, int title, int chapter, int wait, unsigned long long pos)
{
    int r = 0;
    nv_sync sync;
    dp_uop *uop = nvptr_deref(&dp_nav(g->clock)->player)->uop();
    NvHmsf t(pos);
    int hr;
    struct graph_err err;

    TRACE("%.8s  (( %d )) %sSeek chapter (Title: %d, Chapter: %d\n", wait ? "if_" : empty, title, chapter);
    TRACE("%.8s  (( %d )) \tCurrently playing title is %d\n", g->title);
    if (title && chapter)
        hr = dp_block_wait(&sync, uop->ptt_play(title, chapter, &sync));
    if (wait && nv_failed(hr)) {
        memset(&err, 0, 16);
        err.code = dp_map_error(hr);
        r = -1;
        graph_error(g->err_handle, &err, "SeekChapter (PttPlay) failed: %s", nv_error_string(hr));
    }
    TRACE(fmt_line, "/Seek chapter");
    return r;
}
