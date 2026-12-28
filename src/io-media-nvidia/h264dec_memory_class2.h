#ifndef H264DEC_MEMORY_CLASS2_H
#define H264DEC_MEMORY_CLASS2_H
#pragma interface

#include "class_scopes.h"

struct INvH264decMemory {
    virtual ~INvH264decMemory();
    virtual void Alloc() = 0;
    virtual void Addref() = 0;
    virtual void Release() = 0;
};

#endif
