/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CNavExDevice.h"

void CNavRouteOptions::clear()
{
    m_4 = 0;
}

int CNavDiskList::size() const
{
    return m_size;
}

int CNavDeviationSegments::length() const
{
    return m_length;
}
