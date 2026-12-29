/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12Browser7BaseC2Ei=0x083a6ab4 _ZN13CBrowserMsg25C1EiRKiRK9CHBStringS1_=0x083a74c0 _ZN2BXC1ERKS_=0x08c7aa38 _ZN5SDataC1EiRKiS1_S1_=0x083a7434 _ZN6SData2C1EiRK9CHBStringS2_S2_=0x083a7570 _ZN6SData3C1EiRK9CHBStringRKi=0x083a764c _ZN7BMsg590C1EiRK9CHBStringS2_iii=0x083ac590 _ZN8BMsg6354C1EiP2BXP9CHBStringii=0x083a6354 _ZN8BMsg7054C1EiRK9CHBStringS2_S2_S2_S2_PS0_S2_=0x083a7054 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV13CBrowserMsg25=0x094eb504 _ZTV5SData=0x094eb4f4 _ZTV6SData2=0x094eb514 _ZTV6SData3=0x094eb524 _ZTV7BMsg590=0x094ec520 _ZTV8BMsg6354=0x094eb0c4 _ZTV8BMsg7054=0x094eb450 */
#pragma interface

class Browser7Base {
public:
    Browser7Base(int);
    ~Browser7Base();
    virtual void vf00();

    char m_unused4[8];
};

class BX {
public:
    BX(const BX &other);
    ~BX();

    char m_data0[4];
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class BMsg6354 : public Browser7Base {
public:
    BMsg6354(int value, BX *bx, CHBString *text, int value2, int value3);

    BX m_12;
    CHBString m_16;
    int m_20;
    int m_24;
};

class BMsg7054 : public Browser7Base {
public:
    BMsg7054(int value, const CHBString &text, const CHBString &text2, const CHBString &text3, const CHBString &text4, const CHBString &text5, CHBString *text6, const CHBString &text7);

    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
};

class SData : public Browser7Base {
public:
    SData(int value, const int &value2, const int &value3, const int &value4);

    int m_12;
    int m_16;
    int m_20;
};

class CBrowserMsg25 : public Browser7Base {
public:
    CBrowserMsg25(int value, const int &value2, const CHBString &text, const int &value3);

    int m_12;
    CHBString m_16;
    int m_20;
};

class SData2 : public Browser7Base {
public:
    SData2(int value, const CHBString &text, const CHBString &text2, const CHBString &text3);

    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class SData3 : public Browser7Base {
public:
    SData3(int value, const CHBString &text, const int &value2);

    CHBString m_12;
    int m_16;
};

class BMsg590 : public Browser7Base {
public:
    BMsg590(int value, const CHBString &text, const CHBString &text2, int value2, int value3, int value4);

    CHBString m_12;
    CHBString m_16;
    int m_20;
    int m_24;
    int m_28;
};

BMsg6354::BMsg6354(int value, BX *bx, CHBString *text, int value2, int value3)
    : Browser7Base(value), m_12(*bx), m_16(*text), m_20(value2), m_24(value3)
{
}

BMsg7054::BMsg7054(int value, const CHBString &text, const CHBString &text2, const CHBString &text3, const CHBString &text4, const CHBString &text5, CHBString *text6, const CHBString &text7)
    : Browser7Base(value), m_12(text), m_16(text2), m_20(text3), m_24(text4), m_28(text5), m_32(*text6), m_36(text7)
{
}

SData::SData(int value, const int &value2, const int &value3, const int &value4)
    : Browser7Base(value), m_12(value2), m_16(value3), m_20(value4)
{
}

CBrowserMsg25::CBrowserMsg25(int value, const int &value2, const CHBString &text, const int &value3)
    : Browser7Base(value), m_12(value2), m_16(text), m_20(value3)
{
}

SData2::SData2(int value, const CHBString &text, const CHBString &text2, const CHBString &text3)
    : Browser7Base(value), m_12(text), m_16(text2), m_20(text3)
{
}

SData3::SData3(int value, const CHBString &text, const int &value2)
    : Browser7Base(value), m_12(text), m_16(value2)
{
}

BMsg590::BMsg590(int value, const CHBString &text, const CHBString &text2, int value2, int value3, int value4)
    : Browser7Base(value), m_12(text), m_16(text2), m_20(value2), m_24(value3), m_28(value4)
{
}
