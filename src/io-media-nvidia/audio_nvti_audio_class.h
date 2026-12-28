#ifndef AUDIO_NVTI_AUDIO_CLASS_H
#define AUDIO_NVTI_AUDIO_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "buffers_client_callback_class.h"

struct CNvAudioNVTI : INvAudio {
    struct CAudio;
    virtual void Virtual0() __asm__("FUN_0817a620");
    virtual void Virtual1() __asm__("FUN_0817a920");
    virtual void MgrA() __asm__("FUN_0817ab00");
    virtual void MgrB() __asm__("FUN_0817aba0");
    virtual void Virtual4() __asm__("FUN_0817ac40");
    virtual void Virtual5() __asm__("FUN_0817ada0");
    virtual void AudioFlush() __asm__("FUN_0817af20");
    virtual ~CNvAudioNVTI();
};

struct CNvAudioNVTI::CAudio : private CBuffersClient::ICallback {
    virtual ~CAudio();
    virtual void CbReady() __asm__("FUN_0817b400");
    virtual void CbFree() __asm__("FUN_0817b420");
};

#endif
