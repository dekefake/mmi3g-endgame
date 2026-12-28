#ifndef WORKER_THREAD_CLASS3_H
#define WORKER_THREAD_CLASS3_H
#pragma interface

#include "class_scopes.h"
#include "health_monitor_class.h"
#include "thread_class.h"

struct INvDspHealthMonitor : INvHealthMonitor {
    virtual void IfaceCheck() = 0;
    virtual void IfaceStart() = 0;
    virtual void IfaceStop() = 0;
    virtual void IfaceCmd0() = 0;
    virtual void IfaceCmd1() = 0;
    virtual void IfaceCmd2() = 0;
    virtual void IfaceCmd3() = 0;
    virtual void Virtual7() = 0;
    virtual void Virtual8() = 0;
    virtual ~INvDspHealthMonitor();
};

template <> struct CNvWorkerThread<NvDspHealthMonitorTask, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
    int data[12];
};

#endif
