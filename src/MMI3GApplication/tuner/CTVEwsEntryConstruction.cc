/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTIMRecordTimerC1Ev=0x0907c4b8 _ZN11Attribute56C1Ev=0x0907c4f2 _ZN11Attribute64C1Ev=0x0907c508 _ZN20CTIMMessageFrequencyC1Ev=0x0907c540 _ZN5Sub22C1Ev=0x0907c556 _ZN9CHBStringD2Ev=0x08077774 _ZN6K0db8ED1Ev=0x0907ca08 */

class Attribute56 {
public:
    Attribute56();

    signed char m_0;
    signed char m_1;
};

class Attribute64 {
public:
    Attribute64();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CTIMMessageFrequency {
public:
    CTIMMessageFrequency();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class CTIMRecordTimer {
public:
    CTIMRecordTimer();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    char m_3;
    int m_4;
};

class K0db8E : public CHBString {
public:
    ~K0db8E();
};

class Sub22 {
public:
    Sub22();

    signed char m_0;
    signed char m_1;
};

CTIMRecordTimer::CTIMRecordTimer()
{
    m_0 = -1;
    m_1 = 0;
    m_2 = 0;
    m_4 = 0;
}

Attribute56::Attribute56()
{
    m_0 = 0;
    m_1 = 0;
}

Attribute64::Attribute64()
{
    m_0 = 0;
    m_4 = 0;
}

CTIMMessageFrequency::CTIMMessageFrequency()
{
    m_0 = -1;
    m_4 = 0;
}

Sub22::Sub22()
{
    m_0 = 0;
    m_1 = 0;
}

K0db8E::~K0db8E()
{
}
