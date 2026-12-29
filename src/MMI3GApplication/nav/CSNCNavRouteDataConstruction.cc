/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN9CHBStringD1Ev=0x08077774 _ZN13CNavTripOrderD1Ev=0x08e34830 _ZN22CSNCNavRouteAttribute7D1Ev=0x081d2b40 _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN18CNavTripDefinitionD1Ev=0x08e322b0 _ZN11CMostHandleD1Ev=0x08defd54 _ZN12SNavTripInfoD1Ev=0x081d2c54 _ZN19SNavTripDestinationD2Ev=0x081d2acc _ZN16CSNCNavRouteDataD1Ev=0x081d4708 */
#include "CHBString.h"

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CNavTripDefinition {
public:
    ~CNavTripDefinition();

    int m_0;
};

class CNavTripOrder {
public:
    ~CNavTripOrder();

    int m_0;
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CSNCNavRouteAttribute7 {
public:
    ~CSNCNavRouteAttribute7();

    int m_0;
};

class SNavTripDestination {
public:
    ~SNavTripDestination();

    int m_0[5];
};

class SNavTripInfo {
public:
    ~SNavTripInfo();

    int m_0;
};

class CSNCNavRouteData : public SNavTripDestination {
public:
    ~CSNCNavRouteData();

private:
    SNavTripInfo m_20;
    int m_24[7];
    CMostHandle m_52;
    int m_56[3];
    CNavTripDefinition m_68;
    int m_72[550];
    CNavTripStart m_2272;
    int m_2276[14];
    CMostPayload m_2332;
    int m_2336[5];
    CSNCNavRouteAttribute7 m_2356;
    int m_2360[8];
    CNavTripOrder m_2392;
    int m_2396[10];
    CMostPayload m_2436;
    int m_2440[7];
    CHBString m_2468;
    CMostPayload m_2472;
    int m_2476[5];
    CGSegmentId m_2496;
};

CSNCNavRouteData::~CSNCNavRouteData()
{
}
