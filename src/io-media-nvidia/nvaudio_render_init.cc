/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Resume=0x082958a0 _Unwind_SjLj_Unregister=0x082952a0 */
#include "nvaudio_line.h"

__asm__(".set _ZN8nv_propsC1Ev, FUN_0804fb50\n.set _ZN8nv_propsD1Ev, FUN_0804fae8");

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807c4)

#define TRACE(fmt, ...) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

#define NV_ASSERT(c, s, l) if (c) {} else (void)(fprintf(_Stderr, "%s:%d: NV_ASSERT failed: %s\n", src_file, LINE(l), s) && --*(volatile int *)0)

struct nv_props {
    int x0;
    int x4;
    float x8;
    float xc;
    int x10;
    int x14;
    int x18;
    int x1c;
    int x20;
    nv_props();
    ~nv_props();
};

struct render_mgr {
    virtual void v0();
    virtual void v1();
    virtual int Init(const nv_props &cfg);
    virtual void v3();
    virtual int Open();
    virtual void v5();
    virtual int Start();
};

extern const char fmt_str[] __asm__("nvaudio_id3_fmt_s");
extern const char src_file[] __asm__("nvaudio_id3_src_file");
extern struct render_mgr *render_mgr __asm__("render_mgr");
extern int render_users __asm__("render_users");

extern "C" {
namespace std {
int printf(const char *fmt, ...);
}
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
int fprintf(void *f, const char *fmt, ...);
}
using std::printf;
extern char _Stderr[];
int nv_succeeded(int r) __asm__("FUN_0804f7d4");
int render_mgr_get(struct render_mgr **p) __asm__("FUN_081124c0");

void nv_global_init(void) __asm__("FUN_08057bc4");

void nv_global_init(void)
{
    int er;

    TRACE(fmt_str, "nvidia_render_manager_init: IN");
    if (++render_users == 1) {
        TRACE(fmt_str, "INvmRenderManager::GetNvmRenderManager (&pRenderManager);");
        er = render_mgr_get(&render_mgr);
        NV_ASSERT(nv_succeeded(er), "IsSucceeded(er)", 1740);
        nv_props cfg;
        cfg.x0 = 800;
        cfg.x4 = 480;
        cfg.x8 = 16.0f / 9.0f;
        cfg.xc = 60.0f;
        cfg.x10 = 1;
        cfg.x14 = 0;
        cfg.x20 = 1;
        TRACE(fmt_str, "er = pRenderManager->Init(oConfig);");
        er = render_mgr->Init(cfg);
        NV_ASSERT(nv_succeeded(er), "IsSucceeded(er)", 1752);
        TRACE(fmt_str, "pRenderManager->Open()");
        er = render_mgr->Open();
        NV_ASSERT(nv_succeeded(er), "IsSucceeded(er)", 1755);
        er = render_mgr->Start();
        NV_ASSERT(nv_succeeded(er), "IsSucceeded(er)", 1757);
    }
    TRACE(fmt_str, "nvidia_render_manager_init: OUT");
}
