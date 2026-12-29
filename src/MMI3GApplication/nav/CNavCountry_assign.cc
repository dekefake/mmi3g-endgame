/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSGNavAppData.h"

CNavCountry &CNavCountry::operator=(const CNavCountry &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_1 = other.m_1;
    }
    return *this;
}

CNavTextInfo &CNavTextInfo::operator=(const CNavTextInfo &other)
{
    if (this != &other) {
        m_8 = other.m_8;
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
