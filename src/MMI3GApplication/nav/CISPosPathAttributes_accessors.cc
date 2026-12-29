/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISPosPath.h"

int CISPosPathAttributes::get20()
{
    return (m_link->m_road.m_class & 768) != 0;
}

int CISPosPathAttributes::isTunnel()
{
    return (m_link->m_road.m_flags & 1536) != 0;
}

int CISPosPathAttributes::get48()
{
    return (m_link->m_road.m_flags & 22020096) != 0;
}
