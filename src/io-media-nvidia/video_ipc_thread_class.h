#ifndef VIDEO_IPC_THREAD_CLASS_H
#define VIDEO_IPC_THREAD_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class2.h"

struct CNvmRenderManager : INvmRenderManager, INvRender::ICallback {
    virtual ~CNvmRenderManager();
    virtual void SetOutput() __asm__("FUN_0810e620");
    virtual void F3() __asm__("FUN_0810ec60");
    virtual void F4() __asm__("FUN_0810eca0");
    virtual void F5() __asm__("FUN_0810ecc0");
    virtual void F6() __asm__("FUN_0810ece0");
    virtual void F7() __asm__("FUN_0810ed00");
    virtual void F8() __asm__("FUN_0810ed20");
    virtual void F9() __asm__("FUN_0810ed60");
    virtual void F10() __asm__("FUN_0810ed80");
    virtual void F11() __asm__("FUN_0810eda0");
    virtual void F12() __asm__("FUN_0810edc0");
    virtual void F13() __asm__("FUN_0810ede0");
    virtual void F14() __asm__("FUN_0810ee00");
    virtual void SetCallback() __asm__("FUN_0810ee20");
};

struct CNvVideoIpcThread : INvLayerControl::INvBufferControl, private CNvWorkerThread<NvVideoIpcPacket, 32u> {
    virtual void WaitBuffer() __asm__("FUN_08112400");
    virtual void ResetBuffers() __asm__("FUN_08112380");
    virtual void SetBuffers() __asm__("FUN_081123c0");
    virtual ~CNvVideoIpcThread();
    virtual void SrcProcess() __asm__("FUN_081109c0");
};

struct CNvmRenderManagerIpc : INvmRenderManager {
    virtual ~CNvmRenderManagerIpc();
    virtual void SetOutput() __asm__("FUN_0810efa0");
    virtual void F3() __asm__("FUN_0810f140");
    virtual void F4() __asm__("FUN_0810f1c0");
    virtual void F5() __asm__("FUN_0810f1e0");
    virtual void F6() __asm__("FUN_0810f200");
    virtual void F7() __asm__("FUN_0810f220");
    virtual void F8() __asm__("FUN_0810f240");
    virtual void F9() __asm__("FUN_0810f260");
    virtual void F10() __asm__("FUN_0810f280");
    virtual void F11() __asm__("FUN_0810f2a0");
    virtual void F12() __asm__("FUN_0810f2c0");
    virtual void F13() __asm__("FUN_0810f2e0");
    virtual void F14() __asm__("FUN_0810f300");
};

#endif
