/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapFeatureInfoC1Ev=0x08338bac _ZN15CNavSegmentCardC1Ev=0x0833891c _ZN12CGMapFeatureC1Ev=0x08d30564 _ZN15CNavSegmentCardD1Ev=0x08338b08 _ZN16CGMapFeatureInfoD1Ev=0x08338b6c _ZN12CGMapFeatureD1Ev=0x08d30690 _ZN18CGMap2DPoiListItemC1Ev=0x08d30d24 _ZN15CGMapCoordinateC1Ev=0x08d30f68 _ZN19CGRouteSegmentEntryC1Ev=0x08d31374 _ZN16CGMapTrailMarkerC1Eiii=0x08d3138c _ZN17CMapSegmentIdBaseC2Ev=0x08d313a0 _ZN14CGMapSegmentIdC1ERKS_=0x08d313c0 _ZN19CGRouteTrafficRangeC1Ev=0x08d313d4 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN20CGMapSelectedSegmentC1Ev=0x08d316c8 _ZN16SMapviewerItem61C1Ev=0x08d336b8 _ZN17CMapDrawSelectorsC2Ev=0x08d33710 _ZN19CGMapViewStatisticsC1Ev=0x08d33c64 _ZN15SGVisibleCornerD1Ev=0x08d35c90 _ZTV13CGMapRectBase=0x09833998 _ZN13CGMapRectBaseC2Ev=0x08d36008 _ZN13CGMapRectBaseD2Ev=0x08d36020 */

#pragma interface

class CGMap2DPoiListItem {
public:
    CGMap2DPoiListItem();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    signed char m_16;
    char m_17[3];
    int m_20;
};

class CGMapCoordinate {
public:
    CGMapCoordinate();

    int m_0;
    int m_4;
};

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo();
    ~CGMapFeatureInfo();

    int m_0;
};

class CNavSegmentCard {
public:
    CNavSegmentCard();
    ~CNavSegmentCard();

    int m_0;
};

class CGMapFeature {
public:
    CGMapFeature();
    ~CGMapFeature();
    const void *range() const __asm__("FUN_08d30710");

    int m_0;
    int m_4;
    CGMapFeatureInfo m_8;
    int m_12[11];
    CNavSegmentCard m_56;
    int m_60[9];
    int m_96;
    int m_100;
    int m_104;
    int m_108;
};

class CGMapRectBase {
public:
    CGMapRectBase();
    virtual ~CGMapRectBase();
};

class CMapSegmentIdBase {
public:
    CMapSegmentIdBase();

    int m_0;
};

class CGMapSegmentId : public CMapSegmentIdBase {
public:
    CGMapSegmentId(const CGMapSegmentId &other);
};

class CGSegmentId {
public:
    CGSegmentId();

    int m_0;
};

class CGMapSelectedSegment {
public:
    CGMapSelectedSegment();

    int m_0;
    signed char m_4;
    char m_5[3];
    CGSegmentId m_8;
    int m_12[4];
    int m_28;
    int m_32;
    int m_36;
};

class CGMapTrailMarker {
public:
    CGMapTrailMarker(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CGMapViewStatistics {
public:
    CGMapViewStatistics();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGRouteSegmentEntry {
public:
    CGRouteSegmentEntry();

    int m_0;
    int m_4;
    int m_8;
};

class CGRouteTrafficRange {
public:
    CGRouteTrafficRange();

    int m_0;
    int m_4;
    int m_8;
};

class CMapDrawSelectors {
public:
    CMapDrawSelectors();
    void init(int value7) __asm__("FUN_08d336ec");
};

class SGVisibleCorner {
public:
    ~SGVisibleCorner();
};

class SMapviewerItem61 {
public:
    SMapviewerItem61();

    int m_0;
    int m_4;
};

CGMapFeature::CGMapFeature()
    : m_0(0), m_4(0), m_96(2), m_100(-1), m_104(-1), m_108(2)
{
}

CGMapFeature::~CGMapFeature()
{
}

CGMap2DPoiListItem::CGMap2DPoiListItem()
{
    m_16 = -18;
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_20 = -16777216;
}

CGMapCoordinate::CGMapCoordinate()
{
    m_0 = 0;
    m_4 = 0;
}

CGRouteSegmentEntry::CGRouteSegmentEntry()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 2;
}

CGMapTrailMarker::CGMapTrailMarker(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CGMapSegmentId::CGMapSegmentId(const CGMapSegmentId &other)
{
}

CGRouteTrafficRange::CGRouteTrafficRange()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGMapSelectedSegment::CGMapSelectedSegment()
    : m_0(0), m_4(0), m_28(0), m_32(0), m_36(0)
{
}

SMapviewerItem61::SMapviewerItem61()
{
    m_0 = 0;
    m_4 = 0;
}

CMapDrawSelectors::CMapDrawSelectors()
{
    init(0);
}

CGMapViewStatistics::CGMapViewStatistics()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

SGVisibleCorner::~SGVisibleCorner()
{
}

CGMapRectBase::CGMapRectBase()
{
}

CGMapRectBase::~CGMapRectBase()
{
}

const void *CGMapFeature::range() const
{
    return &m_8;
}
