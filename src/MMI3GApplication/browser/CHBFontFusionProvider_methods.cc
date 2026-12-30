/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CNavStringListC1Ev=0x080642b0 _ZN29CHBFontFusionProviderMember52C1Ev=0x083bfc54 _ZN29CHBFontFusionProviderMember68C1Ev=0x083bfc74 _ZN29CHBFontFusionProviderMember84C1Ev=0x083bfc94 _ZN30CHBFontFusionProviderMember100C1Ev=0x083bfcb4 _ZN18CHBFontManagerItemC1Ev=0x083c691c _ZN21CHBFontFusionProviderC1Ev=0x083bfcd4 _ZN5SDataC1Ev=0x083c681c _ZTV18CHBFontManagerItem=0x094f4af8 _ZTV21CHBFontFusionProvider=0x094f1fd8 */
#pragma interface

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[16];
};

class CHBFontFusionProviderMember52 {
public:
    CHBFontFusionProviderMember52();
    ~CHBFontFusionProviderMember52();

    char m_data0[16];
};

class CHBFontFusionProviderMember68 {
public:
    CHBFontFusionProviderMember68();
    ~CHBFontFusionProviderMember68();

    char m_data0[16];
};

class CHBFontFusionProviderMember84 {
public:
    CHBFontFusionProviderMember84();
    ~CHBFontFusionProviderMember84();

    char m_data0[16];
};

class CHBFontFusionProviderMember100 {
public:
    CHBFontFusionProviderMember100();
    ~CHBFontFusionProviderMember100();

    char m_data0[16];
};

class CHBFontFusionProvider {
public:
    CHBFontFusionProvider();
    virtual void vf00();

    int m_4;
    CNavStringList m_8;
    CBthsIntList m_24;
    int m_40;
    int m_44;
    int m_48;
    CHBFontFusionProviderMember52 m_52;
    CHBFontFusionProviderMember68 m_68;
    CHBFontFusionProviderMember84 m_84;
    CHBFontFusionProviderMember100 m_100;
    CBthsIntList m_116;
    int m_132;
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[16];
};

class CHBFontManagerItem {
public:
    CHBFontManagerItem();
    virtual void vf00();

    SData m_4;
    CBthsIntList m_20;
    CNavStringList m_36;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_0806a1b8");

    char m_data[4];
};

class CBrowserGfErrors {
public:
    void reset() __asm__("FUN_083c7230");

    CHBString m_0;
};

extern CHBString g_text __asm__("d_094f4dd0");

CHBFontFusionProvider::CHBFontFusionProvider()
    : m_40(0), m_44(0), m_48(0)
{
    m_132 = 0;
    m_4 = 0;
}

CHBFontManagerItem::CHBFontManagerItem()
{
}

void CBrowserGfErrors::reset()
{
    m_0 = g_text;
}
