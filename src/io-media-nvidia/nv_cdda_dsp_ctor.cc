/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"
extern const char nv_cdda_dsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_cdda_dsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_cdda_dsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CMediaAudioCddaDsp : CDspMediaAudioBase {
    CMediaAudioCddaDsp();
    virtual ~CMediaAudioCddaDsp();
};


__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".global FUN_080d9760\n.set FUN_080d9760, _ZN18CMediaAudioCddaDspC2Ev");
__asm__(".global FUN_080d9860\n.set FUN_080d9860, _ZN18CMediaAudioCddaDspC1Ev");

CMediaAudioCddaDsp::CMediaAudioCddaDsp() : CDspMediaAudioBase("CddaDecoder", "PCM")
{
}
