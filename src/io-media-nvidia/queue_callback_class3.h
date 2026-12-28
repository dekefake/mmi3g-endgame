#ifndef QUEUE_CALLBACK_CLASS3_H
#define QUEUE_CALLBACK_CLASS3_H
#pragma interface

#include "class_scopes.h"

struct INvH264dec {
    virtual void Init() = 0;
    virtual void Stop() = 0;
    virtual void SetParam() = 0;
    virtual void SetProp() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void F9() = 0;
    virtual void F11() = 0;
    virtual void GetBuf() = 0;
    virtual void Push() = 0;
    virtual void PushEos() = 0;
    virtual void F7() = 0;
    virtual void Flush() = 0;
    virtual void F10() = 0;
    virtual ~INvH264dec();
};

template <> struct CNvQueue<unsigned char *, 1u> {
    struct ICallback;
};

struct CNvQueue<unsigned char*, 1u>::ICallback {
    virtual ~ICallback();
    virtual void Signal() = 0;
    virtual void Nop() = 0;
};

#endif
