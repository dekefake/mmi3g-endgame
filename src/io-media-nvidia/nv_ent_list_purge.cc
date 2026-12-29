/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c pthread_create=0x08045090 */
#include <pthread.h>
#pragma weak pthread_create
static inline int pp_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) pp_gthr_##x()
#include <vector>

struct pp_v0 {
};
struct pp_ref {
    virtual int AddRef();
    virtual int Release();
};

struct pp_obj : virtual pp_v0, virtual pp_ref {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual int Close();
};

struct pp_ent {
    pp_obj *p;
    unsigned a;
    int flag;
    int b;
};

typedef std::vector<pp_ent> pp_vec;
template<> pp_vec::iterator pp_vec::erase(pp_vec::iterator);
__asm__(".set _ZNSt6vectorI6pp_entSaIS0_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS0_S2_EE, FUN_08275500");

struct pp_list {
    void *vt;
    pp_vec v;
    char lock[8];
};

int pp_purge(pp_list *l) __asm__("FUN_08274880");
int pp_purge(pp_list *l)
{
    for (pp_vec::iterator it = l->v.begin(); it != l->v.end();) {
        if (it->flag != 0 && it->b != 0) {
            it->p->Close();
            it->p->Release();
            it = l->v.erase(it);
        } else
            ++it;
    }
    return 0;
}
