/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISPos.h"

int CISPosHistory::rateOffRoad(CISPosFalt *falt)
{
    return !falt ? 360 : ((falt->m_distance.m_way >> 1) >> 1) + falt->m_distance.m_way + falt->m_92;
}

int CISPosHistory::rateHeading(CISPosFalt *falt)
{
    return !falt ? 360 : falt->m_distance.m_way + falt->m_distance.m_way + falt->m_distance.m_heading + falt->m_92;
}
