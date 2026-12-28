#ifndef MEDIA_AUDIO_SBC_DSP_CLASS_H
#define MEDIA_AUDIO_SBC_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioSbcDsp : CDspMediaAudioBase {
    virtual ~CMediaAudioSbcDsp();
    virtual void TimeConfig() __asm__("FUN_080dc3a0");
};

#endif
