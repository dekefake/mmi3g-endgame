#ifndef NDR_CSTORAGE_H
#define NDR_CSTORAGE_H

#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/stat.h>
#include "CContainer.h"
#include "CThread.h"
#include "CSemaphore.h"
#include "CTrace.h"

extern CClassInfo storageQueueClass __asm__("d_0809afa4");

class CStorageQueue : public CContainer, public CThreadOwner {
public:
    CStorageQueue(int id, const char *name, const char *b, int prio, int policy);
    virtual ~CStorageQueue();
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_080564c4");
    virtual const char *className()
    {
        const char *n = storageQueueClass.mName;
        if (n == 0)
            n = "unknown";
        return n;
    }
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_080567a4");
    virtual int threadInit() __asm__("FUN_0805650c");
    virtual int threadRun() __asm__("FUN_0805653c");
    virtual void threadExit(int timeout) __asm__("FUN_08056618");
    virtual CThread *thread() { return &mThread; }

    CThread mThread;
    TList<CIOSObject *> mQueue;
    CSemaphore mSem;
    int mStopped;
    CMutex mMutex;
};

class CStorage : public CContainer {
public:
    CStorage(int id, const char *name, const char *b, const char *dir);
    virtual ~CStorage();
    static const char *typeName();
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_08056a60");
    virtual int load(CIOSObject *obj) __asm__("FUN_08056f64");
    virtual int store(CIOSObject *obj) __asm__("FUN_08056fe4");
    virtual int loadAll() __asm__("FUN_0805703c");
    virtual int loadPersistentValues() __asm__("FUN_08056cf4");

    int reconstructIOSObjectValue(CIOSObject *obj, const char *file);
    int reloadAll();
    const char *pathName(int id) __asm__("FUN_08056e50");

    const char *mParts[10];
    char mDir[1024];
    int mDirMade;
    int mDisabled;
};

int storeValue(const char *name, CValue &v) __asm__("FUN_08056abc");

CContainer *rootObject() __asm__("FUN_08048abc");

int loadValue(const char *name, CValue &v) __asm__("FUN_08056bb0");

extern CClassInfo threadOwnerClass __asm__("d_0809abe8");

extern CIOSErrorObject errorObject __asm__("d_0809ac10");

#endif
