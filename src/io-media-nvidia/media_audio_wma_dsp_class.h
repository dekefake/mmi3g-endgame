#ifndef MEDIA_AUDIO_WMA_DSP_CLASS_H
#define MEDIA_AUDIO_WMA_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioWmaDsp : CDspMediaAudioBase {
    virtual ~CMediaAudioWmaDsp();
    virtual void BaseConfigure() __asm__("FUN_080d6800");
    virtual void TimeConfig() __asm__("FUN_080d68c0");
};

#endif
