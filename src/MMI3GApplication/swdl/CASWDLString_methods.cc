/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN34CASWDLLogUnusualEventWriterObject2C1Eii=0x0868de84 _ZN5SDataC1Ev=0x0868dea4 */

class CSwdlString {
public:
    CSwdlString();
    ~CSwdlString();

    char m_data0[12];
};

class CASWDLLogUnusualEventWriterObject2 {
public:
    CASWDLLogUnusualEventWriterObject2(int, int);
    ~CASWDLLogUnusualEventWriterObject2();

    char m_data[4];
};

class SData {
public:
    SData();

    CSwdlString m_0;
    signed char m_12;
    char m_unused13[3];
    int m_16;
    CSwdlString m_20;
    CSwdlString m_32;
    int m_44;
    CASWDLLogUnusualEventWriterObject2 m_48;
};

class CASWDLString {
public:
    CASWDLString &operator=(const CASWDLString &other) __asm__("FUN_086d31a4");

    char m_unused0[12];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

int assignText(CASWDLString &, const CASWDLString &) __asm__("FUN_08609dd0");

SData::SData()
    : m_12(0), m_16(3), m_44(0), m_48(2, 1)
{
}

CASWDLString &CASWDLString::operator=(const CASWDLString &other)
{
    assignText(*this, other);
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    return *this;
}
