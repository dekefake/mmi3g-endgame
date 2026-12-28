#ifndef DISC_CLASS_H
#define DISC_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "thread_class.h"
#include "buffers_fixed_callback_class.h"

struct CDisc : private CNvThread, private CBuffersFixed::ICallback {
    struct ICallback;
    virtual ~CDisc();
    virtual void SrcProcess() __asm__("FUN_081a0b60");
    virtual void AdecPost() __asm__("FUN_081a2240");
};

#endif
