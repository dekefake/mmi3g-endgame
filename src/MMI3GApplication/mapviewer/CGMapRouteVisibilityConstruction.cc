/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGMapRouteCard=0x0983cdd4 _ZN17CMapRouteCardBaseC2Ev=0x08338bcc _ZN14CGMapRouteCardC1Ev=0x08d65c98 _ZTV15CGMapRouteRange=0x0983cde4 _ZN13CGSegmentInfoC2Ev=0x083388e8 _ZN15CGMapRouteRangeC1Ev=0x08d65de4 _ZTV20CGMapRouteDescriptor=0x0983cdf4 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN20CGMapRouteDescriptorC1Ev=0x08d65fcc _ZN16CGMapScreenPointC1Ev=0x08d6633c _ZN7SGPointC1Eii=0x08d66366 _ZN9CGMapAreaC1Ev=0x08d663f4 _ZN16CGMapGeoPositionC1Ev=0x08d66538 _ZN20CGMapRouteVisibilityC1Ev=0x08d669cc _ZN20CGMapRouteVisibilityC1Eiii=0x08d669fe _ZN14CGMapHighlightC1Ev=0x08d66ab4 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN20CGMapRestrictionInfoC1Ev=0x08d66ca8 _ZN24CJunctionDescriptionBaseC2Ev=0x08d671d4 _ZN20CJunctionDescriptionC1Ev=0x08d67610 _ZN20CGMapCompassSettingsC1Ev=0x08d67624 _ZN19CGBrunnelHeightListC1Ev=0x081231d0 _ZN14CMapTypeScalesC1Ev=0x08d67638 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN15CGMapWindowInfoC1Ev=0x08d6777c */

#pragma interface

class CGBrunnelHeightList {
public:
    CGBrunnelHeightList();

    int m_0;
};

class CGMapArea {
public:
    CGMapArea();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CJunctionDescriptionBase {
public:
    CJunctionDescriptionBase();

    int m_0;
};

class CGMapCompassSettings : public CJunctionDescriptionBase {
public:
    CGMapCompassSettings();
};

class CGMapGeoPosition {
public:
    CGMapGeoPosition();

    int m_0;
    int m_4;
};

class CGMapHighlight {
public:
    CGMapHighlight();

    int m_0;
    int m_4;
    int m_8;
};

class CNavGeoPos {
public:
    CNavGeoPos();

    int m_0;
};

class CGMapRestrictionInfo {
public:
    CGMapRestrictionInfo();

    int m_0;
    CNavGeoPos m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CMapRouteCardBase {
public:
    CMapRouteCardBase();
    virtual ~CMapRouteCardBase();

    int m_4[11];
};

class CGMapRouteCard : public CMapRouteCardBase {
public:
    CGMapRouteCard();
    virtual ~CGMapRouteCard();

    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_isZoomable;
};

class CGSegmentId {
public:
    CGSegmentId();

    int m_0;
};

class CGMapRouteDescriptor {
public:
    CGMapRouteDescriptor();
    virtual ~CGMapRouteDescriptor();

    int m_4;
    CGSegmentId m_8;
    int m_12[4];
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

class CGSegmentInfo {
public:
    CGSegmentInfo();
    virtual ~CGSegmentInfo();

    int m_4[9];
};

class CGMapRouteRange : public CGSegmentInfo {
public:
    CGMapRouteRange();
    virtual ~CGMapRouteRange();

    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

class CGMapRouteVisibility {
public:
    CGMapRouteVisibility();
    CGMapRouteVisibility(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CGMapScreenPoint {
public:
    CGMapScreenPoint();

    int m_0;
    int m_4;
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGMapWindowInfo {
public:
    CGMapWindowInfo();

    CScreenRect m_0;
    int m_4[3];
    CScreenRect m_16;
    int m_20[3];
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CJunctionDescription : public CJunctionDescriptionBase {
public:
    CJunctionDescription();
};

class CMapTypeScales {
public:
    CMapTypeScales();

    int m_0;
    CGBrunnelHeightList m_4;
    int m_8[3];
    int m_20;
    short m_24;
};

class SGPoint {
public:
    SGPoint(int value1, int value2);

    int m_0;
    int m_4;
};

CGMapRouteCard::CGMapRouteCard()
{
    m_48 = 4;
    m_52 = -2;
    m_56 = -2;
    m_60 = 0;
    m_isZoomable = 0;
}

CGMapRouteRange::CGMapRouteRange()
{
    m_40 = 4;
    m_44 = -2;
    m_48 = -2;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
}

CGMapRouteDescriptor::CGMapRouteDescriptor()
    : m_4(1), m_28(-2), m_32(-2), m_36(2), m_40(2)
{
}

CGMapScreenPoint::CGMapScreenPoint()
{
    m_0 = 0;
    m_4 = 0;
}

SGPoint::SGPoint(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CGMapArea::CGMapArea()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGMapGeoPosition::CGMapGeoPosition()
{
    m_0 = 0;
    m_4 = 0;
}

CGMapRouteVisibility::CGMapRouteVisibility()
{
    m_0 = 0;
    m_4 = 2;
    m_8 = 2;
}

CGMapRouteVisibility::CGMapRouteVisibility(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CGMapHighlight::CGMapHighlight()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGMapRestrictionInfo::CGMapRestrictionInfo()
    : m_0(2), m_12(-1), m_16(-1)
{
}

CJunctionDescription::CJunctionDescription()
{
}

CGMapCompassSettings::CGMapCompassSettings()
{
}

CMapTypeScales::CMapTypeScales()
    : m_0(0), m_20(0), m_24(0)
{
}

CGMapWindowInfo::CGMapWindowInfo()
{
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 1;
}
