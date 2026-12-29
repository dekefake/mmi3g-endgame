/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN15CGdbTileContentC1Ev=0x0924fc4c _ZN15CGdbElementTextD1Ev=0x09252280 */

class CGdbElementText {
public:
    ~CGdbElementText();

    int m_0[11];
    int m_44;
};

class CGdbTileContent {
public:
    CGdbTileContent();

    short m_0;
    short m_2;
    short m_4;
    short m_6;
    short m_8;
    short m_10;
    short m_12;
    signed char m_14;
    signed char m_15;
    signed char m_16;
    signed char m_17;
    short m_18;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

CGdbTileContent::CGdbTileContent()
{
    m_14 = 0;
    m_12 = 0;
    m_15 = 0;
    m_2 = -1;
    m_4 = 0;
    m_6 = 0;
    m_8 = 0;
    m_10 = 0;
    m_16 = 0;
    m_17 = 0;
    m_0 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
}

CGdbElementText::~CGdbElementText()
{
    m_44 = 0;
}
