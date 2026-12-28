#ifndef QUEUE_CALLBACK_DEF_H
#define QUEUE_CALLBACK_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_buffer_def.h"
#include "buffers_def.h"

template <> struct CNvQueue<CBuffers::CBuffer *, 1u> {
    struct ICallback;
};

struct CNvQueue<CBuffers::CBuffer*, 1u>::ICallback {
    virtual ~ICallback();
    virtual void CnvqueuecallbackNotify() = 0;
    virtual void CnvqueuecallbackFull() = 0;
};

#endif
