/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceSetDistance __asm__("d_09a6c658");
extern const char msgSetDistance[] __asm__("s_093e1498");

class CHBClient;

class CSGNavAppProxy {
public:
    void cancel(unsigned id, CHBClient *client) __asm__("FUN_08105c64");
};

class CGMapJVListener {
public:
    virtual ~CGMapJVListener();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void distanceChanged(const CHBString &distance);
};

class CGMapJVView {
public:
    void setDistanceToNextManeuver(const CHBString &distance) __asm__("FUN_080c07f0");

private:
    int m_0[417];
    CSGNavAppProxy *m_navigation;
    CGMapJVListener *m_listener;
    int m_1676[128];
    int m_hasDistance;
};

void CGMapJVView::setDistanceToNextManeuver(const CHBString &distance)
{
    CHBTrace trace(&traceSetDistance);
    trace.info(msgSetDistance, distance.c_str());
    if (!m_hasDistance) {
        m_hasDistance = 1;
        if (m_navigation)
            m_navigation->cancel(0xC0000003, (CHBClient *)this);
    }
    if (m_listener)
        m_listener->distanceChanged(distance);
}
