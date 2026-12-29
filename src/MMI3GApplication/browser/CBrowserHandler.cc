/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN22CHBEZPlusNetConnectJobD1Ev=0x083a2398 _ZN22CHBEZPlusNetConnectJobD0Ev=0x083a23f0 _ZTV22CHBEZPlusNetConnectJob=0x094e9df0 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBrowserWorkerContext {
public:
    unsigned short start(const char *text) __asm__("FUN_0839b3ac");
};

class CHBEZPlusNetConnectJob {
public:
    virtual ~CHBEZPlusNetConnectJob();
};

class CWindowSession {
public:
    void update() __asm__("FUN_083aabd4");

    int m_pad[5];
    int m_value;
    int m_pad2[3];
    int m_value2;
};

class CBrowserDrawEventFSM {
public:
    void trigger2(const int *) __asm__("FUN_083bd9d0");
    void trigger(const int *) __asm__("FUN_083bdb28");
};

class CBrowserHandler {
public:
    void clear(int value) __asm__("FUN_083bbaf8");
    void update(int value) __asm__("FUN_083bbb18");

    int m_pad;
    CBrowserDrawEventFSM m_browserDrawEventFSM;
};

class CBrowserConnectionListData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
};

class CBrowserConnectionListData2 {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
    int m_value3;
};

class CHBEZUIObserver {
public:
    static int Handle_filecontrolbrowseproc() __asm__("FUN_083b3884");
};

class CPerformance {
public:
    static int uDP(int, int desc) __asm__("FUN_083c50fc");
    static void fileHandling(int, int desc) __asm__("FUN_083c6514");
};

void runBrowserThread() __asm__("FUN_083a2128");
extern const CHBTraceInfo traceCreation __asm__("d_09cd97e4");
extern const CHBTraceInfo traceWindowSession __asm__("d_09cd993c");
extern const CHBTraceInfo traceUIObserver __asm__("d_09cd99f0");
extern const CHBTraceInfo tracePeerUDP __asm__("d_09cd9bc8");
extern const CHBTraceInfo tracePeerFileHandling __asm__("d_09cd9c10");
extern const char sBZMCHBEZPlusNetConnectJobThis0x[] __asm__("s_094e9e90");
extern const char sBZICallWindowClosed[] __asm__("s_094ec168");
extern const char sBZICHBEZUIObserverHandleFilecontrolbrowseproc[] __asm__("s_094eece8");
extern const char sBZMUPDClosePeerInDesc[] __asm__("s_094f4200");
extern const char sBZMShutdownError[] __asm__("s_094f4220");
extern const char sBZMFileCloseDesc[] __asm__("s_094f498c");

int handle3(int, int) __asm__("FUN_08049884");
int close(int) __asm__("FUN_0804d12c");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void handle(CHBEZPlusNetConnectJob *) __asm__("FUN_08c78064");
void handle2(int, int) __asm__("FUN_08f64910");
CBrowserConnectionListData &operatorValue(CBrowserConnectionListData *browserConnectionListData, CBrowserConnectionListData2 *browserConnectionListData2) __asm__("FUN_0839e754");

unsigned short CBrowserWorkerContext::start(const char *text)
{
    CBrowserWorkerContext *browserWorkerContext = this;
    return createThread(runBrowserThread, &browserWorkerContext, text);
}

CBrowserConnectionListData &operatorValue(CBrowserConnectionListData *browserConnectionListData, CBrowserConnectionListData2 *browserConnectionListData2)
{
    browserConnectionListData->m_value = browserConnectionListData2->m_value;
    browserConnectionListData->m_string = browserConnectionListData2->m_string;
    browserConnectionListData->m_value2 = browserConnectionListData2->m_value2;
    browserConnectionListData->m_value3 = browserConnectionListData2->m_value3;
    return *browserConnectionListData;
}

CHBEZPlusNetConnectJob::~CHBEZPlusNetConnectJob()
{
    {
        CHBTrace trace(&traceCreation);
        trace.info(sBZMCHBEZPlusNetConnectJobThis0x, this);
    }
    handle(this);
}

void CWindowSession::update()
{
    CHBTrace trace(&traceWindowSession);
    trace.info(sBZICallWindowClosed);
    handle2(m_value2, m_value);
}

int CHBEZUIObserver::Handle_filecontrolbrowseproc()
{
    CHBTrace trace(&traceUIObserver);
    trace.info(sBZICHBEZUIObserverHandleFilecontrolbrowseproc);
    return 0;
}

void CBrowserHandler::clear(int value)
{
    m_browserDrawEventFSM.trigger(&value);
}

void CBrowserHandler::update(int value)
{
    m_browserDrawEventFSM.trigger2(&value);
}

int CPerformance::uDP(int, int desc)
{
    CHBTrace trace(&tracePeerUDP);
    trace.info(sBZMUPDClosePeerInDesc, desc);
    int error = handle3(desc, 2);
    if (error)
        trace.info(sBZMShutdownError, error);
    close(desc);
    return 0;
}

void CPerformance::fileHandling(int, int desc)
{
    CHBTrace trace(&tracePeerFileHandling);
    trace.info(sBZMFileCloseDesc, desc);
    close(desc);
}
