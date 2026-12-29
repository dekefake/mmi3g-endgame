/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    int m_data;
};

struct CHBByteBuffer {
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    int m_data[6];
};

struct CSyncSource {
    CSyncSource &operator=(const CSyncSource &other) __asm__("FUN_081c4388");

    int m_data;
};

struct CPartcafac {
    CPartcafac &operator=(const CPartcafac &other) __asm__("FUN_081cafac");

    int m_data;
};

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

    int m_data;
};

struct CHBPairList {
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    int m_data;
};

struct CPartd61a8 {
    CPartd61a8 &operator=(const CPartd61a8 &other) __asm__("FUN_081d61a8");

    int m_data[3];
};

struct SOptionWords256 {
    SOptionWords256 &operator=(const SOptionWords256 &other) __asm__("FUN_0820041c");

    int m_data;
};

struct CSectionOptionsValue {
    CSectionOptionsValue &operator=(const CSectionOptionsValue &other) __asm__("FUN_08200470");

    int m_data;
};

struct SNavBufferItem {
    SNavBufferItem &operator=(const SNavBufferItem &other) __asm__("FUN_081b2028");

    int m_0;
    int m_4;
    short m_8;
    CHBString m_12;
    int m_16;
    CHBByteBuffer m_20;
    int m_44;
};

struct CSyncSourceItem {
    CSyncSourceItem &operator=(const CSyncSourceItem &other) __asm__("FUN_081c43e0");

    char m_0;
    CSyncSource m_4;
};

struct SSourceBufferItem {
    SSourceBufferItem &operator=(const SSourceBufferItem &other) __asm__("FUN_081c8e48");

    char m_0;
    CHBByteBuffer m_4;
};

struct SSourceValueItem {
    SSourceValueItem &operator=(const SSourceValueItem &other) __asm__("FUN_081cafec");

    char m_0;
    CPartcafac m_4;
};

struct CNavParam20 {
    CNavParam20 &operator=(const CNavParam20 &other) __asm__("FUN_081cfc14");

    char m_0;
    char m_1;
};

struct CNavParam17 {
    CNavParam17 &operator=(const CNavParam17 &other) __asm__("FUN_081cfe5c");

    short m_0;
    CHBByteBuffer m_4;
};

struct CNavParam21 {
    CNavParam21 &operator=(const CNavParam21 &other) __asm__("FUN_081cfed4");

    char m_0;
    CHBByteBuffer m_4;
};

struct CNavRouteValue {
    CNavRouteValue &operator=(const CNavRouteValue &other) __asm__("FUN_081d2a8a");

    char m_0;
    int m_4;
    char m_8;
    int m_12;
};

struct CNavPositionValue {
    CNavPositionValue &operator=(const CNavPositionValue &other) __asm__("FUN_081d5d24");

    int m_0;
    int m_4;
    short m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CNavLocation m_36;
};

struct CNavParam25 {
    CNavParam25 &operator=(const CNavParam25 &other) __asm__("FUN_081d7d30");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBPairList m_16;
};

struct CZoomFormat {
    CZoomFormat &operator=(const CZoomFormat &other) __asm__("FUN_081dba30");

    CPartd61a8 m_0;
    CPartd61a8 m_12;
    CPartd61a8 m_24;
    CPartd61a8 m_36;
};

struct CWaypointDirection {
    CWaypointDirection &operator=(const CWaypointDirection &other) __asm__("FUN_081de704");

    char m_0;
    char m_1;
};

struct COptionWords {
    COptionWords &operator=(const COptionWords &other) __asm__("FUN_08200448");

    int m_0;
    SOptionWords256 m_4;
};

struct CSectionOptions {
    CSectionOptions &operator=(const CSectionOptions &other) __asm__("FUN_08200488");

    int m_0;
    CSectionOptionsValue m_4;
};

SNavBufferItem &SNavBufferItem::operator=(const SNavBufferItem &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_44 = other.m_44;
    return *this;
}

CSyncSourceItem &CSyncSourceItem::operator=(const CSyncSourceItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SSourceBufferItem &SSourceBufferItem::operator=(const SSourceBufferItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SSourceValueItem &SSourceValueItem::operator=(const SSourceValueItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CNavParam20 &CNavParam20::operator=(const CNavParam20 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
    }
    return *this;
}

CNavParam17 &CNavParam17::operator=(const CNavParam17 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CNavParam21 &CNavParam21::operator=(const CNavParam21 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CNavRouteValue &CNavRouteValue::operator=(const CNavRouteValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CNavPositionValue &CNavPositionValue::operator=(const CNavPositionValue &other)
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
    }
    return *this;
}

CNavParam25 &CNavParam25::operator=(const CNavParam25 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}

CZoomFormat &CZoomFormat::operator=(const CZoomFormat &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_12 = other.m_12;
        m_24 = other.m_24;
        m_36 = other.m_36;
    }
    return *this;
}

CWaypointDirection &CWaypointDirection::operator=(const CWaypointDirection &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
    }
    return *this;
}

COptionWords &COptionWords::operator=(const COptionWords &other)
{
    if (this != &other) {
        m_4 = other.m_4;
    }
    return *this;
}

CSectionOptions &CSectionOptions::operator=(const CSectionOptions &other)
{
    if (this != &other) {
        m_4 = other.m_4;
    }
    return *this;
}
