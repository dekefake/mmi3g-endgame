/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CLwtColumnsC1Ev=0x08ccdc4c _ZN18CLwtTBMRankingListC1Ev=0x08f14328 _ZN24CLwtTBMRankingListMemberC1Ev=0x08f13fa4 strlen=0x0804cc08 */

class CLwtColumns {
public:
    CLwtColumns();

    char m_data0[4436];
};

class CLwtTBMRankingList {
public:
    CLwtTBMRankingList();
    int reset0() __asm__("FUN_08f10d7a");
    void initialize(int pool, int iterator, int columns, int target) __asm__("FUN_08f14170");

    char m_unused0[10724];
    int m_10724;
    int m_10728;
    int m_10732;
    int m_10736;
    char m_unused10740[360];
};

class CLwtTBMRankingListMember {
public:
    CLwtTBMRankingListMember();

    CLwtColumns m_0;
    CLwtTBMRankingList m_4436;
    CLwtColumns m_15536;
    CLwtColumns m_19972;
};

class CISLitLocation {
public:
    void reset() __asm__("FUN_08cc734a");

    char m_data0[8];
};

class CLwtCountryDetails {
public:
    void reset2() __asm__("FUN_08f14f88");

    char m_unused0[16];
    CISLitLocation m_16;
    signed char m_24;
    char m_unused25[15];
    signed char m_40;
    char m_unused41[15];
    signed char m_56;
    char m_unused57[15];
    signed char m_72;
    char m_unused73[15];
    signed char m_88;
    char m_unused89[119];
    signed char m_208;
};

class SData {
public:
    char m_data[4];
};

class CLwtPhonemeItem {
public:
    int getSize() __asm__("FUN_08f1a82c");

    char m_unused0[124];
    SData m_124;
};

extern "C" {
int strlen(SData *);
}

CLwtTBMRankingListMember::CLwtTBMRankingListMember()
{
}

void CLwtTBMRankingList::initialize(int pool, int iterator, int columns, int target)
{
    m_10732 = pool;
    m_10736 = iterator;
    m_10724 = columns;
    m_10728 = target;
    reset0();
}

void CLwtCountryDetails::reset2()
{
    m_16.reset();
    m_24 = 0;
    m_40 = 0;
    m_56 = 0;
    m_72 = 0;
    m_88 = 0;
    m_208 = 0;
}

int CLwtPhonemeItem::getSize()
{
    return strlen(&m_124) + 125;
}
