/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CRouteDescriptorListD1Ev=0x0816adc8 _ZN15CMapViewerFlagsD1Ev=0x08111cb4 _ZN15CRouteStyleListD1Ev=0x08111b44 _ZN9CHBStringD1Ev=0x08077774 _ZN17CGMapManeuverViewD1Ev=0x08110c76 _ZN18CMapTypeScalesListD1Ev=0x08113658 _ZN16CMapTypeZoomListD1Ev=0x08113600 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN20CSGMapAppRequestDataD1Ev=0x0816ad6c _ZN9CFlagListD1Ev=0x08111c58 _ZN10CPOIFilterD1Ev=0x08111b94 _ZN21CSGMapAppRequestData2D1Ev=0x0816ad24 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN12CNavLocationD1Ev=0x080ff20c _ZN10CScaleListD1Ev=0x08111b1c _ZN16CSGMapAppRequestD1Ev=0x0816ae24 */
#include "CHBString.h"

class CFlagList {
public:
    ~CFlagList();

    int m_0;
};

class CGMapManeuverView {
public:
    ~CGMapManeuverView();

    int m_0;
};

class CMapTypeScalesList {
public:
    ~CMapTypeScalesList();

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

class CRouteDescriptorList {
public:
    ~CRouteDescriptorList();

    int m_0;
};

class CRouteStyleList {
public:
    ~CRouteStyleList();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGMapAppRequestData {
public:
    ~CSGMapAppRequestData();

    int m_0;
};

class CSGMapAppRequestData2 {
public:
    ~CSGMapAppRequestData2();

    int m_0;
};

class CScaleList {
public:
    ~CScaleList();

    int m_0;
};

class CSGMapAppRequest {
public:
    ~CSGMapAppRequest();

private:
    int m_0[21];
    CNavGeoPos m_84;
    int m_88[6];
    CNavGeoPos m_112;
    int m_116;
    CScaleList m_120;
    int m_124[5];
    CNavLocation m_144;
    int m_148[7];
    CNavLocation m_176;
    int m_180[7];
    CNavLocation m_208;
    int m_212[10];
    CNavGeoPos m_252;
    int m_256[6];
    CNavLocation m_280;
    int m_284[35];
    CNavGeoPos m_424;
    int m_428[8];
    CSGMapAppRequestData2 m_460;
    int m_464[5];
    CPOIFilter m_484;
    int m_488[5];
    CFlagList m_508;
    int m_512[8];
    CSGMapAppRequestData m_544;
    int m_548[11];
    CTmcIdList m_592;
    int m_596[7];
    CMapTypeZoomList m_624;
    int m_628[4];
    CMapTypeZoomList m_644;
    int m_648[5];
    CMapTypeScalesList m_668;
    int m_672[9];
    CGMapManeuverView m_708;
    int m_712[3];
    CHBString m_724;
    int m_728[4];
    CRouteStyleList m_744;
    int m_748[7];
    CMapViewerFlags m_776;
    int m_780[5];
    CRouteDescriptorList m_800;
};

CSGMapAppRequest::~CSGMapAppRequest()
{
}
