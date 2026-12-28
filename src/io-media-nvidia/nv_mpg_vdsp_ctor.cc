/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_video_dsp.h"
extern const char nv_mpg_vdsp_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_mpg_vdsp_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_mpg_vdsp_ctor_rc_file[] = "common/include/NvRefCountImpl.h";

struct CMediaVideoMpgDsp : CDspMediaVideoBase {
    CMediaVideoMpgDsp();
    virtual ~CMediaVideoMpgDsp();
};


__asm__(".set _ZN18CDspMediaVideoBaseC2EPKcS1_, FUN_080d1d40");
__asm__(".global FUN_080d4ae0\n.set FUN_080d4ae0, _ZN17CMediaVideoMpgDspC2Ev");
__asm__(".global FUN_080d4be0\n.set FUN_080d4be0, _ZN17CMediaVideoMpgDspC1Ev");

CMediaVideoMpgDsp::CMediaVideoMpgDsp() : CDspMediaVideoBase("MpgDecoder", "MP2V")
{
}
