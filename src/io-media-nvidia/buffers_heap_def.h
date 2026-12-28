#ifndef BUFFERS_HEAP_DEF_H
#define BUFFERS_HEAP_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_def.h"

struct CBuffersHeap : private CBuffers {
    struct ICallback;
    virtual void ClientDtor() __asm__("FUN_08107480");
    virtual void ClientDdtor() __asm__("FUN_08107540");
    virtual void ClientNotify() __asm__("FUN_081070a0");
    virtual void ClientFree() __asm__("FUN_081070c0");
};

#endif
