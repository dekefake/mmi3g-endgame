#ifndef H264DEC_CLASS_H
#define H264DEC_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "queue_callback_class3.h"
#include "thread_class.h"

struct CNvH264dec : INvH264dec, private CNvThread, private CNvQueue<unsigned char*, 1u>::ICallback {
    virtual void Init() __asm__("FUN_0812a960");
    virtual void Stop() __asm__("FUN_0812aa40");
    virtual void SetParam() __asm__("FUN_0812ad20");
    virtual void SetProp() __asm__("FUN_0812aaa0");
    virtual void F3() __asm__("FUN_0812acc0");
    virtual void F4() __asm__("FUN_0812ace0");
    virtual void F9() __asm__("FUN_0812ad00");
    virtual void F11() __asm__("FUN_0812b120");
    virtual void GetBuf() __asm__("FUN_0812ae80");
    virtual void Push() __asm__("FUN_0812af20");
    virtual void PushEos() __asm__("FUN_0812af60");
    virtual void F7() __asm__("FUN_0812ab40");
    virtual void Flush() __asm__("FUN_0812ab80");
    virtual void F10() __asm__("FUN_0812b100");
    virtual ~CNvH264dec();
    virtual void Signal() __asm__("FUN_0812b0c0");
    virtual void Nop() __asm__("FUN_0812b0e0");
    virtual void SrcProcess() __asm__("FUN_0812afa0");
};

#endif
