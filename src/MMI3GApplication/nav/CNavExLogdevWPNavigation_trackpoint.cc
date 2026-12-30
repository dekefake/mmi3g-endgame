/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CNavTripStartC1Ev=0x08e3a9fc _ZN13CNavTripStartD1Ev=0x08e3aab0 */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo traceNavData3 __asm__("d_09d10ab8");

class CNavTripStart {
public:
    CNavTripStart();
    ~CNavTripStart();

private:
    int m_data[14];
};

class CMostTrackpoint {
public:
    void clear() __asm__("FUN_08e31074");
    int setLocation(const CNavTripStart &location) __asm__("FUN_08e311fc");
};

class CNavExLogdevWPNavigation {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int latestLocation(CNavTripStart &location);
    int latestTrackpoint(CMostTrackpoint &trackpoint) __asm__("FUN_08e27db8");
};

int CNavExLogdevWPNavigation::latestTrackpoint(CMostTrackpoint &trackpoint)
{
    CHBTrace trace(&traceNavData3);
    trackpoint.clear();
    CNavTripStart location;
    int result = latestLocation(location);
    if (result)
        result = trackpoint.setLocation(location);
    return result;
}
