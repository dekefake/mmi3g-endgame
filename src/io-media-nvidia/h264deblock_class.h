#ifndef H264DEBLOCK_CLASS_H
#define H264DEBLOCK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "thread_class.h"

struct CH264deblock : private CNvThread {
    virtual ~CH264deblock();
    virtual void SrcProcess() __asm__("FUN_081e8ce0");
};

#endif
