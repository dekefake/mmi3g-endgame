/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095651e4 .LC1=0x09565290 */
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceNavRouteMemoryCtrl __asm__("d_09ce0990");

struct CHmiRoute;

class CSPHNavRouteMemoryCtrl {
public:
    void requestRmRouteAdd(const int &rmID, const CHmiRoute &route, const CHBString &name) __asm__("FUN_0859029c");
    void requestRmRouteRename(const int &rmID, const int &routeID, const CHBString &name) __asm__("FUN_085905d4");
};

class CSPHNavAudiNG3Impl {
public:
    void requestRmRouteAdd(const int &rmID, const CHmiRoute &route, const CHBString &name) __asm__("FUN_08571e78");
    void requestRmRouteRename(const int &rmID, const int &routeID, const CHBString &name) __asm__("FUN_08572048");

private:
    int m_0[879];
    CSPHNavRouteMemoryCtrl m_routeMemory;
};

void CSPHNavAudiNG3Impl::requestRmRouteAdd(const int &rmID, const CHmiRoute &route, const CHBString &name)
{
    CHBTrace trace(&traceNavRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug("CSPHNavAudiNG3Impl::requestRmRouteAdd()");
    m_routeMemory.requestRmRouteAdd(rmID, route, name);
}

void CSPHNavAudiNG3Impl::requestRmRouteRename(const int &rmID, const int &routeID, const CHBString &name)
{
    CHBTrace trace(&traceNavRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug("CSPHNavAudiNG3Impl::requestRmRouteRename()");
    m_routeMemory.requestRmRouteRename(rmID, routeID, name);
}
