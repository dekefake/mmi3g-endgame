#ifndef THREADING_QNX_CLASS_H
#define THREADING_QNX_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "threading_class.h"

struct CNvThreadingQnx : INvThreading {
    virtual void LockWait() __asm__("FUN_081638e0");
    virtual void MutexLock() __asm__("FUN_08163900");
    virtual void MutexTrylock() __asm__("FUN_08163940");
    virtual void MutexUnlock() __asm__("FUN_08163980");
    virtual void MutexDestroy() __asm__("FUN_081639c0");
    virtual void EventCreate() __asm__("FUN_08163a20");
    virtual void EventWait() __asm__("FUN_08163b00");
    virtual void EventSet() __asm__("FUN_08163c40");
    virtual void EventReset() __asm__("FUN_08163ca0");
    virtual void EventDestroy() __asm__("FUN_08163ce0");
    virtual void SemCreate() __asm__("FUN_08163d40");
    virtual void SemSignal() __asm__("FUN_08163de0");
    virtual void SemWait() __asm__("FUN_08163e40");
    virtual void SemDestroy() __asm__("FUN_08163f60");
    virtual void TimerCreate() __asm__("FUN_081640e0");
    virtual void TimerDestroy() __asm__("FUN_081641c0");
    virtual void ThreadCreate() __asm__("FUN_08164260");
    virtual void GetPriority() __asm__("FUN_08164400");
    virtual void SetPriority() __asm__("FUN_081644a0");
    virtual void ThreadJoin() __asm__("FUN_08164560");
    virtual void ThreadSelf() __asm__("FUN_08164660");
    virtual void StopwatchElapsed() __asm__("FUN_08164720");
    virtual void NvIdentity() __asm__("FUN_08164820");
    virtual ~CNvThreadingQnx();
    virtual void MutexCreate() __asm__("FUN_08164780");
};

#endif
