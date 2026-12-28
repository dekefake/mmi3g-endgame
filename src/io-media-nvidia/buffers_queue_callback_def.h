#ifndef BUFFERS_QUEUE_CALLBACK_DEF_H
#define BUFFERS_QUEUE_CALLBACK_DEF_H
#pragma interface

#include "class_scopes.h"
#include "queue_callback_def.h"
#include "buffers_def.h"

struct CBuffers::CNvQueueCallback : CNvQueue<CBuffers::CBuffer*, 1u>::ICallback {
    virtual ~CNvQueueCallback();
    virtual void CnvqueuecallbackNotify() __asm__("FUN_08106920");
    virtual void CnvqueuecallbackFull() __asm__("FUN_08106900");
};

#endif
