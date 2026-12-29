/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN16CEncodeAudioBaseD0Ev,_ZTv0_n20_N16CEncodeAudioBaseD0Ev,_ZThn8_N16CEncodeAudioBaseD0Ev -lsda=_ZN15INvRefCountImplD1Ev=0837b88a,_ZN15INvRefCountImplD0Ev=0837b890,_ZN16CEncodeAudioBaseD0Ev=0837b896 */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#define NV_EMIT_REFCOUNT_DTOR
#include "encode_audio_base.h"

__asm__(".set _ZN8CBuffersD2Ev, FUN_08105f40");
__asm__(".set _ZN8CNvEventD1Ev, FUN_081659a0");

inline void *operator new(unsigned, void *p) throw()
{
    return p;
}

__attribute__((section(".gnu.linkonce.t.enc_audio_base_dtor"))) void enc_audio_base_dtor(void *p)
{
    new (p) CEncodeAudioBase;
}
