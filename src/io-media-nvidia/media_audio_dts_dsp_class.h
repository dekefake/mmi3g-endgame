#ifndef MEDIA_AUDIO_DTS_DSP_CLASS_H
#define MEDIA_AUDIO_DTS_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioDtsDsp : CDspMediaAudioBase {
    virtual ~CMediaAudioDtsDsp();
    virtual void BaseConfigure() __asm__("FUN_080d8e60");
    virtual void TimeConfig() __asm__("FUN_080d8f00");
    virtual void Start() __asm__("FUN_080d8e20");
};

#endif
