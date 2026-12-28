#ifndef BUFFERS_DEF_H
#define BUFFERS_DEF_H
#pragma interface

#include "class_scopes.h"

struct CBuffers {
    struct CBuffer;
    struct CBuffer;
    struct CNvQueueCallback;
    virtual void ClientDtor() __asm__("FUN_081060a0");
    virtual void ClientDdtor() __asm__("FUN_08106200");
    virtual void ClientNotify() = 0;
    virtual void ClientFree() = 0;
};

#endif
