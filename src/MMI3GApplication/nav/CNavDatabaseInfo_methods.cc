/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CNavDatabaseInfoC1ERK12CInstalledDB=0x085895dc _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CInstalledDB;

class CNavDatabaseInfo {
public:
    CNavDatabaseInfo(const CInstalledDB &installedDB);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    int m_24;
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08590a98");

    char m_data[4];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08590ad8");

    short m_0;
    char m_unused2[2];
    SData m_4;
};

class CInstalledDB {
public:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    int m_24;
};

CNavDatabaseInfo::CNavDatabaseInfo(const CInstalledDB &installedDB)
    : m_0(installedDB.m_0), m_4(installedDB.m_4), m_8(installedDB.m_8), m_12(installedDB.m_12), m_16(installedDB.m_16), m_20(installedDB.m_20), m_24(installedDB.m_24)
{
}

SData2 &SData2::operator=(const SData2 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    return *this;
}
