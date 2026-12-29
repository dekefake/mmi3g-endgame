/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGMapFeatureC1ERK15CNavRoadSegmentiii=0x08d305a4 _ZN12CGMapFeatureC1ERK15CNavRoadSegmentiiii=0x08d305f0 _ZN15CNavRoadSegmentC1ERKS_=0x08338bec _ZN15CNavSegmentCardC1Ev=0x0833891c */
class CHBOutputStream;
class CHBInputStream;

class CNavRoadSegment {
public:
    CNavRoadSegment(const CNavRoadSegment &other);

    char m_data0[48];
};

class CNavSegmentCard {
public:
    CNavSegmentCard();

    char m_data0[40];
};

class CGMapFeature {
public:
    CGMapFeature(const CNavRoadSegment &navRoadSegment, int value, int value2, int value3);
    CGMapFeature(const CNavRoadSegment &navRoadSegment, int value, int value2, int value3, int value4);

    int m_0;
    int m_4;
    CNavRoadSegment m_8;
    CNavSegmentCard m_56;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
};

class SData {
public:
    int update2(CHBInputStream *) __asm__("FUN_08d308dc");

    char m_data[4];
};

class CGFeaturePartA {
public:
    char m_unused0[4];
    SData m_4;
};

int update(int, CHBOutputStream *) __asm__("FUN_08d30734");
CHBOutputStream *writeRange(CHBOutputStream &stream, int range) __asm__("FUN_08d3079c");
CHBInputStream *readFeaturePartA(CHBInputStream &stream, CGFeaturePartA &gFeaturePartA) __asm__("FUN_08d30950");

CGMapFeature::CGMapFeature(const CNavRoadSegment &navRoadSegment, int value, int value2, int value3)
    : m_0(1), m_4(0), m_8(navRoadSegment), m_96(value), m_100(value2), m_104(-1), m_108(value3)
{
}

CGMapFeature::CGMapFeature(const CNavRoadSegment &navRoadSegment, int value, int value2, int value3, int value4)
    : m_0(1), m_4(0), m_8(navRoadSegment), m_96(value), m_100(value2), m_104(value3), m_108(value4)
{
}

CHBOutputStream *writeRange(CHBOutputStream &stream, int range)
{
    update(range + 4, &stream);
    return &stream;
}

CHBInputStream *readFeaturePartA(CHBInputStream &stream, CGFeaturePartA &gFeaturePartA)
{
    gFeaturePartA.m_4.update2(&stream);
    return &stream;
}
