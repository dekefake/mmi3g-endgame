/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN21CPDTCPNvidiaDSPWorkerC1Ev=0x08741704 */
#include "CHBTrace.h"

#pragma interface

class CHBMethodSession;
class CHBParameter;
class CSyncJobTable;

class CHBWorkerThread {
public:
};

class CPDTCPNvidiaDSPWorker : public CHBWorkerThread {
public:
    CPDTCPNvidiaDSPWorker();

    int m_pad[13];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CHBLogFuncMethod {
public:
    CHBMethodSession *addResultAckParam(unsigned short, CHBParameter *) __asm__("FUN_08c66ddc");
    CHBMethodSession *session(unsigned short) __asm__("FUN_08c67528");
};

class CHBLogFuncBase : public CHBLogFuncMethod {
public:
    int supports(int) __asm__("FUN_08c6d424");
};

class CHBLogFuncMethodTrigger : public CHBLogFuncBase {
public:
    int canCreateABORTACKMessage(unsigned short value) __asm__("FUN_08c66424");
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CHBMethodSession {
public:
    int m_pad[36];
    CAmpBits m_ampBits;
    int m_pad2[5];
    int m_value;
};

class CHBLogFuncMethodUnclassified : public CHBLogFuncMethod {
public:
    CHBParameter *parameter(unsigned short, int, int, CHBMethodSession *const &) __asm__("FUN_08c65998");
};

class CHBLogFuncCreateDataChannel : public CHBLogFuncMethodUnclassified {
public:
    CHBMethodSession *selectResult(unsigned short value) __asm__("FUN_08c6c420");
};

class CGRouteTreeNodeList {
public:
    void remove(int, int) __asm__("FUN_080772e0");
};

class IntList : public CGRouteTreeNodeList {
public:
    int indexOf(CSyncJobTable *const &) __asm__("FUN_0807be4c");
};

class CSyncChannelBase {
public:
    void removeJobs(CSyncJobTable *syncJobTable) __asm__("FUN_09042c44");

    int m_pad[5];
    IntList m_intList;
};

class CSyncJobTable {
public:
    virtual void v0();
    virtual void v1();
};

extern const CHBTraceInfo traceCanCreateABORTACKMessage __asm__("d_09d0aa2c");
extern const char sSessionNotAvailable[] __asm__("s_09803cb0");

void handle(CPDTCPNvidiaDSPWorker *) __asm__("FUN_087414dc");
void run(int, CHBThread *thread) __asm__("FUN_0873dad4");

void run(int, CHBThread *thread)
{
    CPDTCPNvidiaDSPWorker dtcpNvidiaDSPWorker;
    thread->run(&dtcpNvidiaDSPWorker);
    handle(&dtcpNvidiaDSPWorker);
}

int CHBLogFuncMethodTrigger::canCreateABORTACKMessage(unsigned short value)
{
    int result = 0;
    CHBTrace trace(&traceCanCreateABORTACKMessage);
    if (supports(128)) {
        CHBMethodSession *session2 = session(value);
        if (session2)
            result = session2->m_value;
        else
            trace.error(sSessionNotAvailable);
    }
    return result;
}

CHBMethodSession *CHBLogFuncCreateDataChannel::selectResult(unsigned short value)
{
    CHBMethodSession *methodSession = 0;
    CHBMethodSession *methodSession2 = methodSession;
    CHBParameter *parameter2 = parameter(value, 0, 13, methodSession2);
    if (parameter2) {
        CHBMethodSession *methodSession3 = methodSession2;
        if (methodSession3) {
            methodSession3->m_ampBits.set(0);
            methodSession = addResultAckParam(value, parameter2);
        }
    }
    return methodSession;
}

void CSyncChannelBase::removeJobs(CSyncJobTable *syncJobTable)
{
    CSyncJobTable *syncJobTable2 = syncJobTable;
    int indexOf2 = m_intList.indexOf(syncJobTable2);
    if (indexOf2 != -1) {
        m_intList.remove(indexOf2, indexOf2);
        if (syncJobTable)
            syncJobTable->v1();
    }
}
