/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_video_dsp.h"
extern const char nv_h264_vdsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_h264_vdsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_h264_vdsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CMediaVideoH264Dsp : CDspMediaVideoBase {
    CMediaVideoH264Dsp();
    virtual ~CMediaVideoH264Dsp();
};

extern const char nv_h264_vdsp_ctor_h264_name[] = "H264Decoder";
extern const char nv_h264_vdsp_ctor_h264_tag[] = "H264BPDEC";

__asm__(".set _ZN18CDspMediaVideoBaseC2EPKcS1_, FUN_080d1d40");
__asm__(".global FUN_080d5300\n.set FUN_080d5300, _ZN18CMediaVideoH264DspC2Ev");
__asm__(".global FUN_080d5400\n.set FUN_080d5400, _ZN18CMediaVideoH264DspC1Ev");

CMediaVideoH264Dsp::CMediaVideoH264Dsp() : CDspMediaVideoBase(nv_h264_vdsp_ctor_h264_name, nv_h264_vdsp_ctor_h264_tag)
{
}
