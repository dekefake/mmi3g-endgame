#ifndef NDR_CTHREADSUPERVISION_H
#define NDR_CTHREADSUPERVISION_H

#include <string.h>
#include "CContainer.h"
#include "CThread.h"

class CThreadInfo {
public:
    __attribute__((noinline)) CThreadInfo(int id, CIOSObject *obj, const char *name, int loops)
    {
        mId = id;
        mObj = obj;
        mLoops = loops;
        memcpy(mName, name, 32);
    }

    int mId;
    CIOSObject *mObj;
    char mName[32];
    int mLoops;
};

extern CClassInfo threadInfoClass __asm__("d_0809aec8");

class CThreadSupervision : public CContainer, public CThreadOwner {
public:
    CThreadSupervision(int id, const char *name, const char *b, int prio, int policy);
    virtual ~CThreadSupervision();
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_08049394");
    virtual const char *className()
    {
        const char *n = threadInfoClass.mName;
        if (n == 0)
            n = "unknown";
        return n;
    }
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_080493cc");
    virtual int threadInit() __asm__("FUN_08049870");
    virtual int threadRun() __asm__("FUN_08049428");
    virtual void threadExit(int timeout) __asm__("FUN_08049564");
    virtual CThread *thread() { return &mThread; }

    CThread mThread;
    TList<CThreadInfo *> mList;
    pthread_t mTid;
    int mLoops;
};

#endif
