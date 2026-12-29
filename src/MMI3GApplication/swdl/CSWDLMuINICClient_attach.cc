/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSWDLBthsClient {
public:
    void helperB() __asm__("FUN_086b2e78");
};

class CSwdlMostTarget : public CSWDLBthsClient {
public:
    void reportDisplays() __asm__("FUN_086d71a0");
};

class CSWDLDisplayClient : public CSwdlMostTarget {
public:
    void onStartApplication() __asm__("FUN_086d7410");
};

extern const CHBTraceInfo traceOnStartApplication __asm__("d_09ce5670");

void CSWDLDisplayClient::onStartApplication()
{
    CHBTrace trace(&traceOnStartApplication);
    reportDisplays();
    helperB();
}
