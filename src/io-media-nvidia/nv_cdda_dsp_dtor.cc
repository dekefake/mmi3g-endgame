/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN18CMediaAudioCddaDspD1Ev,_ZTv0_n20_N18CMediaAudioCddaDspD1Ev,_ZThn204_N18CMediaAudioCddaDspD1Ev,_ZThn200_N18CMediaAudioCddaDspD1Ev,_ZThn76_N18CMediaAudioCddaDspD1Ev,_ZThn72_N18CMediaAudioCddaDspD1Ev,_ZThn8_N18CMediaAudioCddaDspD1Ev,_ZN18CMediaAudioCddaDspD0Ev,_ZTv0_n20_N18CMediaAudioCddaDspD0Ev,_ZThn204_N18CMediaAudioCddaDspD0Ev,_ZThn200_N18CMediaAudioCddaDspD0Ev,_ZThn76_N18CMediaAudioCddaDspD0Ev,_ZThn72_N18CMediaAudioCddaDspD0Ev,_ZThn8_N18CMediaAudioCddaDspD0Ev,_ZThn8_N18CMediaAudioCddaDsp2m8Ev -lsda=_ZN15INvRefCountImplD1Ev=0837b798,_ZN15INvRefCountImplD0Ev=0837b79e,_ZN15CMediaAudioBaseD1Ev=0837b7a4,_ZN15CMediaAudioBaseD0Ev=0837b7b2,_ZN18CMediaAudioCddaDspD1Ev=0837b7c0,_ZN18CMediaAudioCddaDspD0Ev=0837b7c6 */
/* asmtree-syms: __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include "media_audio_base_dtor.h"

struct CMediaAudioCddaDsp : CDspMediaAudioBase {
    CMediaAudioCddaDsp() : CDspMediaAudioBase(0, 0) {}
    void m8() {}
};

__asm__(".set _ZN18CDspMediaAudioBaseD2Ev, FUN_0818d420");
__asm__(".set _ZN18CMediaAudioCddaDsp2m8Ev, FUN_080d9960");

inline void *operator new(unsigned, void *p) throw()
{
    return p;
}

__attribute__((section(".gnu.linkonce.t.nv_cdda_dsp_dtor"))) void nv_cdda_dsp_dtor(void *p)
{
    new (p) CMediaAudioCddaDsp;
}
