/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct SNavValue5;

template <class T> class CHBList {
public:
    int m_data[20];
};

int operator==(const CHBList<SNavValue5> &a, const CHBList<SNavValue5> &b) __asm__("FUN_08141bd8");

class CGNavAppAttributeG {
public:
    int operator==(const CGNavAppAttributeG &other) const __asm__("FUN_08141c04");

private:
    CHBList<SNavValue5> m_values;
    int m_80;
    int m_84;
};

int CGNavAppAttributeG::operator==(const CGNavAppAttributeG &other) const
{
    return m_80 == other.m_80 && m_84 == other.m_84 && m_values == other.m_values;
}

struct SNavFourValues {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavDistanceInfo : public SNavFourValues {
public:
    bool operator==(const CNavDistanceInfo &other) const __asm__("FUN_08335714");
};

class CNavTimeInfo : public SNavFourValues {
public:
    bool operator==(const CNavTimeInfo &other) const __asm__("FUN_08335c04");
};

bool CNavDistanceInfo::operator==(const CNavDistanceInfo &other) const
{
    if (this == &other)
        return true;
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_12 == other.m_12;
}

bool CNavTimeInfo::operator==(const CNavTimeInfo &other) const
{
    if (this == &other)
        return true;
    return m_0 == other.m_0 && m_4 == other.m_4 && m_8 == other.m_8 && m_12 == other.m_12;
}
