#ifndef QUEUE_CALLBACK_CLASS_H
#define QUEUE_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "buffer_def.h"

template <> struct CNvQueue<INvmBuffer *, 1u> {
    struct ICallback;
};

struct CNvQueue<INvmBuffer*, 1u>::ICallback {
    virtual ~ICallback();
    virtual void VsNop() = 0;
    virtual void VsCall23() = 0;
};

#endif
