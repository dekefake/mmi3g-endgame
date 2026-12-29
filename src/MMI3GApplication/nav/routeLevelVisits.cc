/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x098457c4 */
#pragma interface

#include "CHBTrace.h"
#include "CHBString.h"

class CGRouteLevel3List;
class CGRouteLevelList;

class CGRouteVisitor {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int visitLevel3List(CGRouteLevel3List *list);
    virtual void v6();
    virtual void v7();
    virtual int visitLevelList(CGRouteLevelList *list);
};

class CGRouteLevel3List {
public:
    int accept(CGRouteVisitor *visitor) __asm__("FUN_08d8517c");
};

class CGRouteLevelList {
public:
    int accept(CGRouteVisitor *visitor) __asm__("FUN_08d85448");
};

int CGRouteLevel3List::accept(CGRouteVisitor *visitor)
{
    return visitor ? visitor->visitLevel3List(this) : 0;
}

int CGRouteLevelList::accept(CGRouteVisitor *visitor)
{
    return visitor ? visitor->visitLevelList(this) : 0;
}

extern const CHBTraceInfo traceRTVisitorSearch __asm__("d_09d0f728");

struct CGFirstLevelRoute {
    int m_0[3];
    int m_12;
    int m_16[12];
    int m_64;
};

class CGRouteLevel3Finder {
public:
    virtual void v0();
    int visit(const CGFirstLevelRoute *route) __asm__("FUN_08d862b0");

private:
    int m_isFound;
    const CGFirstLevelRoute *m_route;
};

int CGRouteLevel3Finder::visit(const CGFirstLevelRoute *route)
{
    CHBTrace trace(&traceRTVisitorSearch);
    m_isFound = 1;
    m_route = route;
    CHBString text;
    if (trace.isEnabled(64))
        trace.debug("found firstLevel3Route RT:%i RH:%i", route->m_12, route->m_64);
    return 0;
}
