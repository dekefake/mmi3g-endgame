#ifndef MEDIA_AUDIO_AC3_DSP_CLASS_H
#define MEDIA_AUDIO_AC3_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioAc3Dsp : CDspMediaAudioBase {
    virtual ~CMediaAudioAc3Dsp();
    virtual void BaseConfigure() __asm__("FUN_080da1c0");
    virtual void TimeConfig() __asm__("FUN_080da260");
    virtual void Start() __asm__("FUN_080da180");
};

#endif
