/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcWindowEntryC1EP9CHBStringii=0x080df220 */
#include "CHBString.h"

class CTmcMessageRequests {
public:
    CTmcMessageRequests &operator=(const CTmcMessageRequests &other) __asm__("FUN_080de1d4");

    char m_data0[32];
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_080de214");

    CTmcMessageRequests m_0;
    int m_32;
    int m_36;
    int m_40;
};

class CTmcWindowEntry {
public:
    CTmcWindowEntry(CHBString *text, int value, int value2);

    CHBString m_0;
    int m_4;
    int m_8;
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_080df8dc");

    CHBString m_0;
    int m_4;
    int m_8;
};

class CFieldA {
public:
    CFieldA &operator=(const CFieldA &other) __asm__("FUN_080d6bd4");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_080e0ed0");

    int m_0;
    int m_4;
    CFieldA m_8;
};

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    return *this;
}

CTmcWindowEntry::CTmcWindowEntry(CHBString *text, int value, int value2)
{
    m_0 = *text;
    m_4 = value;
    m_8 = value2;
}

SData2 &SData2::operator=(const SData2 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
