#ifndef BUFFERS_CLIENT_CALLBACK_CLASS_H
#define BUFFERS_CLIENT_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "buffers_client_def.h"

struct INvAudio {
    struct ICallback;
    virtual void Virtual0() = 0;
    virtual void Virtual1() = 0;
    virtual void MgrA() = 0;
    virtual void MgrB() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
    virtual void AudioFlush() = 0;
    virtual ~INvAudio();
};

struct CBuffersClient::ICallback {
    virtual ~ICallback();
    virtual void CbReady() = 0;
    virtual void CbFree() = 0;
};

#endif
