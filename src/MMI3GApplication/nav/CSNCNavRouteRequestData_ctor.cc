/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CChannelListC1Ev=0x08085636 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN13CNavTripStartC1Ev=0x08e3a9fc _ZN14CNavTripChangeC1Ev=0x08e3ce54 _ZN17CDeviationRequestC1Ev=0x08e3df6c _ZN17CNavRoadSegmentIdC1Ev=0x081b030c _ZN18CNavTripDefinitionC1Ei=0x08e31f4c _ZN23CSNCNavRouteRequestDataC1Ev=0x081d52b8 */
#include "CHBString.h"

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

class CDeviationRequest {
public:
    CDeviationRequest();

    int m_0;
};

class CChannelList {
public:
    CChannelList();

    int m_0;
};

class CNavRoadSegmentId {
public:
    CNavRoadSegmentId();

    int m_0;
};

class CNavTripChange {
public:
    CNavTripChange();

    int m_0;
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CSNCNavRouteRequestData {
public:
    CSNCNavRouteRequestData();

private:
    CProxyHandle m_0;
    int m_4[2];
    CNavTripDefinition m_12;
    int m_16[550];
    CNavTripStart m_2216;
    int m_2220[14];
    CDeviationRequest m_2276;
    int m_2280[6];
    CChannelList m_2304;
    int m_2308[3];
    CNavRoadSegmentId m_2320;
    int m_2324[5];
    CNavRoadSegmentId m_2344;
    int m_2348[9];
    CHBString m_2384;
    CChannelList m_2388;
    int m_2392[3];
    CNavTripChange m_2404;
    int m_2408[52];
    CMostPayload m_2616;
    int m_2620[5];
    CNavRoadSegmentId m_2640;
};

CSNCNavRouteRequestData::CSNCNavRouteRequestData() : m_12(8)
{
}
