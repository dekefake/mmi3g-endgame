#ifndef MEDIA_AUDIO_CDDA_DSP_CLASS_H
#define MEDIA_AUDIO_CDDA_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioCddaDsp : CDspMediaAudioBase {
    virtual ~CMediaAudioCddaDsp();
    virtual void TimeConfig() __asm__("FUN_080d9960");
};

#endif
