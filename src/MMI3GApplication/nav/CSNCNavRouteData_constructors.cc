/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN12SNavTripInfoC1Ev=0x081d2bc8 _ZN13CNavTripOrderC1Ev=0x08e34890 _ZN13CNavTripStartC1Ev=0x08e3a9fc _ZN16CNavRouteSectionC1Ev=0x081d2b1c _ZN16CSNCNavRouteDataC1ER14CHBInputStream=0x081d4984 _ZN16CSNCNavRouteDataC1Ev=0x081d4648 _ZN17CNavRoadSegmentIdC1Ev=0x081b030c _ZN18CNavTripDefinitionC1Ei=0x08e31f4c _ZN19SNavTripDestinationC1Ev=0x081d2a6c _ZrsR14CHBInputStreamR16CSNCNavRouteData=0x081d47c8 */
#include "CHBString.h"

class SNavTripDestination {
public:
    SNavTripDestination();

    int m_0;
};

class SNavTripInfo {
public:
    SNavTripInfo();

    int m_0;
};

class CProxyHandle {
public:
    CProxyHandle();

    int m_0;
};

class CNavTripDefinition {
public:
    CNavTripDefinition(int size);

    int m_0;
};

class CNavTripStart {
public:
    CNavTripStart();

    int m_0;
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CNavRouteSection {
public:
    CNavRouteSection();

    int m_0;
};

class CNavTripOrder {
public:
    CNavTripOrder();

    int m_0;
};

class CNavRoadSegmentId {
public:
    CNavRoadSegmentId();

    int m_0;
};

class CHBInputStream;
class CSNCNavRouteData;

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavRouteData &data);

class CSNCNavRouteData {
public:
    CSNCNavRouteData();
    CSNCNavRouteData(CHBInputStream &stream);

private:
    SNavTripDestination m_0;
    int m_4[4];
    SNavTripInfo m_20;
    int m_24[7];
    CProxyHandle m_52;
    int m_56[3];
    CNavTripDefinition m_68;
    int m_72[550];
    CNavTripStart m_2272;
    int m_2276[14];
    CMostPayload m_2332;
    int m_2336[5];
    CNavRouteSection m_2356;
    int m_2360[8];
    CNavTripOrder m_2392;
    int m_2396[10];
    CMostPayload m_2436;
    int m_2440[7];
    CHBString m_2468;
    CMostPayload m_2472;
    int m_2476[5];
    CNavRoadSegmentId m_2496;
};

CSNCNavRouteData::CSNCNavRouteData() : m_68(8)
{
}

CSNCNavRouteData::CSNCNavRouteData(CHBInputStream &stream) : m_68(8)
{
    stream >> *this;
}
