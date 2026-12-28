/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"
extern const char nv_ac3_dsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_ac3_dsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_ac3_dsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CNvPesParser {
    CNvPesParser();
    void *m_vt;
};

struct CMediaAudioAc3Dsp : CDspMediaAudioBase {
    CMediaAudioAc3Dsp();
    virtual ~CMediaAudioAc3Dsp();
    char pad[0x6e4];
    int m_x;
    CNvPesParser m_pes;
};


__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".set _ZN18CDspMediaAudioBaseD2Ev, FUN_0818d420");
__asm__(".set _ZN12CNvPesParserC1Ev, FUN_080dc920");
__asm__(".global FUN_080d9ee0\n.set FUN_080d9ee0, _ZN17CMediaAudioAc3DspC2Ev");
__asm__(".global FUN_080da020\n.set FUN_080da020, _ZN17CMediaAudioAc3DspC1Ev");

CMediaAudioAc3Dsp::CMediaAudioAc3Dsp() : CDspMediaAudioBase("Ac3Decoder", "AC3DEC"), m_x(0)
{
}
