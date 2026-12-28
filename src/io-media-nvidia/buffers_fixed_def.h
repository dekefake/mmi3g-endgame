#ifndef BUFFERS_FIXED_DEF_H
#define BUFFERS_FIXED_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_def.h"

struct CBuffersFixed : private CBuffers {
    struct ICallback;
    virtual void ClientDtor() __asm__("FUN_08107420");
    virtual void ClientDdtor() __asm__("FUN_08107440");
    virtual void ClientNotify() __asm__("FUN_08106c80");
    virtual void ClientFree() __asm__("FUN_08106ca0");
};

#endif
