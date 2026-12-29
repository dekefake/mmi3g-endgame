/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13CQueueTriggerC1Ei=0x0904ad2c _ZN13CQueueTriggerD1Ev=0x0904ad48 */
#include "CHBTrace.h"

#pragma interface

class CGRPMJob;
class CHBWorkerThread;
class CSyncClient;

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CHBWorkerThread {
public:
    int m_pad[11];
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CServiceResponseFunction {
public:
    int start() __asm__("FUN_08ff5c54");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CSyncSourceResourceDescriptor {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
    void printDescription() __asm__("FUN_09033918");

    int m_pad;
    int m_value;
};

class CItemList {
public:
    void append(CSyncClient *const *) __asm__("FUN_0805f580");
};

class CGSyncRouting {
public:
    void addClient(CSyncClient *syncClient) __asm__("FUN_09038e0c");

    int m_pad[15];
    CItemList m_itemList;
};

class CSourceConnectMethod {
public:
    int send() __asm__("FUN_0903e870");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CExtAllocateMethod {
public:
    int send() __asm__("FUN_0904016c");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CExtDeallocateMethod {
public:
    int send() __asm__("FUN_09040504");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CGSyncSourceSRM {
public:
    void unlock() __asm__("FUN_09042e88");
};

class CQueueTrigger {
public:
    CQueueTrigger(int);
    ~CQueueTrigger();

    int m_pad[2];
    CGSyncSourceSRM *m_syncSourceSRM;
};

class CTriggerMessage {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CGGRTileList {
public:
    void insert(int, int, CGRPMJob *const *) __asm__("FUN_0805f480");
};

class CGRPMJobList : public CGGRTileList {
public:
    void insert(int value, CGRPMJob *rpmJob) __asm__("FUN_090441cc");
};

class CJobIdList {
public:
    void remove(const int &) __asm__("FUN_083e46ec");
};

class CHBCentralResourceManager {
public:
    void releaseJob(CGRPMJob *, int) __asm__("FUN_09047480");
    void releaseAllJobs() __asm__("FUN_09047564");
    void forgetJob(int value) __asm__("FUN_09048980");

    int m_pad[9];
    int m_value;
    int m_pad2[20];
    CJobIdList m_jobIdList;
};

class CMicrophoneFunctionc00Data {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CMicrophoneFunctionBlockData {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CHBCentralResourceManagerData {
public:
    int m_pad;
    CGRPMJob *m_rpmJob;
};

extern const char sCSyncSourceResourceDescriptorPrintDescriptionSou[] __asm__("d_0997d57c");
extern CHBTraceInfo g_traceInfo __asm__("d_09d7d8ac");

void handle(CHBWorkerThread *) __asm__("FUN_08de5ca8");
void handle2(CHBWorkerThread *) __asm__("FUN_08de5ccc");
CTriggerMessage *createTriggerMessage(CQueueTrigger *) __asm__("FUN_09042e50");
CHBCentralResourceManagerData *handle3(void *, int) __asm__("FUN_09046da4");
int handle4(void *, const int &) __asm__("FUN_09048944");
void run(int, CHBThread *thread) __asm__("FUN_08ddf348");
int set(CMicrophoneFunctionc00Data *microphoneFunctionc00Data) __asm__("FUN_09003fe4");
int set2(CMicrophoneFunctionBlockData *microphoneFunctionBlockData) __asm__("FUN_09004590");

void run(int, CHBThread *thread)
{
    CHBWorkerThread workerThread;
    handle(&workerThread);
    thread->run(&workerThread);
    handle2(&workerThread);
}

int CServiceResponseFunction::start()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int set(CMicrophoneFunctionc00Data *microphoneFunctionc00Data)
{
    if (!microphoneFunctionc00Data->m_changeFlags.isSet(0))
        microphoneFunctionc00Data->m_changeFlags.set(0);
    if (!microphoneFunctionc00Data->m_changeFlags.isSet(1))
        microphoneFunctionc00Data->m_changeFlags.set(1);
    return 1;
}

int set2(CMicrophoneFunctionBlockData *microphoneFunctionBlockData)
{
    if (!microphoneFunctionBlockData->m_changeFlags.isSet(0))
        microphoneFunctionBlockData->m_changeFlags.set(0);
    if (!microphoneFunctionBlockData->m_changeFlags.isSet(1))
        microphoneFunctionBlockData->m_changeFlags.set(1);
    if (!microphoneFunctionBlockData->m_changeFlags.isSet(2))
        microphoneFunctionBlockData->m_changeFlags.set(2);
    if (!microphoneFunctionBlockData->m_changeFlags.isSet(3))
        microphoneFunctionBlockData->m_changeFlags.set(3);
    return 1;
}

void CSyncSourceResourceDescriptor::printDescription()
{
    CHBTrace trace(&g_traceInfo);
    trace.info(sCSyncSourceResourceDescriptorPrintDescriptionSou, m_value, v3());
}

void CGSyncRouting::addClient(CSyncClient *syncClient)
{
    m_itemList.append(&syncClient);
}

int CSourceConnectMethod::send()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CExtAllocateMethod::send()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    if (!m_changeFlags.isSet(4))
        m_changeFlags.set(4);
    return 1;
}

int CExtDeallocateMethod::send()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    return 1;
}

void CGSyncSourceSRM::unlock()
{
    CQueueTrigger queueTrigger(1);
    queueTrigger.m_syncSourceSRM = this;
    CTriggerMessage *triggerMessage = createTriggerMessage(&queueTrigger);
    triggerMessage->v3();
}

void CGRPMJobList::insert(int value, CGRPMJob *rpmJob)
{
    CGGRTileList::insert(value, 1, &rpmJob);
}

void CHBCentralResourceManager::releaseAllJobs()
{
    for (int i = 0; i < m_value; i++) {
        CHBCentralResourceManagerData *centralResourceManagerData = handle3(&m_value, i);
        if (centralResourceManagerData->m_rpmJob)
            releaseJob(handle3(&m_value, i)->m_rpmJob, 0);
    }
}

void CHBCentralResourceManager::forgetJob(int value)
{
    handle4(&m_value, value);
    m_jobIdList.remove(value);
}
