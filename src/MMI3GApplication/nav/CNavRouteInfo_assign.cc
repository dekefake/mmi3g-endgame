/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSGNavAppData.h"

CNavRouteInfo &CNavRouteInfo::operator=(const CNavRouteInfo &other)
{
    if (this != &other) {
        m_0[0] = other.m_0[0];
        m_0[1] = other.m_0[1];
        m_0[2] = other.m_0[2];
        m_0[3] = other.m_0[3];
        m_entries = other.m_entries;
    }
    return *this;
}
