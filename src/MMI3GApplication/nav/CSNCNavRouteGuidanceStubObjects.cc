/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV24CSNCNavRouteGuidanceStub=0x0986cd58 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN28CSNCNavRouteGuidanceDataDataD1Ev=0x081cff54 _ZN9CHBStringD1Ev=0x08077774 _ZN9CTurnListD1Ev=0x081cfe44 _ZN13SRouteSummaryD1Ev=0x081cfe18 _ZN17SRouteSummaryTimeD1Ev=0x081cfda4 _ZN16SLaneDescriptionD1Ev=0x081cfcdc _ZN12CNavSignpostD1Ev=0x08e33924 _ZN16SManeuverTriggerD1Ev=0x081cfc48 _ZN19SManeuverDescriptorD1Ev=0x081cff00 _ZN17SManeuverDistanceD1Ev=0x081cfbf0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN24CSNCNavRouteGuidanceStubD1Ev=0x08e50b78 _ZN24CSNCNavRouteGuidanceStubD0Ev=0x08e50c94 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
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

class SManeuverDistance {
public:
    ~SManeuverDistance();

    int m_0;
};

class CSNCNavRouteGuidanceStub : public CHBStubBase {
public:
    virtual ~CSNCNavRouteGuidanceStub();

private:
    SManeuverDistance m_108;
    int m_112[2];
    CHBString m_120;
    CHBString m_124;
    CHBString m_128;
    CHBString m_132;
    CMostPayload m_136;
    int m_140[5];
    CMostPayload m_160;
    int m_164[5];
    SManeuverDescriptor m_184;
    int m_188[6];
    SManeuverTrigger m_212;
    CNavSignpost m_216;
    int m_220[21];
    SLaneDescription m_304;
    short m_308[29];
    SRouteSummaryTime m_366;
    int m_368;
    SRouteSummary m_372;
    int m_376[2];
    CTurnList m_384;
    int m_388[6];
    CHBString m_412;
    CSNCNavRouteGuidanceDataData m_416;
    int m_420[3];
    CMostPayload m_432;
};

CSNCNavRouteGuidanceStub::~CSNCNavRouteGuidanceStub()
{
}
