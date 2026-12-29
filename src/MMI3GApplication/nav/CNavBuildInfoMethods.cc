/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNavBuildInfo {
public:
    CNavBuildInfo &operator=(const CNavBuildInfo &other) __asm__("FUN_081cbdf0");

    int m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
};

class CSyncDeviceConfig {
public:
    int id() const __asm__("FUN_081cbcb4");

    int m_0;
    unsigned char m_id;
};

int CSyncDeviceConfig::id() const
{
    return m_id;
}

CNavBuildInfo &CNavBuildInfo::operator=(const CNavBuildInfo &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    return *this;
}
