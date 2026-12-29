/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGMapScaleInfoD1Ev=0x0810f67c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN13CGMapViewInfoC1ERKiRK9CHBString=0x0810f720 _ZN9CHBStringD1Ev=0x08077774 _ZN13CGMapViewInfoD1Ev=0x0810f73c _ZN9CDmsOrderC1Ev=0x0810f770 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CGMapCommandD1Ev=0x0810f9ac _ZN15CGMapObjectFlagC1ERKiS1_=0x08110bcc _ZN15CGMapObjectFlagC1Ev=0x08110c10 _ZN17CGMapManeuverViewC1ERKiS1_=0x08110c60 _ZN12CGMapPoiInfoD1Ev=0x08110c84 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN16CGMapTrafficAreaD1Ev=0x0811175c _ZN16CGMapNameHitListD1Ev=0x081117ac _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN21CMapManeuverViewsDataD1Ev=0x081119e4 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN18CGMapManeuverViewsD1Ev=0x08111a3c _ZN24CNavMapAppAttributeHBaseC2Ev=0x08110c24 _ZN21CGNavMapAppAttributeHC1Ev=0x08111bec _ZN16CGMapRouteStatesD1Ev=0x08111dd8 _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZN12CNavSignpostD1Ev=0x08052a70 _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN15CGMapObjectInfoD1Ev=0x0811233c _ZN25CGNavMapAppAttributeAItemC1Ev=0x08112930 _ZTV22CMapViewerCommandQueue=0x093e90e0 _ZN26CMapViewerCommandQueueDataD1Ev=0x08112a8c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN22CMapViewerCommandQueueD1Ev=0x08112ae4 _ZN12CMapTypeZoomD1Ev=0x081135f0 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16SMapviewerItem15C1Ev=0x081160e4 _ZTV17CGMapCommandQueue=0x093e90e0 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN20CMapCommandQueueDataC1Ev=0x081160fc _ZN17CGMapCommandQueueC1EP14CGMapViewerAppi=0x0811611c _ZN16SMapviewerItem64C1Ev=0x0811cb8c _ZN12CMapTypeZoomC1Ev=0x08121244 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN16CGMapTrafficAreaC1Ev=0x08d65b54 */
#include "CHBString.h"

#pragma interface

class CGMapViewerApp;

class CDmsOrder {
public:
    CDmsOrder();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapCamera {
public:
    ~CGMapCamera();

    int m_0;
};

class CGMapRouteStates {
public:
    ~CGMapRouteStates();

    int m_0;
};

class CGMapCameraState {
public:
    ~CGMapCameraState();

    int m_0[6];
    CGMapCamera m_24;
    int m_28[21];
    CGMapRouteStates m_112;
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CGMapCommand {
public:
    ~CGMapCommand();

    int m_0[5];
    CMostPayload m_20;
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *timerListener);
    ~CHBTimer();

    int m_0;
};

class CMapCommandQueueData {
public:
    CMapCommandQueueData();

    int m_0;
};

class CGMapCommandQueue : public CHBTimerListener {
public:
    CGMapCommandQueue(CGMapViewerApp *mapViewerApp, int value);
    virtual ~CGMapCommandQueue();

    CGMapViewerApp *m_16;
    CHBTimer m_20;
    int m_24[3];
    CMapCommandQueueData m_36;
    int m_40[13];
    int m_92;
    int m_96;
};

class CGMapManeuverInfo {
public:
    ~CGMapManeuverInfo();

    int m_0;
};

class CGMapManeuverView {
public:
    CGMapManeuverView(const int &value1, const int &value2);

    int m_0;
    int m_4;
};

class CMapManeuverViewsData {
public:
    ~CMapManeuverViewsData();

    int m_0;
};

class CGMapManeuverViews {
public:
    ~CGMapManeuverViews();

    int m_0[11];
    CGMapManeuverInfo m_44;
    int m_48[5];
    CMapManeuverViewsData m_68;
};

class CGMapNameHitList {
public:
    ~CGMapNameHitList();

    int m_0;
};

class CGMapObjectFlag {
public:
    CGMapObjectFlag();
    CGMapObjectFlag(const int &value1, const int &value2);

    int m_0;
    int m_4;
};

class CNavSignpost {
public:
    ~CNavSignpost();

    int m_0;
};

class CNavLocationDetails {
public:
    ~CNavLocationDetails();

    int m_0;
};

class CGMapObjectInfo {
public:
    ~CGMapObjectInfo();

    int m_0[4];
    CHBString m_16;
    CNavLocationDetails m_20;
    int m_24[24];
    CNavSignpost m_120;
};

class CGMapPickedObjects {
public:
    ~CGMapPickedObjects();

    int m_0[9];
    CGMapNameHitList m_36;
    int m_40[31];
    CGMapNameHitList m_164;
    int m_168[31];
    CGMapNameHitList m_292;
};

class CGMapPoiInfo {
public:
    ~CGMapPoiInfo();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class CGMapScaleInfo {
public:
    ~CGMapScaleInfo();
};

class CNavGeoPos {
public:
    CNavGeoPos();
    ~CNavGeoPos();

    int m_0;
};

class CGMapTrafficArea {
public:
    CGMapTrafficArea();
    ~CGMapTrafficArea();

    int m_0;
    int m_4;
    CNavGeoPos m_8;
    int m_12;
    CNavGeoPos m_16;
    int m_20;
    int m_24;
};

class CGMapViewInfo {
public:
    CGMapViewInfo(const int &value, const CHBString &string);
    ~CGMapViewInfo();

    int m_0;
    CHBString m_4;
};

class CGNavMapAppAttributeAItem {
public:
    CGNavMapAppAttributeAItem();

    int m_0;
    CHBString m_4;
};

class CNavMapAppAttributeHBase {
public:
    CNavMapAppAttributeHBase();

    int m_0;
};

class CGNavMapAppAttributeH : public CNavMapAppAttributeHBase {
public:
    CGNavMapAppAttributeH();
};

class CMapTypeZoom {
public:
    CMapTypeZoom();
    ~CMapTypeZoom();

    int m_0;
    int m_4;
};

class CMapViewerCommandQueueData {
public:
    ~CMapViewerCommandQueueData();

    int m_0;
};

class CMapViewerCommandQueue : public CHBTimerListener {
public:
    virtual ~CMapViewerCommandQueue();

    int m_16;
    CHBTimer m_20;
    int m_24[3];
    CMapViewerCommandQueueData m_36;
};

class SMapviewerItem15 {
public:
    SMapviewerItem15();

    int m_0[5];
    CMostPayload m_20;
};

class SMapviewerItem64 {
public:
    SMapviewerItem64();

    int m_0;
    int m_4;
};

CGMapScaleInfo::~CGMapScaleInfo()
{
}

CGMapViewInfo::CGMapViewInfo(const int &value, const CHBString &string)
    : m_0(value), m_4(string)
{
}

CGMapViewInfo::~CGMapViewInfo()
{
}

CDmsOrder::CDmsOrder()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGMapCommand::~CGMapCommand()
{
}

CGMapObjectFlag::CGMapObjectFlag(const int &value1, const int &value2)
{
    m_0 = value1;
    m_4 = value2;
}

CGMapObjectFlag::CGMapObjectFlag()
{
    m_0 = 0;
    m_4 = 0;
}

CGMapManeuverView::CGMapManeuverView(const int &value1, const int &value2)
{
    m_0 = value1;
    m_4 = value2;
}

CGMapPoiInfo::~CGMapPoiInfo()
{
}

CGMapTrafficArea::~CGMapTrafficArea()
{
}

CGMapPickedObjects::~CGMapPickedObjects()
{
}

CGMapManeuverViews::~CGMapManeuverViews()
{
}

CGNavMapAppAttributeH::CGNavMapAppAttributeH()
{
}

CGMapCameraState::~CGMapCameraState()
{
}

CGMapObjectInfo::~CGMapObjectInfo()
{
}

CGNavMapAppAttributeAItem::CGNavMapAppAttributeAItem()
    : m_0(0)
{
}

CMapViewerCommandQueue::~CMapViewerCommandQueue()
{
}

CMapTypeZoom::~CMapTypeZoom()
{
}

SMapviewerItem15::SMapviewerItem15()
{
}

CGMapCommandQueue::CGMapCommandQueue(CGMapViewerApp *mapViewerApp, int value)
    : m_16(mapViewerApp), m_20(this), m_92(value), m_96(0)
{
}

SMapviewerItem64::SMapviewerItem64()
{
    m_0 = 0;
    m_4 = 0;
}

CMapTypeZoom::CMapTypeZoom()
{
    m_0 = 0;
    m_4 = 0;
}

CGMapTrafficArea::CGMapTrafficArea()
    : m_0(0), m_4(0), m_24(0)
{
}
