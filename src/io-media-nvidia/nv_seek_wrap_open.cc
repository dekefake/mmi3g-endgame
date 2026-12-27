/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c _ZN9__gnu_cxx17_Atomic_add_mutexE=0x083806c8 pthread_create=0x08045090 strlen=0x08045d20 _ZNSsC1EPKcRKSaIcE=0x08045a74 _ZNSs6appendEPKcj=0x08045e70 _ZNSs4_Rep11_S_terminalE=0x08380540 _ZNSs4_Rep10_M_destroyERKSaIcE=0x08045da4 */
#include <pthread.h>
#pragma weak pthread_create
static inline int fr_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) fr_gthr_##x()
#include <string>

struct FrSink {
    virtual int m0();
    virtual int Release();
    virtual int m2();
    virtual int m3();
    virtual int m4();
    virtual int m5();
    virtual int Open(const char *path, int a);
};

struct FrBase {
    int x0;
};

struct FrWrap {
    int x0;
    FrBase base;
    char pad[20];
    FrSink *sink;
    int active;
};

const char *fr_base_name(FrBase *b) __asm__("FUN_0819cd80");

int fr_wrap_open_ext(FrWrap *p, int a, const char *ext) __asm__("FUN_0819a440");
int fr_wrap_open_ext(FrWrap *p, int a, const char *ext)
{
    if (p->active) {
        std::string s(fr_base_name(&p->base));
        s += ext;
        int r = p->sink->Open(s.c_str(), a);
        return r;
    }
    return 0;
}
