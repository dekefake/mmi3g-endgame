/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CVolumeDataC1Ev=0x0838e898 _ZN11CTrebleDataC1Ev=0x0838e8e8 _ZN9CBassDataC1Ev=0x0838e938 _ZN12CBalanceDataC1Ev=0x0838e988 _ZN10CFaderDataC1Ev=0x0838e9d8 _ZN13CSurroundDataC1Ev=0x0838ea28 _ZN15CForegroundDataC1Ev=0x0838ea70 _ZN15CForegroundDataD1Ev=0x0838eaa8 */

class CBalanceData {
public:
    CBalanceData();

    int m_0;
    int m_4;
    signed char m_8;
};

class CBassData {
public:
    CBassData();

    int m_0;
    int m_4;
    signed char m_8;
};

class CFaderData {
public:
    CFaderData();

    int m_0;
    int m_4;
    signed char m_8;
};

class CForegroundData {
public:
    CForegroundData();
    ~CForegroundData();

    int m_0;
    int m_4;
    int m_8;
};

class CSurroundData {
public:
    CSurroundData();

    int m_0;
    int m_4;
    int m_8;
};

class CTrebleData {
public:
    CTrebleData();

    int m_0;
    int m_4;
    signed char m_8;
};

class CVolumeData {
public:
    CVolumeData();

    int m_0;
    int m_4;
    signed char m_8;
};

CVolumeData::CVolumeData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 0;
}

CTrebleData::CTrebleData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 0;
}

CBassData::CBassData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 0;
}

CBalanceData::CBalanceData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 0;
}

CFaderData::CFaderData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 0;
}

CSurroundData::CSurroundData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 255;
}

CForegroundData::CForegroundData()
{
    m_0 = -2;
    m_4 = -2;
    m_8 = 0;
}

CForegroundData::~CForegroundData()
{
}
