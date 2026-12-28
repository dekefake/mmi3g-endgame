#ifndef DSP_HEALTH_MONITOR_THREAD_CLASS_H
#define DSP_HEALTH_MONITOR_THREAD_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class3.h"

struct CNvDspHealthMonitorThread : CNvWorkerThread<NvDspHealthMonitorTask, 32u>, INvDspHealthMonitor {
    virtual ~CNvDspHealthMonitorThread();
    virtual void SrcProcess() __asm__("FUN_08141b80");
    virtual void IfaceCmd0() __asm__("FUN_081423e0");
    virtual void IfaceCmd1() __asm__("FUN_08142420");
    virtual void IfaceCmd2() __asm__("FUN_08142460");
    virtual void IfaceCmd3() __asm__("FUN_081424a0");
    virtual void Virtual7() __asm__("FUN_08141940");
    virtual void Virtual8() __asm__("FUN_08141a40");
    virtual void IfaceCheck() __asm__("FUN_081426a0");
    virtual void IfaceStart() __asm__("FUN_08142660");
    virtual void IfaceStop() __asm__("FUN_08142680");
};

#endif
