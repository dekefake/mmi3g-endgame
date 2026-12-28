#ifndef DEMUX_CALLBACK_CLASS_H
#define DEMUX_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvmFileAudio : INvRefCount {
    struct ICallback;
    virtual ~INvmFileAudio();
    virtual void AudioOpen() = 0;
    virtual void AudioClose() = 0;
    virtual void SetConf() = 0;
    virtual void AudioConfigure() = 0;
    virtual void GetInfo() = 0;
    virtual void PlayStart() = 0;
    virtual void PlayStop() = 0;
    virtual void SetSpeed() = 0;
    virtual void SetPosition() = 0;
};

struct CMediaAudio {
    struct ICallback;
};

struct CMediaAudio::ICallback {
    virtual ~ICallback();
    virtual void NvcapTime() = 0;
    virtual void NvcapF3() = 0;
    virtual void NvcapFlush() = 0;
};

struct CDemux {
    struct ICallback;
};

struct CDemux::ICallback {
    virtual ~ICallback();
    virtual void NvcapZero() = 0;
    virtual void NvcapWrite() = 0;
    virtual void NvcapNop() = 0;
    virtual void NvcapStop() = 0;
    virtual void NvcapF3b() = 0;
};

#endif
