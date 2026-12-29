/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN18CEncodeAudioMp3DspD1Ev,_ZTv0_n20_N18CEncodeAudioMp3DspD1Ev,_ZThn8_N18CEncodeAudioMp3DspD1Ev,_ZN18CEncodeAudioMp3DspD0Ev,_ZTv0_n20_N18CEncodeAudioMp3DspD0Ev,_ZThn8_N18CEncodeAudioMp3DspD0Ev -lsda=_ZN15INvRefCountImplD1Ev=0837b8cc,_ZN15INvRefCountImplD0Ev=0837b8d2,_ZN16CEncodeAudioBaseD1Ev=0837b8d8,_ZN16CEncodeAudioBaseD0Ev=0837b8e4,_ZN18CEncodeAudioMp3DspD1Ev=0837b8f0,_ZN18CEncodeAudioMp3DspD0Ev=0837b8f6 */
/* asmtree-syms: __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#define NV_EMIT_REFCOUNT_DTOR
#include "encode_audio_base.h"

struct CEncodeAudioMp3Dsp : CDspEncodeAudioBase {
    CEncodeAudioMp3Dsp() : CDspEncodeAudioBase(0, 0) {}
};

__asm__(".set _ZN19CDspEncodeAudioBaseD2Ev, FUN_08190520");

inline void *operator new(unsigned, void *p) throw()
{
    return p;
}

__attribute__((section(".gnu.linkonce.t.nv_mp3_enc_dsp_dtor"))) void nv_mp3_enc_dsp_dtor(void *p)
{
    new (p) CEncodeAudioMp3Dsp;
}
