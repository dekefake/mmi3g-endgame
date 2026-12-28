#ifndef VIDEO_CALLBACK_CLASS_H
#define VIDEO_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class.h"

struct INvVideo::ICallback {
    virtual ~ICallback();
    virtual void VidNop() = 0;
    virtual void VidNop2() = 0;
};

#endif
