#ifndef MEDIA_AUDIO_LPCM_DSP_CLASS_H
#define MEDIA_AUDIO_LPCM_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioLpcmDsp : CDspMediaAudioBase {
    virtual ~CMediaAudioLpcmDsp();
    virtual void BaseConfigure() __asm__("FUN_080d82e0");
    virtual void TimeConfig() __asm__("FUN_080d83a0");
};

#endif
