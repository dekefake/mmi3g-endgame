/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"
extern const char nv_sbc_dsp_ctor_rc_expr_[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_sbc_dsp_ctor_assert_fmt_[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_sbc_dsp_ctor_rc_file_[] = "common/include/NvRefCountImpl.h";

struct CMediaAudioSbcDsp : CDspMediaAudioBase {
    CMediaAudioSbcDsp();
    virtual ~CMediaAudioSbcDsp();
};


__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".global FUN_080dc1a0\n.set FUN_080dc1a0, _ZN17CMediaAudioSbcDspC2Ev");
__asm__(".global FUN_080dc2a0\n.set FUN_080dc2a0, _ZN17CMediaAudioSbcDspC1Ev");

CMediaAudioSbcDsp::CMediaAudioSbcDsp() : CDspMediaAudioBase("SbcDecoder", "SBCDEC")
{
}
