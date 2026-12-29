/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavRingIdListC2Ei=0x08072908 _ZN5SDataC1Eii=0x085b0578 */

class CNavRingIdList {
public:
    CNavRingIdList(int);

    char m_data0[16];
};

class SData : public CNavRingIdList {
public:
    SData(int value2, int value);

    int m_16;
};

class CHBPairList {
public:
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    char m_data0[16];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_085b05cc");

    char m_data0[16];
};

class CTmcEventText {
public:
    CTmcEventText &operator=(const CTmcEventText &other) __asm__("FUN_085b060c");

    char m_unused0[4];
    CHBPairList m_4;
    SData2 m_20;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

SData::SData(int value2, int value)
    : CNavRingIdList(value), m_16(value2)
{
}

CTmcEventText &CTmcEventText::operator=(const CTmcEventText &other)
{
    m_4 = other.m_4;
    m_20 = other.m_20;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}
