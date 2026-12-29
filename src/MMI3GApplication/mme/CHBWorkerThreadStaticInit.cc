/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_triggerWatchdogTrace=0x08c7853c _GLOBAL__I_triggerWatchdogTrace=0x08c78520 _Z41__static_initialization_and_destruction_0ii=0x08c78464 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN24CWorkerThreadThreadLocalC1Ev=0x08c78420 _ZN24CWorkerThreadThreadLocalD1Ev=0x08c78444 triggerWatchdogTrace=0x09d0ad6c workerThreadThreadLocal=0x09d0ad5c */
#include "CHBTraceInfo.h"

class CWorkerThreadThreadLocal {
public:
    CWorkerThreadThreadLocal();
    ~CWorkerThreadThreadLocal();

private:
    int m_data[4];
};

extern const char triggerWatchdogTraceName[] __asm__("s_098063c0");

CHBTraceInfo triggerWatchdogTrace(triggerWatchdogTraceName);
CWorkerThreadThreadLocal workerThreadThreadLocal;
