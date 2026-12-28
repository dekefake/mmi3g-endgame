#ifndef MEDIA_AUDIO_BASE_CLASS_H
#define MEDIA_AUDIO_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_qnx_class.h"
#include "media_class.h"
#include "buffers_fixed_callback_class.h"

struct CMediaAudioBase : INvRefCountImpl, CMedia, private INvAudio::ICallback, private CBuffersFixed::ICallback {
    virtual void MediaAddref() __asm__("FUN_080d6a80");
    virtual void WmadecRelease() __asm__("FUN_080d6e00");
    virtual ~CMediaAudioBase();
    virtual void SetExt() __asm__("FUN_080df580");
    virtual void BaseConfigure() __asm__("FUN_080df700");
    virtual void TimeConfig() = 0;
    virtual void DecAssign() __asm__("FUN_080dfa00");
    virtual void AdecUnsupported() __asm__("FUN_080df560");
    virtual void Open() __asm__("FUN_080df5a0");
    virtual void Close() __asm__("FUN_080df620");
    virtual void Start() __asm__("FUN_080df680");
    virtual void Stop() __asm__("FUN_080df6c0");
    virtual void AdecRet0() __asm__("FUN_080dfbc0");
    virtual void ReleaseObj() __asm__("FUN_080dffe0");
    virtual void ExtF3b() __asm__("FUN_080e0000");
    virtual void ExtF4() __asm__("FUN_080e0020");
    virtual void Process() __asm__("FUN_080e0060");
    virtual void ExtF2() __asm__("FUN_080dff80");
    virtual void ExtF3() __asm__("FUN_080dffa0");
    virtual void AdecNop() __asm__("FUN_080dffc0");
    virtual void AdecPost() __asm__("FUN_080e0040");
};

#endif
