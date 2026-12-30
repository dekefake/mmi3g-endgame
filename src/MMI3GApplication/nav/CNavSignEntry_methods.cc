/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SHbListBox7C1ERKS_=0x0856abfc _ZN13CatalogFieldKC1Ev=0x08573ff4 _ZN13SNavListCopy4C1ERKS_=0x08574c64 _ZN17CRouteDescriptionC1ERKS_=0x08577e08 _ZN21CCalculatedRouteCostsC1Ev=0x0856a2ac _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CCalculatedRouteCosts {
public:
    CCalculatedRouteCosts();
    ~CCalculatedRouteCosts();

    char m_data0[72];
};

class CatalogFieldK {
public:
    CatalogFieldK();

    CCalculatedRouteCosts m_0;
    CCalculatedRouteCosts m_72;
};

class SNavListCopy4 {
public:
    SNavListCopy4(const SNavListCopy4 &other);

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CHBString m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    CHBString m_52;
    CHBString m_56;
};

class SHbListBox7 {
public:
    SHbListBox7(const SHbListBox7 &other);
    ~SHbListBox7();

    char m_data0[128];
};

class CRouteDescription {
public:
    CRouteDescription(const CRouteDescription &other);

    SHbListBox7 m_0;
    CHBString m_128;
    int m_132;
    int m_136;
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_085788e8");

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CHBString m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    CHBString m_52;
    CHBString m_56;
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08578ed8");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_08578f18");

    int m_0;
    int m_4;
    SData2 m_8;
};

CatalogFieldK::CatalogFieldK()
{
}

SNavListCopy4::SNavListCopy4(const SNavListCopy4 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40), m_44(other.m_44), m_48(other.m_48), m_52(other.m_52), m_56(other.m_56)
{
}

CRouteDescription::CRouteDescription(const CRouteDescription &other)
    : m_0(other.m_0), m_128(other.m_128), m_132(other.m_132), m_136(other.m_136)
{
}

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    return *this;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
