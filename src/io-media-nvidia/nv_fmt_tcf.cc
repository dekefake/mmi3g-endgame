/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN8CNvTrace5TraceE12NvTraceLevelPKc17__builtin_va_list=0837b1a5 */
/* asmtree-syms: _ZdaPv=0x08045984 */
#include "nv_trace_lsda.h"
struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

struct nv_obj;

extern nv_trace nv_trace_obj __asm__("nv_trace_obj");
extern char nv_mutex_obj __asm__("nv_mutex_obj");

extern "C" void _ZdaPv(void *p);
void nv_mutex_destroy(void *m) __asm__("FUN_08165400");
void nv_obj_dtor(nv_obj *o) __asm__("FUN_080bfce0");

void nv_fmt_trace_tcf(void) __asm__("FUN_080c2320");
void nv_fmt_trace_tcf(void)
{
    if (nv_trace_obj.buf)
        _ZdaPv(nv_trace_obj.buf);
}

void nv_fmt_mutex_tcf(void)
{
    nv_mutex_destroy(&nv_mutex_obj);
}

void nv_fmt_obj_tcf(void) __asm__("FUN_080c2380");
void nv_fmt_obj_tcf(void)
{
    nv_obj_dtor((nv_obj *)0x08380fc0);
}
