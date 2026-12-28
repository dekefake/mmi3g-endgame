#ifndef THREAD_CLASS_H
#define THREAD_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNvTimer {
    virtual ~CNvTimer();
    virtual void ClearPos() __asm__("FUN_081669c0");
};

struct CNvThread {
    virtual ~CNvThread();
    virtual void ThreadStart() __asm__("FUN_08167fa0");
    virtual void ThreadStop() __asm__("FUN_081680e0");
    virtual void ThreadWake() __asm__("FUN_081681c0");
    virtual void ThreadLock() __asm__("FUN_08168260");
    virtual void ThreadUnlock() __asm__("FUN_081682c0");
    virtual void IsCurrent() __asm__("FUN_08168320");
    virtual void SetPriority() __asm__("FUN_08168340");
    virtual void Virtual9() __asm__("FUN_081683e0");
    virtual void Virtual10() __asm__("FUN_08167f20");
    virtual void SrcProcess() __asm__("FUN_08167f40");
    virtual void Virtual12() __asm__("FUN_08167f80");
    virtual void StopRequested() __asm__("FUN_08168700");
    virtual void Process() __asm__("FUN_08168720");
    int data[15];
};

#endif
