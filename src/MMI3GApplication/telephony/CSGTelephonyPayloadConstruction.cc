/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN21CTelCallWaitingStatusD1Ev=0x0846b9f6 _ZN17CTelServiceStatesD1Ev=0x084152e0 _ZN20CTelSuppServiceStateD1Ev=0x0846b970 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN19CNameResolveRequestD1Ev=0x08f7e2a8 _ZN12CChannelListD2Ev=0x0808588c _ZN19CSGTelephonyPayloadD1Ev=0x08470f90 */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0[12];
};

class CNameResolveRequest {
public:
    ~CNameResolveRequest();

    int m_0;
};

class CTelCallWaitingStatus {
public:
    ~CTelCallWaitingStatus();

    int m_0;
};

class CTelServiceStates {
public:
    ~CTelServiceStates();

    int m_0;
};

class CTelSuppServiceState {
public:
    ~CTelSuppServiceState();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGTelephonyPayload : public CChannelList {
public:
    ~CSGTelephonyPayload();

private:
    CHBString m_48;
    int m_52[3];
    CNameResolveRequest m_64;
    int m_68[10];
    CNameResolveRequest m_108;
    int m_112[10];
    CNameResolveRequest m_152;
    int m_156[10];
    CNameResolveRequest m_196;
    int m_200[10];
    CNameResolveRequest m_240;
    int m_244[10];
    CNameResolveRequest m_284;
    int m_288[10];
    CTmcIdList m_328;
    int m_332[3];
    CTmcIdList m_344;
    int m_348[3];
    CTelSuppServiceState m_360;
    int m_364;
    CTelServiceStates m_368;
    int m_372[3];
    CTelCallWaitingStatus m_384;
    int m_388[6];
    CHBString m_412;
    int m_416[3];
    CHBString m_428;
    int m_432[7];
    CHBString m_460;
    CHBString m_464;
    CHBString m_468;
};

CSGTelephonyPayload::~CSGTelephonyPayload()
{
}
