/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBIntListC1Ev=0x08073e7c _ZN10CPOIFilterC1Ev=0x08111bec _ZN10CScaleListC1Ev=0x081231d0 _ZN11CGMapAnchorC1Ev=0x08d672e4 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN15CFlagLayoutListC1Ev=0x0816635c _ZN15CGMapScreenAreaC1Ev=0x08d663f4 _ZN15CGMapViewCameraC1Ev=0x08d666bc _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN15CRouteStyleListC1Ev=0x08110bac _ZN16CGMapScreenPointC1Ev=0x08d6633c _ZN16CMapTypeZoomListC1Ev=0x08121258 _ZN16CSGMapAppRequestC1ER14CHBInputStream=0x0816c610 _ZN16CSGMapAppRequestC1Ev=0x0816b004 _ZN16SMapviewerItem64C1Ev=0x0811cb8c _ZN17CTargetPoiKeyListC1Ev=0x0816ada8 _ZN18CGCameraParametersC1Ev=0x08d314ec _ZN18CGMapHighlightListC1Ev=0x0816ad4c _ZN18CMapTypeScalesListC1Ev=0x08120850 _ZN20CDestinationFlagListC1Ev=0x08110bf0 _ZN20CRouteDescriptorListC1Ev=0x0816afe4 _ZrsR14CHBInputStreamR16CSGMapAppRequest=0x0816c0b8 */
#include "CHBString.h"

class CGMapScreenArea {
public:
    CGMapScreenArea();

    int m_0;
};

class CGCameraParameters {
public:
    CGCameraParameters();

    int m_0;
};

class CGMapViewCamera {
public:
    CGMapViewCamera();

    int m_0;
};

class CNavGeoPosition {
public:
    CNavGeoPosition();

    int m_0;
};

class CScaleList {
public:
    CScaleList();

    int m_0;
};

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CGMapScreenPoint {
public:
    CGMapScreenPoint();

    int m_0;
};

class CGMapAnchor {
public:
    CGMapAnchor();

    int m_0;
};

class CGMapHighlightList {
public:
    CGMapHighlightList();

    int m_0;
};

class CPOIFilter {
public:
    CPOIFilter();

    int m_0;
};

class CDestinationFlagList {
public:
    CDestinationFlagList();

    int m_0;
};

class CTargetPoiKeyList {
public:
    CTargetPoiKeyList();

    int m_0;
};

class CHBIntList {
public:
    CHBIntList();

    int m_0;
};

class CMapTypeZoomList {
public:
    CMapTypeZoomList();

    int m_0;
};

class CMapTypeScalesList {
public:
    CMapTypeScalesList();

    int m_0;
};

class SMapviewerItem64 {
public:
    SMapviewerItem64();

    int m_0;
};

class CRouteStyleList {
public:
    CRouteStyleList();

    int m_0;
};

class CFlagLayoutList {
public:
    CFlagLayoutList();

    int m_0;
};

class CRouteDescriptorList {
public:
    CRouteDescriptorList();

    int m_0;
};

class CHBInputStream;
class CSGMapAppRequest;

CHBInputStream &operator>>(CHBInputStream &stream, CSGMapAppRequest &data);

class CSGMapAppRequest {
public:
    CSGMapAppRequest();
    CSGMapAppRequest(CHBInputStream &stream);

private:
    int m_0;
    CGMapScreenArea m_4;
    int m_8[3];
    CGMapScreenArea m_20;
    int m_24[6];
    CGCameraParameters m_48;
    int m_52[8];
    CGMapViewCamera m_84;
    int m_88[6];
    CNavGeoPosition m_112;
    int m_116;
    CScaleList m_120;
    int m_124[5];
    CNavLocation m_144;
    int m_148[7];
    CNavLocation m_176;
    int m_180[7];
    CNavLocation m_208;
    int m_212[10];
    CNavGeoPosition m_252;
    int m_256[6];
    CNavLocation m_280;
    int m_284[8];
    CGMapScreenPoint m_316;
    int m_320;
    CGMapScreenPoint m_324;
    int m_328;
    CGMapScreenPoint m_332;
    int m_336[4];
    CGMapScreenPoint m_352;
    int m_356[2];
    CGMapScreenPoint m_364;
    int m_368[8];
    CGMapAnchor m_400;
    int m_404[5];
    CNavGeoPosition m_424;
    int m_428[8];
    CGMapHighlightList m_460;
    int m_464[5];
    CPOIFilter m_484;
    int m_488[5];
    CDestinationFlagList m_508;
    int m_512[8];
    CTargetPoiKeyList m_544;
    int m_548[11];
    CHBIntList m_592;
    int m_596[7];
    CMapTypeZoomList m_624;
    int m_628[4];
    CMapTypeZoomList m_644;
    int m_648[5];
    CMapTypeScalesList m_668;
    int m_672[9];
    SMapviewerItem64 m_708;
    int m_712[3];
    CHBString m_724;
    int m_728[4];
    CRouteStyleList m_744;
    int m_748[7];
    CFlagLayoutList m_776;
    int m_780[5];
    CRouteDescriptorList m_800;
};

CSGMapAppRequest::CSGMapAppRequest()
{
}

CSGMapAppRequest::CSGMapAppRequest(CHBInputStream &stream)
{
    stream >> *this;
}
