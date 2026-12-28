/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"
extern const char nv_aac_dsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_aac_dsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_aac_dsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CMediaAudioAacDsp : CDspMediaAudioBase {
    CMediaAudioAacDsp();
    virtual ~CMediaAudioAacDsp();
};


__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".global FUN_080daaa0\n.set FUN_080daaa0, _ZN17CMediaAudioAacDspC2Ev");
__asm__(".global FUN_080daba0\n.set FUN_080daba0, _ZN17CMediaAudioAacDspC1Ev");

CMediaAudioAacDsp::CMediaAudioAacDsp() : CDspMediaAudioBase("AacDecoder", "AACDEC")
{
}
