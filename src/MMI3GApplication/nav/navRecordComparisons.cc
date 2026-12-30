/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CNavConfiguration {
public:
    int operator==(const CNavConfiguration &other) const __asm__("FUN_083366f8");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

int CNavConfiguration::operator==(const CNavConfiguration &other) const
{
    return m_4 == other.m_0 && m_0 == other.m_4 && m_8 == other.m_8 && m_12 == other.m_12 && m_16 == other.m_16 && m_20 == other.m_20
        && m_24 == other.m_24 && m_28 == other.m_28 && m_32 == other.m_32 && m_36 == other.m_36 && m_40 == other.m_40 && m_44 == other.m_44
        && m_48 == other.m_48 && m_52 == other.m_52 && m_56 == other.m_56 && m_60 == other.m_60;
}

class CNavZoomInfo {
public:
    int operator==(const CNavZoomInfo &other) const __asm__("FUN_083394e4");

private:
    int m_0;
    int m_4;
    char m_8;
    short m_10;
    int m_12;
};

int CNavZoomInfo::operator==(const CNavZoomInfo &other) const
{
    if (this == &other)
        return 1;
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_10 == other.m_10 && m_12 == other.m_12;
}

class SSPHNavigationStubAttr2 {
public:
    int operator==(const SSPHNavigationStubAttr2 &other) const __asm__("FUN_085cc3f8");

private:
    int m_0;
    int m_4;
    char m_8;
    short m_10;
    int m_12;
};

int SSPHNavigationStubAttr2::operator==(const SSPHNavigationStubAttr2 &other) const
{
    if (this == &other)
        return 1;
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_10 == other.m_10 && m_12 == other.m_12;
}

class CNavVoiceList {
public:
    int operator==(const CNavVoiceList &other) const __asm__("FUN_0834562c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

int CNavVoiceList::operator==(const CNavVoiceList &other) const
{
    return m_12 == other.m_12 && m_4 == other.m_4 && m_8 == other.m_8 && m_0 == other.m_0;
}

class SNavRecord4 {
public:
    int operator==(const SNavRecord4 &other) const __asm__("FUN_085ceb98");

private:
    int m_0;
    char m_4;
    char m_5;
};

int SNavRecord4::operator==(const SNavRecord4 &other) const
{
    return m_0 == other.m_0 && m_4 == other.m_4 && m_5 == other.m_5;
}

struct CNavSegmentID {
    int m_data[2];
};

int hbListEquals(const CNavSegmentID *left, const CNavSegmentID *right, int count) __asm__("FUN_085cca7c");

class CNavSegmentIDList {
public:
    int operator==(const CNavSegmentIDList &other) const __asm__("FUN_085ccaf4");

private:
    int m_count;
    int m_capacity;
    CNavSegmentID *m_data;
};

int CNavSegmentIDList::operator==(const CNavSegmentIDList &other) const
{
    int count = m_count;
    if (count == other.m_count) {
        if (count == 0)
            return 1;
        return hbListEquals(m_data, other.m_data, count);
    }
    return 0;
}
