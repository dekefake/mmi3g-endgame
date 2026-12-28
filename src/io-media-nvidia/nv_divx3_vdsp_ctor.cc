/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_video_dsp.h"
extern const char nv_divx3_vdsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_divx3_vdsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_divx3_vdsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CMediaVideoDivx3Dsp : CDspMediaVideoBase {
    CMediaVideoDivx3Dsp();
    virtual ~CMediaVideoDivx3Dsp();
};


__asm__(".set _ZN18CDspMediaVideoBaseC2EPKcS1_, FUN_080d1d40");
__asm__(".global FUN_080d1480\n.set FUN_080d1480, _ZN19CMediaVideoDivx3DspC2Ev");
__asm__(".global FUN_080d1580\n.set FUN_080d1580, _ZN19CMediaVideoDivx3DspC1Ev");

CMediaVideoDivx3Dsp::CMediaVideoDivx3Dsp() : CDspMediaVideoBase("Divx3Decoder", "DIV3")
{
}
