/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN11CTripChangeD1Ev=0x08e3cec4 _ZN12CChannelListD1Ev=0x0808588c _ZN9CHBStringD1Ev=0x08077774 _ZN17CDeviationRequestD1Ev=0x08e3dfdc _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN18CNavTripDefinitionD1Ev=0x08e322b0 _ZN11CMostHandleD2Ev=0x08defd54 _ZN23CSNCNavRouteRequestDataD1Ev=0x081d5188 */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CDeviationRequest {
public:
    ~CDeviationRequest();

    int m_0;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[3];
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

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CTripChange {
public:
    ~CTripChange();

    int m_0;
};

class CSNCNavRouteRequestData : public CMostHandle {
public:
    ~CSNCNavRouteRequestData();

private:
    CNavTripDefinition m_12;
    int m_16[550];
    CNavTripStart m_2216;
    int m_2220[14];
    CDeviationRequest m_2276;
    int m_2280[6];
    CChannelList m_2304;
    int m_2308[3];
    CGSegmentId m_2320;
    int m_2324[5];
    CGSegmentId m_2344;
    int m_2348[9];
    CHBString m_2384;
    CChannelList m_2388;
    int m_2392[3];
    CTripChange m_2404;
    int m_2408[52];
    CMostPayload m_2616;
    int m_2620[5];
    CGSegmentId m_2640;
};

CSNCNavRouteRequestData::~CSNCNavRouteRequestData()
{
}
