#ifndef BUFFERS_FIXED_CALLBACK_CLASS_H
#define BUFFERS_FIXED_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "buffers_client_callback_class.h"
#include "buffers_fixed_def.h"

struct INvAudio::ICallback {
    virtual ~ICallback();
    virtual void ReleaseObj() = 0;
    virtual void ExtF3b() = 0;
    virtual void ExtF4() = 0;
};

struct CBuffersFixed::ICallback {
    virtual ~ICallback();
    virtual void AdecPost() = 0;
};

#endif
