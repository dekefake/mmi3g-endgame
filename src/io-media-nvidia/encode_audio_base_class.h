#ifndef ENCODE_AUDIO_BASE_CLASS_H
#define ENCODE_AUDIO_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_qnx_class.h"
#include "buffers_fixed_callback_class.h"

struct CEncodeAudioBase : INvRefCountImpl, private CBuffersFixed::ICallback {
    virtual void MediaAddref() __asm__("FUN_080db5a0");
    virtual void WmadecRelease() __asm__("FUN_080db820");
    virtual ~CEncodeAudioBase();
    virtual void EncOpen() __asm__("FUN_080e30e0");
    virtual void CodecClose() __asm__("FUN_080e3100");
    virtual void DecStart() __asm__("FUN_080e3120");
    virtual void DecPause() __asm__("FUN_080e3140");
    virtual void DecAssign() __asm__("FUN_080e3160");
    virtual void DecData() = 0;
    virtual void AdecPost() __asm__("FUN_080e3260");
};

#endif
