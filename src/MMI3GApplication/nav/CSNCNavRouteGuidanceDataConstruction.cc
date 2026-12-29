/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SDistanceTimeExD1Ev=0x081cfd3a _ZN13SDistanceTimeD1Ev=0x081cfcac _ZN11CMostHandleD1Ev=0x08defd54 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN28CSNCNavRouteGuidanceDataDataD1Ev=0x081cff54 _ZN9CHBStringD1Ev=0x08077774 _ZN9CTurnListD1Ev=0x081cfe44 _ZN13SRouteSummaryD1Ev=0x081cfe18 _ZN17SRouteSummaryTimeD1Ev=0x081cfda4 _ZN16SLaneDescriptionD1Ev=0x081cfcdc _ZN12CNavSignpostD1Ev=0x08e33924 _ZN16SManeuverTriggerD1Ev=0x081cfc48 _ZN19SManeuverDescriptorD1Ev=0x081cff00 _ZN17SManeuverDistanceD2Ev=0x081cfbf0 _ZN24CSNCNavRouteGuidanceDataD1Ev=0x081d1bcc */
#include "CHBString.h"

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

class CNavSignpost {
public:
    ~CNavSignpost();

    int m_0;
};

class SManeuverDistance {
public:
    ~SManeuverDistance();

    int m_0[3];
};

class SDistanceTimeEx {
public:
    ~SDistanceTimeEx();

    int m_0;
};

class SDistanceTime {
public:
    ~SDistanceTime();

    short m_0;
};

class CSNCNavRouteGuidanceDataData {
public:
    ~CSNCNavRouteGuidanceDataData();

    int m_0;
};

class CTurnList {
public:
    ~CTurnList();

    int m_0;
};

class SRouteSummary {
public:
    ~SRouteSummary();

    int m_0;
};

class SRouteSummaryTime {
public:
    ~SRouteSummaryTime();

    short m_0;
};

class SLaneDescription {
public:
    ~SLaneDescription();

    int m_0;
};

class SManeuverTrigger {
public:
    ~SManeuverTrigger();

    int m_0;
};

class SManeuverDescriptor {
public:
    ~SManeuverDescriptor();

    int m_0;
};

class CSNCNavRouteGuidanceData : public SManeuverDistance {
public:
    ~CSNCNavRouteGuidanceData();

private:
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CMostPayload m_28;
    int m_32[5];
    CMostPayload m_52;
    int m_56[5];
    SManeuverDescriptor m_76;
    int m_80[6];
    SManeuverTrigger m_104;
    CNavSignpost m_108;
    int m_112[21];
    SLaneDescription m_196;
    short m_200[29];
    SRouteSummaryTime m_258;
    int m_260;
    SRouteSummary m_264;
    int m_268[2];
    CTurnList m_276;
    int m_280[6];
    CHBString m_304;
    CSNCNavRouteGuidanceDataData m_308;
    int m_312[3];
    CMostPayload m_324;
    int m_328[5];
    CMostHandle m_348;
    short m_352[5];
    SDistanceTime m_362;
    int m_364[5];
    SDistanceTimeEx m_384;
};

CSNCNavRouteGuidanceData::~CSNCNavRouteGuidanceData()
{
}
