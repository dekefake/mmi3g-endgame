/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

    int m_data[5];
};

struct CNavWayGuidance {
    CNavWayGuidance &operator=(const CNavWayGuidance &other) __asm__("FUN_08162844");

    int m_data;
};

struct CNavWaySegment {
    CNavWaySegment &operator=(const CNavWaySegment &other) __asm__("FUN_08162998");

    int m_0;
    CNavLocation m_4;
    int m_24;
    CNavLocation m_28;
    CNavLocation m_48;
    int m_68;
    char m_72;
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    CNavWayGuidance m_92;
};

CNavWaySegment &CNavWaySegment::operator=(const CNavWaySegment &other)
{
    if (&other != this) {
        m_4 = other.m_4;
        m_68 = other.m_68;
        m_28 = other.m_28;
        m_48 = other.m_48;
        m_72 = other.m_72;
        m_24 = other.m_24;
        m_76 = other.m_76;
        m_80 = other.m_80;
        m_84 = other.m_84;
        m_88 = other.m_88;
        m_92 = other.m_92;
    }
    return *this;
}
