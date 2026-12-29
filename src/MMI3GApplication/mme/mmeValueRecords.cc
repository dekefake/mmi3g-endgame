/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMmeExploreResponse2Value1 {
    CMmeExploreResponse2Value1 &operator=(const CMmeExploreResponse2Value1 &other) __asm__("FUN_083f16e8");

    int m_data[14];
};

struct SMmeExploreItem {
    SMmeExploreItem &operator=(const SMmeExploreItem &other) __asm__("FUN_083f1728");

    int m_0;
    int m_4;
    long long m_8;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CMmeExploreResponse2Value1 m_32;
    int m_88;
};

struct CMmePlaybackAttribute0 {
    CMmePlaybackAttribute0 &operator=(const CMmePlaybackAttribute0 &other) __asm__("FUN_0845fc0c");

    long long m_0;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

struct CMmePlaybackAttribute11 {
    CMmePlaybackAttribute11 &operator=(const CMmePlaybackAttribute11 &other) __asm__("FUN_0845fd72");

    long long m_0;
    int m_8;
    int m_12;
};

SMmeExploreItem &SMmeExploreItem::operator=(const SMmeExploreItem &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_88 = other.m_88;
    return *this;
}

CMmePlaybackAttribute0 &CMmePlaybackAttribute0::operator=(const CMmePlaybackAttribute0 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
    }
    return *this;
}

CMmePlaybackAttribute11 &CMmePlaybackAttribute11::operator=(const CMmePlaybackAttribute11 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}
