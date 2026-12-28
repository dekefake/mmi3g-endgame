#ifndef WORKER_THREAD_CLASS5_H
#define WORKER_THREAD_CLASS5_H
#pragma interface

#include "class_scopes.h"
#include "thread_class.h"

template <> struct CNvWorkerThread<NvNetFileCacheCmdBlock, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
};

#endif
