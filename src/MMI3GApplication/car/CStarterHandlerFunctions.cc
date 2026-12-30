/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CStarterHandlerListener {
public:
    virtual void v0();
    virtual void v1();
};

class CStarterHandler {
public:
    static void deleteThis() __asm__("FUN_088dd028");
};

class CDomain {
public:
    static int deactivate() __asm__("FUN_088de2ec");
};

extern CStarterHandlerListener *g_starterHandlerListener __asm__("d_09a502dc");
extern const CHBTraceInfo traceDeleteThis __asm__("d_09d01e14");
extern const CHBTraceInfo traceDeactivate __asm__("d_09d01ea4");
extern const char sCDomainCDomainDeactivateNotYetImplemented[] __asm__("s_096aa45c");

void CStarterHandler::deleteThis()
{
    CHBTrace trace(&traceDeleteThis);
    CStarterHandlerListener *starterHandlerListener = g_starterHandlerListener;
    if (starterHandlerListener)
        starterHandlerListener->v1();
}

int CDomain::deactivate()
{
    CHBTrace trace(&traceDeactivate);
    trace.info(sCDomainCDomainDeactivateNotYetImplemented);
    return 0;
}
