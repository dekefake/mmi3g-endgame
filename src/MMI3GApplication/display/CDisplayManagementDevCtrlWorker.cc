/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN31CDisplayManagementDevCtrlWorkerD0Ev=0x085eff80 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZTV31CDisplayManagementDevCtrlWorker=0x095995b8 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_pad[11];
};

class CDisplayManagementDevCtrlWorker : public CHBWorkerThread {
public:
    virtual ~CDisplayManagementDevCtrlWorker();

    CHBString m_string;
};

extern const CHBTraceInfo traceDtor __asm__("d_09ce2718");

CDisplayManagementDevCtrlWorker::~CDisplayManagementDevCtrlWorker()
{
    CHBTrace trace(&traceDtor);
}
