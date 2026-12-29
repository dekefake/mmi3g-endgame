/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CNavRouteMemoryCtrl;
class CTraceAhData;

class CTraceAh {
public:
    void requestRM_GetRoute(const int &value) __asm__("FUN_0859d6a4");

    int m_pad;
    CTraceAhData *m_traceAhData;
};

class CNavRouteMemoryListener {
public:
};

class CTraceAhData {
public:
    int m_pad[4];
    CNavRouteMemoryListener m_navRouteMemoryListener;
    int m_pad2[3];
    CNavRouteMemoryCtrl *m_navRouteMemoryCtrl;
};

class CNavRouteMemoryCtrl {
public:
    int requestRoutes(CNavRouteMemoryListener *, int) __asm__("FUN_08dcc6e0");
};

extern const CHBTraceInfo traceTraceAhReq __asm__("d_09ce1420");
extern const char sTraceAhRequestRMGetRouteId[] __asm__("s_09576eec");

void CTraceAh::requestRM_GetRoute(const int &value)
{
    CHBTrace trace(&traceTraceAhReq);
    if (trace.isEnabled(64))
        trace.debug(sTraceAhRequestRMGetRouteId, value);
    CTraceAhData *traceAhData = m_traceAhData;
    traceAhData->m_navRouteMemoryCtrl->requestRoutes(&traceAhData->m_navRouteMemoryListener, value);
}
