/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"
extern const char nv_mp3_dsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_mp3_dsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_mp3_dsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CNvPesParser {
    CNvPesParser();
    void *m_vt;
};

struct CMediaAudioMp3Dsp : CDspMediaAudioBase {
    CMediaAudioMp3Dsp();
    virtual ~CMediaAudioMp3Dsp();
    char pad[0x6e4];
    CNvPesParser m_pes;
};


__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".set _ZN18CDspMediaAudioBaseD2Ev, FUN_0818d420");
__asm__(".set _ZN12CNvPesParserC1Ev, FUN_080dc920");
__asm__(".global FUN_080d75e0\n.set FUN_080d75e0, _ZN17CMediaAudioMp3DspC2Ev");
__asm__(".global FUN_080d7720\n.set FUN_080d7720, _ZN17CMediaAudioMp3DspC1Ev");

CMediaAudioMp3Dsp::CMediaAudioMp3Dsp() : CDspMediaAudioBase("Mp3Decoder", "MP3DEC")
{
}
