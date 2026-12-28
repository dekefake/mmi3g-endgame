#ifndef BUFFERS_REFERENCE_DEF_H
#define BUFFERS_REFERENCE_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_def.h"

struct CBuffersReference : private CBuffers {
    struct ICallback;
    virtual void ClientDtor() __asm__("FUN_08107640");
    virtual void ClientDdtor() __asm__("FUN_08107660");
    virtual void ClientNotify() __asm__("FUN_08107300");
    virtual void ClientFree() __asm__("FUN_08107320");
};

#endif
