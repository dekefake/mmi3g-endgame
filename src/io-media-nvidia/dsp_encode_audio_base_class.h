#ifndef DSP_ENCODE_AUDIO_BASE_CLASS_H
#define DSP_ENCODE_AUDIO_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encode_audio_base_class.h"

struct CDspEncodeAudioBase : CEncodeAudioBase {
    virtual ~CDspEncodeAudioBase();
    virtual void EncOpen() __asm__("FUN_08191c40");
    virtual void CodecClose() __asm__("FUN_08192080");
    virtual void DecStart() __asm__("FUN_081921c0");
    virtual void DecPause() __asm__("FUN_08192220");
    virtual void DecAssign() __asm__("FUN_08192280");
    virtual void DecData() __asm__("FUN_081923c0");
};

#endif
