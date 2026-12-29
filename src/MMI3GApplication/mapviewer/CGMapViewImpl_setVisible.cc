/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGMap2DRouteList;

class CGMap2DStub {
public:
    void setRoutes(CGMap2DRouteList &) __asm__("FUN_08d2a3d0");
};

class CGMapViewImpl : public CGMap2DStub {
public:
    void setVisible(int set2) __asm__("FUN_08d3f76c");
    void setVisibleRoutes(CGMap2DRouteList *map2DRouteList) __asm__("FUN_08d3f948");
};

class CGMap2DRouteList {
public:
    int m_value;
};

extern const CHBTraceInfo traceSetVisibleRoutes __asm__("d_09d0ed40");
extern const CHBTraceInfo traceSetVisible __asm__("d_09d0ed7c");
extern const char sNotifyListenersMapSet[] __asm__("s_09834fe8");
extern const char sNotifyListenersVisibleRoutes[] __asm__("s_098350a4");

void set(CGMapViewImpl *, int) __asm__("FUN_08d2a59c");

void CGMapViewImpl::setVisible(int set2)
{
    CHBTrace trace(&traceSetVisible);
    trace.info(sNotifyListenersMapSet, set2);
    set(this, set2);
}

void CGMapViewImpl::setVisibleRoutes(CGMap2DRouteList *map2DRouteList)
{
    CHBTrace trace(&traceSetVisibleRoutes);
    trace.info(sNotifyListenersVisibleRoutes, map2DRouteList->m_value);
    setRoutes(*map2DRouteList);
}
