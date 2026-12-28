#ifndef WORKER_THREAD_CLASS4_H
#define WORKER_THREAD_CLASS4_H
#pragma interface

#include "class_scopes.h"
#include "thread_class.h"

struct INvSerializer {
    virtual void PutU8() = 0;
    virtual void PutU16() = 0;
    virtual void PutU32() = 0;
    virtual void PutU64() = 0;
    virtual void PutS8() = 0;
    virtual void PutS16() = 0;
    virtual void PutS32() = 0;
    virtual void PutS64() = 0;
    virtual void PutUString() = 0;
    virtual void PutCString() = 0;
    virtual void GetU8() = 0;
    virtual void GetU16() = 0;
    virtual void GetU32() = 0;
    virtual void GetU64() = 0;
    virtual void GetS8() = 0;
    virtual void GetS16() = 0;
    virtual void GetS32() = 0;
    virtual void GetS64() = 0;
    virtual void GetUString() = 0;
    virtual void GetCString() = 0;
    virtual ~INvSerializer();
};

struct INvSpyServer {
    virtual void Virtual0() = 0;
    virtual void ServerDetach() = 0;
    virtual void ServerM15() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
    virtual void Virtual8() = 0;
    virtual void Virtual9() = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void Virtual13() = 0;
    virtual ~INvSpyServer();
};

template <> struct CNvWorkerThread<NvSpyRequestListenerPacket, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
};

template <> struct CNvWorkerThread<NvSpyCommandPacket, 32u> : private CNvThread {
    virtual ~CNvWorkerThread();
    virtual void SrcProcess() = 0;
};

#endif
