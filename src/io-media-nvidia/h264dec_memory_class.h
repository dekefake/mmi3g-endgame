#ifndef H264DEC_MEMORY_CLASS_H
#define H264DEC_MEMORY_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "h264dec_memory_class2.h"

struct CNvH264decMemory : INvH264decMemory {
    virtual ~CNvH264decMemory();
    virtual void Alloc() __asm__("FUN_0824c7c0");
    virtual void Addref() __asm__("FUN_0824cce0");
    virtual void Release() __asm__("FUN_0824ce60");
};

#endif
