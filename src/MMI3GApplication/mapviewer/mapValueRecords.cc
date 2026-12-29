/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11CScreenRectC1ERKS_=0x08121ba0 _ZN15CMapPosInfoCopyC1ERKS_=0x08d31df8 _ZN11MapPositionC1ERKS_=0x09052bde _ZN18MapViewportSettingC1ERKS_=0x090586e8 */

struct CHBString {
    CHBString(const CHBString &other);
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CScreenRect {
    CScreenRect(const CScreenRect &other);
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

    int m_data[4];
};

struct CNavRoadSegment {
    CNavRoadSegment &operator=(const CNavRoadSegment &other) __asm__("FUN_08115058");

    int m_data[12];
};

struct CNavSegmentCard {
    CNavSegmentCard &operator=(const CNavSegmentCard &other) __asm__("FUN_0815d168");

    int m_data[10];
};

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

    int m_data[5];
};

struct CNavLocationSet {
    CNavLocationSet &operator=(const CNavLocationSet &other) __asm__("FUN_08344ee0");

    int m_data[25];
};

struct CNavSignpost {
    CNavSignpost &operator=(const CNavSignpost &other) __asm__("FUN_08341458");

    int m_data[6];
};

struct CGMapJVSymbol {
    CGMapJVSymbol &operator=(const CGMapJVSymbol &other) __asm__("FUN_08340234");

    int m_data[6];
};

struct CPart68140 {
    CPart68140 &operator=(const CPart68140 &other) __asm__("FUN_08d68140");

    int m_data;
};

struct MapPosition {
    MapPosition(const MapPosition &other);

    int m_data[2];
};

struct CStringList {
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");

    int m_data;
};

struct CPart60a54 {
    CPart60a54 &operator=(const CPart60a54 &other) __asm__("FUN_09360a54");

    int m_data;
};

struct CMapPosInfoItem {
    CMapPosInfoItem &operator=(const CMapPosInfoItem &other) __asm__("FUN_08114380");

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    short m_32;
    long long m_36;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    CScreenRect m_68;
    int m_84;
};

struct SMapSegmentItem {
    SMapSegmentItem &operator=(const SMapSegmentItem &other) __asm__("FUN_08d30880");

    int m_0;
    int m_4;
    CNavRoadSegment m_8;
    CNavSegmentCard m_56;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
};

struct SMapValueItem {
    SMapValueItem &operator=(const SMapValueItem &other) __asm__("FUN_08d30d7a");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    char m_16;
    int m_20;
};

struct CMapPosInfoCopy {
    CMapPosInfoCopy(const CMapPosInfoCopy &other);

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    short m_32;
    long long m_36;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    CScreenRect m_68;
    int m_84;
};

struct SMapLocationItem {
    SMapLocationItem &operator=(const SMapLocationItem &other) __asm__("FUN_08d66140");

    int m_0;
    int m_4;
    CNavLocation m_8;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

struct CGMapTransformedObject {
    CGMapTransformedObject &operator=(const CGMapTransformedObject &other) __asm__("FUN_08d67c24");

    int m_0;
    int m_4;
    long long m_8;
    CHBString m_16;
    CNavLocationSet m_20;
    CNavSignpost m_120;
    CScreenRect m_144;
    int m_160;
    int m_164;
};

struct CGNavMapAppAttributeK {
    CGNavMapAppAttributeK &operator=(const CGNavMapAppAttributeK &other) __asm__("FUN_08d68180");

    char m_0;
    int m_4;
    char m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    CGMapJVSymbol m_44;
    CPart68140 m_68;
};

struct MapViewportSetting {
    MapViewportSetting(const MapViewportSetting &other);

    MapPosition m_0;
    short m_8;
    int m_12;
};

struct SMapStringListItem {
    SMapStringListItem &operator=(const SMapStringListItem &other) __asm__("FUN_09301924");

    int m_0;
    int m_4;
    CStringList m_8;
};

struct SMapPartItem {
    SMapPartItem &operator=(const SMapPartItem &other) __asm__("FUN_09360a94");

    char m_0;
    CPart60a54 m_4;
};

struct SMapKeyValue {
    SMapKeyValue &operator=(const SMapKeyValue &other) __asm__("FUN_093b46e4");

    int m_0;
    char m_4;
};

CMapPosInfoItem &CMapPosInfoItem::operator=(const CMapPosInfoItem &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    m_60 = other.m_60;
    m_64 = other.m_64;
    m_68 = other.m_68;
    m_84 = other.m_84;
    return *this;
}

SMapSegmentItem &SMapSegmentItem::operator=(const SMapSegmentItem &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_56 = other.m_56;
        m_96 = other.m_96;
        m_100 = other.m_100;
        m_104 = other.m_104;
        m_108 = other.m_108;
    }
    return *this;
}

SMapValueItem &SMapValueItem::operator=(const SMapValueItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}

CMapPosInfoCopy::CMapPosInfoCopy(const CMapPosInfoCopy &other)
    : m_0(other.m_0),
      m_4(other.m_4),
      m_8(other.m_8),
      m_12(other.m_12),
      m_16(other.m_16),
      m_20(other.m_20),
      m_24(other.m_24),
      m_28(other.m_28),
      m_32(other.m_32),
      m_36(other.m_36),
      m_44(other.m_44),
      m_48(other.m_48),
      m_52(other.m_52),
      m_56(other.m_56),
      m_60(other.m_60),
      m_64(other.m_64),
      m_68(other.m_68),
      m_84(other.m_84)
{
}

SMapLocationItem &SMapLocationItem::operator=(const SMapLocationItem &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_8 = other.m_8;
        m_36 = other.m_36;
        m_40 = other.m_40;
    }
    return *this;
}

CGMapTransformedObject &CGMapTransformedObject::operator=(const CGMapTransformedObject &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_120 = other.m_120;
        m_144 = other.m_144;
        m_160 = other.m_160;
        m_164 = other.m_164;
    }
    return *this;
}

CGNavMapAppAttributeK &CGNavMapAppAttributeK::operator=(const CGNavMapAppAttributeK &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
        m_68 = other.m_68;
    }
    return *this;
}

MapViewportSetting::MapViewportSetting(const MapViewportSetting &other)
    : m_0(other.m_0),
      m_8(other.m_8),
      m_12(other.m_12)
{
}

SMapStringListItem &SMapStringListItem::operator=(const SMapStringListItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

SMapPartItem &SMapPartItem::operator=(const SMapPartItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SMapKeyValue &SMapKeyValue::operator=(const SMapKeyValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
