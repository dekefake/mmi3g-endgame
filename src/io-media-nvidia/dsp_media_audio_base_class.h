#ifndef DSP_MEDIA_AUDIO_BASE_CLASS_H
#define DSP_MEDIA_AUDIO_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_audio_base_class.h"

struct CDspMediaAudioBase : CMediaAudioBase {
    virtual ~CDspMediaAudioBase();
    virtual void BaseConfigure() __asm__("FUN_0818f520");
    virtual void DecAssign() __asm__("FUN_0818f5a0");
    virtual void Open() __asm__("FUN_0818ee00");
    virtual void Close() __asm__("FUN_0818f320");
    virtual void Start() __asm__("FUN_0818f460");
    virtual void Stop() __asm__("FUN_0818f4c0");
    virtual void Process() __asm__("FUN_0818f680");
};

#endif
