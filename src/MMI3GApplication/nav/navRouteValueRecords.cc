/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CPart3d6d0C1ERKS_=0x0813d6d0 _ZN9CNavRouteC1ERKS_=0x0833ee94 _ZN17CNavIntersectionsC1ERKS_=0x08100a54 _ZN12SNavElement2C1ERKS_=0x0813d71c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN16CGNavMetaDataMapC1ERKS_=0x08158914 _ZN13CNavSegmentIdC1ERKS_=0x083397d6 _ZN19SNavRouteMemoryCopyC1ERKS_=0x0817db40 */

struct CHBByteBuffer {
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    int m_data;
};

struct CPart3d6d0 {
    CPart3d6d0(const CPart3d6d0 &other);

    int m_data[4];
};

struct CNavRoute {
    CNavRoute(const CNavRoute &other);
    CNavRoute &operator=(const CNavRoute &other) __asm__("FUN_0833f170");

    int m_data[34];
};

struct CNavIntersections {
    CNavIntersections(const CNavIntersections &other);

    int m_data;
};

struct CPart3d798 {
    CPart3d798 &operator=(const CPart3d798 &other) __asm__("FUN_0813d798");

    int m_data[4];
};

struct CNavLocationElements {
    CNavLocationElements &operator=(const CNavLocationElements &other) __asm__("FUN_08100aec");

    int m_data;
};

struct CNavValueList {
    CNavValueList &operator=(const CNavValueList &other) __asm__("FUN_08101974");

    int m_data[20];
};

struct CHBString {
    CHBString(const CHBString &other);
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CGNavMetaDataMap {
    CGNavMetaDataMap(const CGNavMetaDataMap &other);
    CGNavMetaDataMap &operator=(const CGNavMetaDataMap &other) __asm__("FUN_08157628");

    int m_data[12];
};

struct CNavSegmentId {
    CNavSegmentId(const CNavSegmentId &other);
    CNavSegmentId &operator=(const CNavSegmentId &other) __asm__("FUN_08339850");

    int m_data[4];
};

struct CNavGeoPosition {
    CNavGeoPosition &operator=(const CNavGeoPosition &other) __asm__("FUN_08340678");

    int m_data[2];
};

struct CNavSignpost {
    CNavSignpost &operator=(const CNavSignpost &other) __asm__("FUN_08341458");

    int m_data[6];
};

struct CGMapJVSymbol {
    CGMapJVSymbol &operator=(const CGMapJVSymbol &other) __asm__("FUN_08340234");

    int m_data;
};

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_data[8];
};

struct CNavLocationDescriptor {
    CNavLocationDescriptor &operator=(const CNavLocationDescriptor &other) __asm__("FUN_085655c4");

    int m_data;
};

struct SNavBufferValue {
    SNavBufferValue &operator=(const SNavBufferValue &other) __asm__("FUN_0811a730");

    int m_0;
    int m_4;
    int m_8;
    long long m_12;
    CHBByteBuffer m_20;
};

struct SNavElement2 {
    SNavElement2(const SNavElement2 &other);

    int m_0;
    CPart3d6d0 m_4;
    CNavRoute m_20;
    CNavIntersections m_156;
};

struct CGNavAppRoute {
    CGNavAppRoute &operator=(const CGNavAppRoute &other) __asm__("FUN_0813d7d8");

    int m_0;
    CPart3d798 m_4;
    CNavRoute m_20;
    CNavLocationElements m_156;
};

struct CSpellerValueList {
    CSpellerValueList &operator=(const CSpellerValueList &other) __asm__("FUN_08140ab4");

    CNavValueList m_0;
    int m_80;
    int m_84;
};

struct SNavRouteMemoryItem {
    SNavRouteMemoryItem &operator=(const SNavRouteMemoryItem &other) __asm__("FUN_08157658");

    int m_0;
    CNavRoute m_4;
    int m_140;
    CHBString m_144;
    CGNavMetaDataMap m_148;
    int m_196;
    int m_200;
    CNavSegmentId m_204;
    long long m_220;
    long long m_228;
    long long m_236;
    int m_244;
    int m_248;
};

struct SNavListItem5 {
    SNavListItem5 &operator=(const SNavListItem5 &other) __asm__("FUN_0815c134");

    int m_0;
    CHBString m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    CNavSegmentId m_28;
    int m_44;
};

struct SNavBufferValue2 {
    SNavBufferValue2 &operator=(const SNavBufferValue2 &other) __asm__("FUN_0815ff94");

    int m_0;
    int m_4;
    int m_8;
    long long m_12;
    CHBByteBuffer m_20;
};

struct CNavWayGuidance {
    CNavWayGuidance &operator=(const CNavWayGuidance &other) __asm__("FUN_08162844");

    int m_0;
    int m_4;
    CHBString m_8;
    CNavGeoPosition m_12;
    int m_20;
    int m_24;
    CNavSignpost m_28;
    int m_52;
    CGMapJVSymbol m_56;
};

struct SNavRouteMemoryCopy {
    SNavRouteMemoryCopy(const SNavRouteMemoryCopy &other);

    int m_0;
    CNavRoute m_4;
    int m_140;
    CHBString m_144;
    CGNavMetaDataMap m_148;
    int m_196;
    int m_200;
    CNavSegmentId m_204;
    long long m_220;
    long long m_228;
    long long m_236;
    int m_244;
    int m_248;
};

struct CGNavAppAttributeV {
    CGNavAppAttributeV &operator=(const CGNavAppAttributeV &other) __asm__("FUN_08339cbc");

    int m_0;
    CNavLocation m_4;
    CNavLocation m_36;
    CNavLocation m_68;
};

struct SNavText {
    SNavText &operator=(const SNavText &other) __asm__("FUN_0833a5a8");

    int m_0;
    int m_4;
    CHBString m_8;
};

struct CNavLocationSet {
    CNavLocationSet &operator=(const CNavLocationSet &other) __asm__("FUN_08344ee0");

    CNavLocation m_0;
    CNavLocation m_32;
    CNavLocation m_64;
    CHBString m_96;
};

struct SNavDescriptorItem {
    SNavDescriptorItem &operator=(const SNavDescriptorItem &other) __asm__("FUN_085bfe68");

    int m_0;
    long long m_4;
    int m_12;
    int m_16;
    CNavLocationDescriptor m_20;
};

SNavBufferValue &SNavBufferValue::operator=(const SNavBufferValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_20 = other.m_20;
    }
    return *this;
}

SNavElement2::SNavElement2(const SNavElement2 &other)
    : m_0(other.m_0),
      m_4(other.m_4),
      m_20(other.m_20),
      m_156(other.m_156)
{
}

CGNavAppRoute &CGNavAppRoute::operator=(const CGNavAppRoute &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_20 = other.m_20;
    m_156 = other.m_156;
    return *this;
}

CSpellerValueList &CSpellerValueList::operator=(const CSpellerValueList &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_80 = other.m_80;
        m_84 = other.m_84;
    }
    return *this;
}

SNavRouteMemoryItem &SNavRouteMemoryItem::operator=(const SNavRouteMemoryItem &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_140 = other.m_140;
    m_144 = other.m_144;
    m_148 = other.m_148;
    m_196 = other.m_196;
    m_200 = other.m_200;
    m_204 = other.m_204;
    m_220 = other.m_220;
    m_228 = other.m_228;
    m_236 = other.m_236;
    m_244 = other.m_244;
    m_248 = other.m_248;
    return *this;
}

SNavListItem5 &SNavListItem5::operator=(const SNavListItem5 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_44 = other.m_44;
    return *this;
}

SNavBufferValue2 &SNavBufferValue2::operator=(const SNavBufferValue2 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_20 = other.m_20;
    }
    return *this;
}

CNavWayGuidance &CNavWayGuidance::operator=(const CNavWayGuidance &other)
{
    if (&other != this) {
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_52 = other.m_52;
        m_56 = other.m_56;
    }
    return *this;
}

SNavRouteMemoryCopy::SNavRouteMemoryCopy(const SNavRouteMemoryCopy &other)
    : m_0(other.m_0),
      m_4(other.m_4),
      m_140(other.m_140),
      m_144(other.m_144),
      m_148(other.m_148),
      m_196(other.m_196),
      m_200(other.m_200),
      m_204(other.m_204),
      m_220(other.m_220),
      m_228(other.m_228),
      m_236(other.m_236),
      m_244(other.m_244),
      m_248(other.m_248)
{
}

CGNavAppAttributeV &CGNavAppAttributeV::operator=(const CGNavAppAttributeV &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_36 = other.m_36;
        m_68 = other.m_68;
    }
    return *this;
}

SNavText &SNavText::operator=(const SNavText &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CNavLocationSet &CNavLocationSet::operator=(const CNavLocationSet &other)
{
    if (this != &other) {
        m_32 = other.m_32;
        m_0 = other.m_0;
        m_64 = other.m_64;
        m_96 = other.m_96;
    }
    return *this;
}

SNavDescriptorItem &SNavDescriptorItem::operator=(const SNavDescriptorItem &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}
