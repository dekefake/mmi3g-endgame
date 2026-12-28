#ifndef ENCODE_AUDIO_SOURCE_CALLBACK_CLASS_H
#define ENCODE_AUDIO_SOURCE_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"
#include "encode_audio_source_class.h"

struct INvmEncodeAudio : INvRefCount {
    struct ICallback;
    virtual ~INvmEncodeAudio();
    virtual void NvctlOpen() = 0;
    virtual void NvctlClose() = 0;
    virtual void NvctlFlush() = 0;
    virtual void NvctlStart() = 0;
    virtual void NvctlStop() = 0;
};

struct CEncodeAudioSource::ICallback {
    virtual ~ICallback();
    virtual void NvctlF3() = 0;
    virtual void NvctlF2() = 0;
    virtual void NvctlF4() = 0;
};

#endif
