/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CWay.h"

const CWayPosition &CWayInfoData::getEnd()
{
    return m_end;
}

const CWayPosition &CWayInfoData::getStart()
{
    return m_start;
}

int CWayInfoData::getAlternative()
{
    return m_alternative;
}

int CWayInfoData::isLoaded()
{
    return m_loaded;
}

int CWay::getTripSegment()
{
    return m_segment;
}

int CWay::getRoute()
{
    return m_length;
}
