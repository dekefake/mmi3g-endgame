#ifndef DEMUX_BASE_CLASS_H
#define DEMUX_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_qnx_class.h"
#include "thread_class.h"

struct CDemuxBase : INvRefCountImpl, private CNvThread {
    virtual void MediaAddref() __asm__("FUN_080e40a0");
    virtual void WmadecRelease() __asm__("FUN_080e40e0");
    virtual ~CDemuxBase();
    virtual void SrcOpen() = 0;
    virtual void SrcClose() = 0;
    virtual void OpenName() = 0;
    virtual void GetTime() = 0;
    virtual void SrcStart() __asm__("FUN_080f75a0");
    virtual void QueueFile() __asm__("FUN_080f75c0");
    virtual void SrcStop() __asm__("FUN_080f7660");
    virtual void FlushA() __asm__("FUN_080f7680");
    virtual void FlushB() __asm__("FUN_080f76a0");
    virtual void Seek() = 0;
    virtual void SetSpeed() __asm__("FUN_080f76c0");
    virtual void SrcOne() = 0;
    virtual void GetInfo() = 0;
    virtual void ThreadWake() __asm__("FUN_080f7720");
    virtual void Process() = 0;
    virtual void SrcZero() __asm__("FUN_080f7740");
    virtual void SrcRelease() __asm__("FUN_080f7760");
    virtual void SrcProcess() __asm__("FUN_080f77c0");
    int data[14];
};

#endif
