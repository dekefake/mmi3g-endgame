/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN15CNvWorkerThreadI11SpyReqQueueED1Ev=FUN_0816d520,_ZN15CNvWorkerThreadI11SpyReqQueueED0Ev=FUN_0816d5e0,_ZN15CNvWorkerThreadI11SpyCmdQueueED1Ev=FUN_0816d6e0,_ZN15CNvWorkerThreadI11SpyCmdQueueED0Ev=FUN_0816d7a0 -lsda=_Z7_spy_mkI15CNvWorkerThreadI11SpyReqQueueEEvPv=0837c662,FUN_0816d520=0837c668,FUN_0816d5e0=0837c66e,FUN_0816d6e0=0837c674,FUN_0816d7a0=0837c67a,_Z7_spy_mkI15CNvWorkerThreadI11SpyCmdQueueEEvPv=0837c680,_ZN8CNvTrace5TraceE12NvTraceLevelPKc17__builtin_va_list=0837c686 */
/* asmtree-syms: _ZdlPv=0x08045420 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include "nv_trace_lsda.h"
__asm__(".set _ZN9CNvThreadD2Ev, FUN_08167780");
__asm__(".set _ZN11SpyReqQueueD1Ev, FUN_0816cd40");
__asm__(".set _ZN11SpyCmdQueueD1Ev, FUN_0816d280");
__asm__(".set _ZTV15CNvWorkerThreadI11SpyReqQueueE, _ZTV15CNvWorkerThreadI26NvSpyRequestListenerPacketLj32EE");
__asm__(".set _ZTV15CNvWorkerThreadI11SpyCmdQueueE, _ZTV15CNvWorkerThreadI18NvSpyCommandPacketLj32EE");

struct CNvThread {
    CNvThread();
    virtual ~CNvThread();
    virtual void t2();
    char d[60];
};

struct SpyReqQueue {
    SpyReqQueue();
    ~SpyReqQueue();
    int d[13];
};

struct SpyCmdQueue {
    SpyCmdQueue();
    ~SpyCmdQueue();
    int d[13];
};

template <class Q> struct CNvWorkerThread : CNvThread {
    Q queue;
    CNvWorkerThread() {}
};

inline void *operator new(unsigned, void *p) throw() { return p; }
template <class T> void _spy_mk(void *p) { new (p) T(); }
template void _spy_mk<CNvWorkerThread<SpyReqQueue> >(void *);
template void _spy_mk<CNvWorkerThread<SpyCmdQueue> >(void *);
template struct CNvWorkerThread<SpyReqQueue>;
template struct CNvWorkerThread<SpyCmdQueue>;
