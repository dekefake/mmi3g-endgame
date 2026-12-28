#ifndef THREADING_CLASS_H
#define THREADING_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvThreading {
    virtual void LockWait() = 0;
    virtual void MutexLock() = 0;
    virtual void MutexTrylock() = 0;
    virtual ~INvThreading() = 0;
    virtual void EventCreate() = 0;
    virtual void EventWait() = 0;
    virtual void EventSet() = 0;
    virtual void SemCreate() = 0;
    virtual void SemSignal() = 0;
    virtual void ThreadCreate() = 0;
    virtual void GetPriority() = 0;
    virtual void ThreadSelf() = 0;
    virtual void StopwatchElapsed() = 0;
    virtual void NvIdentity() = 0;
};

#endif
