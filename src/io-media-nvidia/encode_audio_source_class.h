#ifndef ENCODE_AUDIO_SOURCE_CLASS_H
#define ENCODE_AUDIO_SOURCE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "thread_class.h"

struct CEncodeAudioSource : private CNvThread {
    struct ICallback;
    virtual ~CEncodeAudioSource();
    virtual void SrcProcess() __asm__("FUN_080e2d40");
};

#endif
