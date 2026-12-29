/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN17CMediaAudioMp3DspD1Ev,_ZTv0_n20_N17CMediaAudioMp3DspD1Ev,_ZThn204_N17CMediaAudioMp3DspD1Ev,_ZThn200_N17CMediaAudioMp3DspD1Ev,_ZThn76_N17CMediaAudioMp3DspD1Ev,_ZThn72_N17CMediaAudioMp3DspD1Ev,_ZThn8_N17CMediaAudioMp3DspD1Ev,_ZN17CMediaAudioMp3DspD0Ev,_ZTv0_n20_N17CMediaAudioMp3DspD0Ev,_ZThn204_N17CMediaAudioMp3DspD0Ev,_ZThn200_N17CMediaAudioMp3DspD0Ev,_ZThn76_N17CMediaAudioMp3DspD0Ev,_ZThn72_N17CMediaAudioMp3DspD0Ev,_ZThn8_N17CMediaAudioMp3DspD0Ev,_ZThn8_N17CMediaAudioMp3Dsp2m8Ev -lsda=_ZN15INvRefCountImplD1Ev=0837b69c,_ZN15INvRefCountImplD0Ev=0837b6a2,_ZN15CMediaAudioBaseD1Ev=0837b6a8,_ZN15CMediaAudioBaseD0Ev=0837b6b6,_ZN17CMediaAudioMp3DspD1Ev=0837b6c4,_ZN17CMediaAudioMp3DspD0Ev=0837b6cc */
/* asmtree-syms: __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include "media_audio_base_dtor.h"

struct CNvPesParser {
    CNvPesParser();
    ~CNvPesParser();
    void *m_vt;
};

struct CMediaAudioMp3Dsp : CDspMediaAudioBase {
    CMediaAudioMp3Dsp() : CDspMediaAudioBase(0, 0) {}
    void m8() {}
    char pad[0x18];
    CNvPesParser m_pes;
};

__asm__(".set _ZN18CDspMediaAudioBaseD2Ev, FUN_0818d420");
__asm__(".set _ZN12CNvPesParserD1Ev, FUN_080dc960");
__asm__(".set _ZN17CMediaAudioMp3Dsp2m8Ev, FUN_080d7860");

inline void *operator new(unsigned, void *p) throw()
{
    return p;
}

__attribute__((section(".gnu.linkonce.t.nv_mp3_dsp_dtor"))) void nv_mp3_dsp_dtor(void *p)
{
    new (p) CMediaAudioMp3Dsp;
}
