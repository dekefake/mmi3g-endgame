#ifndef BUFFERS_DEF_H
#define BUFFERS_DEF_H
#pragma interface

#include "class_scopes.h"

struct CBuffers {
    struct CBuffer;
    struct CBuffer;
    struct CNvQueueCallback;
    virtual ~CBuffers();
    virtual void ClientNotify() = 0;
    virtual void ClientFree() = 0;
};

#endif
