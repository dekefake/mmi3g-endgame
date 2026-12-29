/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CSNCNavRouteGuidanceProxy=0x0940eb60 _ZN15SDistanceTimeExD1Ev=0x081cfd3a _ZN13SDistanceTimeD1Ev=0x081cfcac _ZN11CMostHandleD1Ev=0x08defd54 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN28CSNCNavRouteGuidanceDataDataD1Ev=0x081cff54 _ZN9CHBStringD1Ev=0x08077774 _ZN9CTurnListD1Ev=0x081cfe44 _ZN13SRouteSummaryD1Ev=0x081cfe18 _ZN17SRouteSummaryTimeD1Ev=0x081cfda4 _ZN16SLaneDescriptionD1Ev=0x081cfcdc _ZN12CNavSignpostD1Ev=0x08e33924 _ZN16SManeuverTriggerD1Ev=0x081cfc48 _ZN19SManeuverDescriptorD1Ev=0x081cff00 _ZN17SManeuverDistanceD1Ev=0x081cfbf0 _ZN9CHBClientD2Ev=0x080935d0 _ZN25CSNCNavRouteGuidanceProxyD1Ev=0x081d0c78 _ZN25CSNCNavRouteGuidanceProxyD0Ev=0x081d0dcc _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBClient {
public:
    virtual ~CHBClient();
    void disconnect() __asm__("FUN_080933dc");

    int m_4[24];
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

class CSNCNavRouteGuidanceProxy : public CHBClient {
public:
    virtual ~CSNCNavRouteGuidanceProxy();

private:
    SManeuverDistance m_100;
    int m_104[2];
    CHBString m_112;
    CHBString m_116;
    CHBString m_120;
    CHBString m_124;
    CMostPayload m_128;
    int m_132[5];
    CMostPayload m_152;
    int m_156[5];
    SManeuverDescriptor m_176;
    int m_180[6];
    SManeuverTrigger m_204;
    CNavSignpost m_208;
    int m_212[21];
    SLaneDescription m_296;
    short m_300[29];
    SRouteSummaryTime m_358;
    int m_360;
    SRouteSummary m_364;
    int m_368[2];
    CTurnList m_376;
    int m_380[6];
    CHBString m_404;
    CSNCNavRouteGuidanceDataData m_408;
    int m_412[3];
    CMostPayload m_424;
    int m_428[34];
    CMostHandle m_564;
    short m_568[5];
    SDistanceTime m_578;
    int m_580[5];
    SDistanceTimeEx m_600;
};

CSNCNavRouteGuidanceProxy::~CSNCNavRouteGuidanceProxy()
{
    disconnect();
}
