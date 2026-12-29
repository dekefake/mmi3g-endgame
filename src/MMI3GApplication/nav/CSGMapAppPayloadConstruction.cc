/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN12CMapInfoListD1Ev=0x08112394 _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CMapViewerFlagsD1Ev=0x08111cb4 _ZN16CGMapRouteStatesD1Ev=0x08111dd8 _ZN18CGMapManeuverViewsD1Ev=0x08111a3c _ZN16CMapTypeZoomListD1Ev=0x08113600 _ZN15CGMapObjectInfoD1Ev=0x0811233c _ZN10CPOIFilterD1Ev=0x08111b94 _ZN10CScaleListD1Ev=0x08111b1c _ZN10CNavGeoPosD1Ev=0x0834043a _ZN9CDmsOrderD1Ev=0x08111b6c _ZN12LocationListD1Ev=0x08111784 _ZN19CConfiguredViewListD1Ev=0x08111c00 _ZN16CSGMapAppPayloadD1Ev=0x08168fe4 */

class CConfiguredViewList {
public:
    ~CConfiguredViewList();

    int m_0;
};

class CDmsOrder {
public:
    ~CDmsOrder();

    int m_0;
};

class CGMapManeuverViews {
public:
    ~CGMapManeuverViews();

    int m_0;
};

class CGMapObjectInfo {
public:
    ~CGMapObjectInfo();

    int m_0;
};

class CGMapRouteStates {
public:
    ~CGMapRouteStates();

    int m_0;
};

class CMapInfoList {
public:
    ~CMapInfoList();

    int m_0;
};

class CMapTypeZoomList {
public:
    ~CMapTypeZoomList();

    int m_0;
};

class CMapViewerFlags {
public:
    ~CMapViewerFlags();

    int m_0;
};

class CNavGeoPos {
public:
    ~CNavGeoPos();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CPOIFilter {
public:
    ~CPOIFilter();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CScaleList {
public:
    ~CScaleList();

    int m_0;
};

class LocationList {
public:
    ~LocationList();

    int m_0;
};

class CSGMapAppPayload {
public:
    ~CSGMapAppPayload();

private:
    int m_0[4];
    CConfiguredViewList m_16;
    int m_20[4];
    LocationList m_36;
    int m_40[6];
    CDmsOrder m_64;
    int m_68[3];
    CDmsOrder m_80;
    int m_84[6];
    CNavGeoPos m_108;
    int m_112[3];
    CScaleList m_124;
    int m_128[12];
    CPOIFilter m_176;
    int m_180[4];
    CGMapObjectInfo m_196;
    int m_200[42];
    CMapTypeZoomList m_368;
    int m_372[4];
    CMapTypeZoomList m_388;
    int m_392[5];
    CGMapManeuverViews m_412;
    int m_416[37];
    CGMapRouteStates m_564;
    int m_568[12];
    CMapViewerFlags m_616;
    int m_620[5];
    CNavLocation m_640;
    int m_644[7];
    CNavLocation m_672;
    int m_676[7];
    CMapInfoList m_704;
    int m_708[45];
    CTmcIdList m_888;
};

CSGMapAppPayload::~CSGMapAppPayload()
{
}
