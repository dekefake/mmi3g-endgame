#ifndef BUFFERS_CLIENT_DEF_H
#define BUFFERS_CLIENT_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffers_def.h"

struct CBuffersClient : private CBuffers {
    struct ICallback;
    virtual ~CBuffersClient() {}
    virtual void ClientNotify() __asm__("FUN_08106ac0");
    virtual void ClientFree() __asm__("FUN_08106ae0");
};

#endif
