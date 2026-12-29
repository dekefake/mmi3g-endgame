/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationC1ERKS_=0x08343194 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN19CNavLocationDetailsC1ERK12CNavLocationRK9CHBString=0x08345384 _ZN19CNavLocationDetailsC1ERK12CNavLocationS2_S2_RK9CHBString=0x08345338 _ZN19CNavLocationDetailsC1ERKS_=0x083453cc _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CNavLocation {
public:
    CNavLocation();
    CNavLocation(const CNavLocation &other);
    ~CNavLocation();
    int clear() __asm__("FUN_08343ec4");
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data0[32];
};

class CNavLocationDetails {
public:
    CNavLocationDetails(const CNavLocation &navLocation, const CNavLocation &navLocation2, const CNavLocation &navLocation3, const CHBString &text);
    CNavLocationDetails(const CNavLocation &navLocation, const CHBString &text);
    CNavLocationDetails(const CNavLocationDetails &other);
    void setLocation(const CNavLocation &location) __asm__("FUN_08344ad4");

    CNavLocation m_0;
    CNavLocation m_32;
    CNavLocation m_64;
    CHBString m_96;
};

void CNavLocationDetails::setLocation(const CNavLocation &location)
{
    m_0 = location;
    m_32.clear();
    m_64.clear();
}

CNavLocationDetails::CNavLocationDetails(const CNavLocation &navLocation, const CNavLocation &navLocation2, const CNavLocation &navLocation3, const CHBString &text)
    : m_0(navLocation), m_32(navLocation2), m_64(navLocation3), m_96(text)
{
}

CNavLocationDetails::CNavLocationDetails(const CNavLocation &navLocation, const CHBString &text)
    : m_0(navLocation), m_96(text)
{
}

CNavLocationDetails::CNavLocationDetails(const CNavLocationDetails &other)
    : m_0(other.m_0), m_32(other.m_32), m_64(other.m_64), m_96(other.m_96)
{
}
