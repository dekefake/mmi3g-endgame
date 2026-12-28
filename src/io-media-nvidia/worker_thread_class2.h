#ifndef WORKER_THREAD_CLASS2_H
#define WORKER_THREAD_CLASS2_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class.h"
#include "thread_class.h"

struct INvmRenderManager {
    virtual ~INvmRenderManager();
    virtual void SetOutput() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void F5() = 0;
    virtual void F6() = 0;
    virtual void F7() = 0;
    virtual void F8() = 0;
    virtual void F9() = 0;
    virtual void F10() = 0;
    virtual void F11() = 0;
    virtual void F12() = 0;
    virtual void F13() = 0;
    virtual void F14() = 0;
};

struct INvRender::ICallback {
    virtual ~ICallback();
    virtual void CbNop2() __asm__("FUN_081126e0");
    virtual void SetCallback() __asm__("FUN_08112b60");
    virtual void CbNop4() __asm__("FUN_08112700");
};

struct INvLayerControl::INvBufferControl {
    virtual void WaitBuffer() = 0;
    virtual void ResetBuffers() = 0;
    virtual void SetBuffers() = 0;
    virtual ~INvBufferControl();
};

template <> struct CNvWorkerThread<NvVideoIpcPacket, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
};

#endif
