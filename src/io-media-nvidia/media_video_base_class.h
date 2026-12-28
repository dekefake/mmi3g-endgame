#ifndef MEDIA_VIDEO_BASE_CLASS_H
#define MEDIA_VIDEO_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_qnx_class.h"
#include "media_class.h"
#include "video_callback_class.h"

struct CMediaVideoBase : INvRefCountImpl, CMedia, private INvVideo::ICallback {
    virtual void MediaAddref() __asm__("FUN_080d1040");
    virtual void WmadecRelease() __asm__("FUN_080d1080");
    virtual ~CMediaVideoBase();
    virtual void VidOpen() __asm__("FUN_080dd6a0");
    virtual void VidClose() __asm__("FUN_080dd6e0");
    virtual void VidStop() __asm__("FUN_080dd720");
    virtual void VidRestart() __asm__("FUN_080dd780");
    virtual void BaseConfigure() __asm__("FUN_080ddc00");
    virtual void UnsupportedC() __asm__("FUN_080ddec0");
    virtual void SetMode() __asm__("FUN_080ddee0");
    virtual void VidF11() __asm__("FUN_080ddfa0");
    virtual void VidF16() __asm__("FUN_080ddfe0");
    virtual void GetId() __asm__("FUN_080de020");
    virtual void VidF10() __asm__("FUN_080de040");
    virtual void Process() __asm__("FUN_080de1c0");
    virtual void AdecUnsupported() __asm__("FUN_080dd680");
    virtual void Open() __asm__("FUN_080dd800");
    virtual void Close() __asm__("FUN_080dd880");
    virtual void Start() __asm__("FUN_080dd8c0");
    virtual void Stop() __asm__("FUN_080dd8e0");
    virtual void VidRet0b() __asm__("FUN_080dd900");
    virtual void VidNop() __asm__("FUN_080ddbc0");
    virtual void VidNop2() __asm__("FUN_080ddbe0");
    virtual void ExtF2() __asm__("FUN_080de080");
    virtual void ExtF3() __asm__("FUN_080de0a0");
    virtual void AdecNop() __asm__("FUN_080de0c0");
};

#endif
