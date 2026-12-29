#ifndef BUFFERS_HEAP_DEF_H
#define BUFFERS_HEAP_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_def.h"

struct CBuffersHeap : private CBuffers {
    struct ICallback;
    virtual ~CBuffersHeap();
    virtual void ClientNotify() __asm__("FUN_081070a0");
    virtual void ClientFree() __asm__("FUN_081070c0");
};

#endif
