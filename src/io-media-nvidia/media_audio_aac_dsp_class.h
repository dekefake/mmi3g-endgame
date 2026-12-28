#ifndef MEDIA_AUDIO_AAC_DSP_CLASS_H
#define MEDIA_AUDIO_AAC_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioAacDsp : CDspMediaAudioBase {
    virtual ~CMediaAudioAacDsp();
    virtual void BaseConfigure() __asm__("FUN_080dad40");
    virtual void TimeConfig() __asm__("FUN_080daca0");
};

#endif
