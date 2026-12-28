/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_video_dsp.h"
extern const char nv_mpeg4_vdsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_mpeg4_vdsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_mpeg4_vdsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CMediaVideoMpeg4Dsp : CDspMediaVideoBase {
    CMediaVideoMpeg4Dsp();
    virtual ~CMediaVideoMpeg4Dsp();
};


__asm__(".set _ZN18CDspMediaVideoBaseC2EPKcS1_, FUN_080d1d40");
__asm__(".global FUN_080d0ae0\n.set FUN_080d0ae0, _ZN19CMediaVideoMpeg4DspC2Ev");
__asm__(".global FUN_080d0be0\n.set FUN_080d0be0, _ZN19CMediaVideoMpeg4DspC1Ev");

CMediaVideoMpeg4Dsp::CMediaVideoMpeg4Dsp() : CDspMediaVideoBase("Mpeg4Decoder", "MPG4")
{
}
