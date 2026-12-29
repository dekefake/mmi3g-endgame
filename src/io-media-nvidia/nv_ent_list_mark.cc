/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c pthread_create=0x08045090 */
#include <pthread.h>
#pragma weak pthread_create
static inline int pf_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) pf_gthr_##x()
#include <vector>

struct pf_lock {
    int d[2];
    pf_lock(void *m) throw();
    ~pf_lock() throw();
};
__asm__(".set _ZN7pf_lockC1EPv, FUN_08165640");
__asm__(".set _ZN7pf_lockD1Ev, FUN_08165740");

struct pf_ent {
    void *p;
    unsigned a;
    int flag;
    unsigned b;
};

struct pf_list {
    void *vt;
    std::vector<pf_ent> v;
    char lock[8];
};

int pf_mark(pf_list *l, void *p) __asm__("FUN_08274c40");
int pf_mark(pf_list *l, void *p)
{
    pf_lock g(l->lock);
    for (unsigned i = 0; i < l->v.size(); i++) {
        if (l->v[i].p == p) {
            l->v[i].flag = 1;
            return 0;
        }
    }
    return 0x8000000a;
}
