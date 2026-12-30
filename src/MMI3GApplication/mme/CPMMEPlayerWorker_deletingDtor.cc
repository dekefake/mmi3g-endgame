/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CPMMEPlayerWorkerD0Ev=0x087d6248 _ZN12CTimerThreadD2Ev=0x08c78280 _ZN12CHBSemaphoreD1Ev=0x0807ff4c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV17CPMMEPlayerWorker=0x09629e78 _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

#pragma interface

class CTimerThread {
public:
    virtual ~CTimerThread();

private:
    int m_4[10];
};

class CHBSemaphore {
public:
    ~CHBSemaphore();

private:
    int m_0[4];
};

class CPMMEPlayerWorker : public CTimerThread {
public:
    virtual ~CPMMEPlayerWorker();

private:
    CHBSemaphore m_44;
};

extern const CHBTraceInfo traceWorker __asm__("d_09cfa6a0");
extern const char s_workerDtor[] __asm__("s_09629f48");

CPMMEPlayerWorker::~CPMMEPlayerWorker()
{
    CHBTrace(&traceWorker).info(s_workerDtor);
}
