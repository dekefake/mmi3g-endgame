/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavRoadCursorC1Ev=0x0815d264 _ZN13CNavWayCursorC1Ev=0x0815d278 _ZN19CNavSelectionCursorC1Ev=0x0815d28c _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN13CNavSelectionD1Ev=0x0815d2c8 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN11CNavRequestD1Ev=0x0815d3ac _ZTV14CNavWayDetails=0x093cb020 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN12CNavSignpostC1Ev=0x08340e70 _ZN17CGMapManeuverInfoC1Ev=0x0833fb94 _ZN14CNavWayDetailsC1Ev=0x0815d93c _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN10SNavItem31C1Ev=0x0815ea10 _ZTV16CNavRequestQueue=0x09400018 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN20CNavRequestQueueDataC1Ev=0x0815ea28 _ZN16CNavRequestQueueC1EP8CGNavRTXi=0x0815ea48 */
#include "CHBString.h"

#pragma interface

class CGNavRTX;
class CHBTimerListener;

class CGMapManeuverInfo {
public:
    CGMapManeuverInfo();

    int m_0;
};

class CGRouteSegment {
public:
    ~CGRouteSegment();

    int m_0;
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *timerListener);

    int m_0;
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CNavGeoPos {
public:
    CNavGeoPos();

    int m_0;
};

class CNavRequest {
public:
    ~CNavRequest();

    int m_0[5];
    CMostPayload m_20;
};

class CNavRequestQueueData {
public:
    CNavRequestQueueData();

    int m_0;
};

class CNavRequestQueue : public CHBTimerListener {
public:
    CNavRequestQueue(CGNavRTX *navRTX, int value);
    virtual ~CNavRequestQueue();

    CGNavRTX *m_16;
    CHBTimer m_20;
    int m_24[3];
    CNavRequestQueueData m_36;
    int m_40[13];
    int m_92;
    int m_96;
};

class CNavRoadCursor {
public:
    CNavRoadCursor();

    int m_0;
    int m_4;
};

class CNavSelection {
public:
    ~CNavSelection();

    CGRouteSegment m_0;
    int m_4[91];
    CGRouteSegment m_368;
};

class CNavSelectionCursor {
public:
    CNavSelectionCursor();

    int m_0;
    int m_4;
};

class CNavSignpost {
public:
    CNavSignpost();

    int m_0;
};

class CNavWayCursor {
public:
    CNavWayCursor();

    int m_0;
    int m_4;
};

class CNavWayDetails {
public:
    CNavWayDetails();
    virtual ~CNavWayDetails();

    int m_4;
    CHBString m_8;
    CNavGeoPos m_12;
    int m_16;
    int m_20;
    int m_24;
    CNavSignpost m_28;
    int m_32[5];
    int m_52;
    CGMapManeuverInfo m_56;
};

class SNavItem31 {
public:
    SNavItem31();

    int m_0[5];
    CMostPayload m_20;
};

CNavRoadCursor::CNavRoadCursor()
{
    m_0 = 0;
    m_4 = 0;
}

CNavWayCursor::CNavWayCursor()
{
    m_0 = 0;
    m_4 = 0;
}

CNavSelectionCursor::CNavSelectionCursor()
{
    m_0 = 0;
    m_4 = 0;
}

CNavSelection::~CNavSelection()
{
}

CNavRequest::~CNavRequest()
{
}

CNavWayDetails::CNavWayDetails()
    : m_4(0), m_20(0), m_24(0), m_52(0)
{
}

SNavItem31::SNavItem31()
{
}

CNavRequestQueue::CNavRequestQueue(CGNavRTX *navRTX, int value)
    : m_16(navRTX), m_20(this), m_92(value), m_96(0)
{
}
