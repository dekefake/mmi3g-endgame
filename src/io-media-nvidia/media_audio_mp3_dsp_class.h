#ifndef MEDIA_AUDIO_MP3_DSP_CLASS_H
#define MEDIA_AUDIO_MP3_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_audio_base_class.h"

struct CMediaAudioMp3Dsp : CDspMediaAudioBase {
    virtual ~CMediaAudioMp3Dsp();
    virtual void TimeConfig() __asm__("FUN_080d7860");
};

#endif
