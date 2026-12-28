#ifndef BUFFERS_CLIENT_DEF_H
#define BUFFERS_CLIENT_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_def.h"

struct CBuffersClient : private CBuffers {
    struct ICallback;
    virtual void ClientDtor() __asm__("FUN_081073c0");
    virtual void ClientDdtor() __asm__("FUN_081073e0");
    virtual void ClientNotify() __asm__("FUN_08106ac0");
    virtual void ClientFree() __asm__("FUN_08106ae0");
};

#endif
