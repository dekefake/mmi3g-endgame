/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGQdbResultD1Ev=0x08f94dd0 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN17CPMMEPlayerWorkerD1Ev=0x087d61e8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CIODeviceD1Ev=0x0807ff4c _ZTV11CGQdbResult=0x099427c4 _ZTV17CPMMEPlayerWorker=0x09629e78 _ZdlPv=0x0807e414 .LC0=0x09629f48 */
#include "CHBTrace.h"

#pragma interface

class CGQdbResult;
class CHBWorkerThread;
class CIODevice;
class CPMMEPlayerWorker;
class qdb_result_t;

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CIODevice {
public:
    ~CIODevice();
};

class CPMMEPlayerWorker : public CHBWorkerThread {
public:
    virtual ~CPMMEPlayerWorker();

    int m_4[10];
    CIODevice m_44;
};

class CGQdbResult {
public:
    virtual ~CGQdbResult();

    qdb_result_t *m_4;
};

int qdb_freeresult(qdb_result_t *) __asm__("FUN_089f2ba0");
extern CHBTraceInfo traceMMEPlayerWorker __asm__("d_09cfa6a0");

CPMMEPlayerWorker::~CPMMEPlayerWorker()
{
    CHBTrace(&traceMMEPlayerWorker).info("BC-WT> CPMMEPlayerWorker::dtor");
}

CGQdbResult::~CGQdbResult()
{
    if (m_4)
        qdb_freeresult(m_4);
}
