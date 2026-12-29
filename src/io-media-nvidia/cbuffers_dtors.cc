/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN14CBuffersClientD1Ev=FUN_081073c0,_ZN14CBuffersClientD0Ev=FUN_081073e0,_ZN13CBuffersFixedD1Ev=FUN_08107420,_ZN13CBuffersFixedD0Ev=FUN_08107440 */
/* asmtree-syms: _ZdlPv=0x08045420 */
__asm__(".set vt_INvRefCount, _ZTV11INvRefCount + 8");
__asm__(".set _ZN8CBuffersD2Ev, FUN_08105f40");
void operator delete(void *p) throw();

#pragma implementation "buffers_client_def.h"
#pragma implementation "buffers_fixed_def.h"
#include "buffers_client_def.h"
#include "buffers_fixed_def.h"

struct CNvQueueCallback;

struct CNvQueueCallbackVt {
    void *d1;
    void *d0;
    void (*notify)(CNvQueueCallback *c);
};

struct CNvQueueCallback {
    CNvQueueCallbackVt *vt;
};

struct CBuffersCallback {
    void *vt;
    unsigned esize;
    unsigned count;
    char *buf;
    char q[56];
    int mutex[2];
    CNvQueueCallback *cb;
};

struct VtObj {
    void *vt;
};

extern char vt_689c __asm__("vt_INvRefCount");
__asm__(".set nv_queue_callback_vtable, _ZTVN8CNvQueueIPN8CBuffers7CBufferELj1EE9ICallbackE + 8");
extern char vt_0d10 __asm__("nv_queue_callback_vtable");

void cbuffers_reference_notify(CBuffersCallback *p) __asm__("FUN_08107300");
void cbuffers_reference_notify(CBuffersCallback *p)
{
    p->cb->vt->notify(p->cb);
}

void cbuffers_reference_free(CBuffersCallback *p, void *b) __asm__("FUN_08107320");
void cbuffers_reference_free(CBuffersCallback *p, void *b)
{
}

void cbuffer_base_dtor(VtObj *p) __asm__("FUN_08107340");
void cbuffer_base_dtor(VtObj *p)
{
    p->vt = &vt_689c;
}

void cbuffer_base_ddtor(VtObj *p) __asm__("FUN_08107360");
void cbuffer_base_ddtor(VtObj *p)
{
    p->vt = &vt_689c;
    operator delete(p);
}

void callback_ddtor(VtObj *p) __asm__("FUN_08107380");
void callback_ddtor(VtObj *p)
{
    p->vt = &vt_0d10;
    operator delete(p);
}

void callback_dtor(VtObj *p) __asm__("FUN_081073a0");
void callback_dtor(VtObj *p)
{
    p->vt = &vt_0d10;
}
