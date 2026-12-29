/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN15INvRefCountImplD1Ev=0837be74:4,_ZN15INvRefCountImplD0Ev=0837be7a,_ZN10CDemuxBaseC2Ev=0837be80,_ZN10CDemuxBaseC1Ev=0837be8c,_ZN10CDemuxBaseD2Ev=0837be98,_ZN10CDemuxBaseD1Ev=0837bea6,_ZN10CDemuxBaseD0Ev=0837beb4 */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 _ZdlPv=0x08045420 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
extern const char nv_rc_expr[] __asm__("nv_demux_base_nv_rc_expr") = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_rc_fmt[] __asm__("nv_demux_base_nv_rc_fmt") = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_rc_file[] __asm__("nv_demux_base_nv_rc_file") = "common/include/NvRefCountImpl.h";
extern const char demux_base_name[] = "CDemuxBase";
#define NV_EMIT_REFCOUNT_DTOR
#include "nv_demux_base.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
struct nv_demux_rc : INvRefCountImpl { int AddRef() { return 0; } int Release() { return 0; } };
template <class T> void nv_demux_base_rc(void *p) { new (p) T; }
template void nv_demux_base_rc<nv_demux_rc>(void *);

__asm__(".set _ZTV10CDemuxBase, 0x082afe54 - 24");
__asm__(".set _ZTT10CDemuxBase, 0x082afef0");
__asm__(".set _Z16NvThreadPriorityi, FUN_080a2900");
__asm__(".set _ZN9CNvThreadC2EPKcii, FUN_08166c80");
__asm__(".set _ZN9CNvThreadD2Ev, FUN_08167780");
__asm__(".set _ZN9CNvThread6CreateEi, FUN_08167fa0");
__asm__(".set _ZN9CNvThread4StopEv, FUN_081680e0");
__asm__(".set _ZN11CFrameQueueC1Ei, FUN_080f7b80");
__asm__(".set _ZN11CFrameQueueD1Ev, FUN_080f7ce0");
__asm__(".global FUN_080f6be0\n.set FUN_080f6be0, _ZN10CDemuxBaseC2Ev");
__asm__(".global FUN_080f6de0\n.set FUN_080f6de0, _ZN10CDemuxBaseC1Ev");
__asm__(".global FUN_080f6fe0\n.set FUN_080f6fe0, _ZN10CDemuxBaseD2Ev");
__asm__(".global FUN_080f71c0\n.set FUN_080f71c0, _ZN10CDemuxBaseD1Ev");
__asm__(".global FUN_080f73a0\n.set FUN_080f73a0, _ZN10CDemuxBaseD0Ev");

CDemuxBase::CDemuxBase() : CNvThread(demux_base_name, NvThreadPriority(4), 0), m_speed(1.0f), m_state(0), m_queue(8)
{
    CNvThread::Create(0);
}

CDemuxBase::~CDemuxBase()
{
    CNvThread::Stop();
}
