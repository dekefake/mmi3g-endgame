#ifndef BUFFERS_BUFFER_DEF_H
#define BUFFERS_BUFFER_DEF_H
#pragma interface

#include "class_scopes.h"
#include "buffer_def.h"
#include "buffers_def.h"

struct CBuffers::CBuffer : INvmBuffer {
    virtual void MediaAddref() __asm__("FUN_081066c0");
    virtual void WmadecRelease() __asm__("FUN_08106700");
    virtual ~CBuffer();
};

#endif
