/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CISPos.h"

int CISPosCar::getSatelliteState()
{
    return m_satelliteState;
}

int CISPosCar::isDrivingLeft()
{
    return m_drivingLeft;
}

int CISPosCar::isTurning()
{
    return m_turning;
}

int CISPosCar::isRestarting()
{
    return m_restarting;
}

IPathMap *CISPosMainObj::getMap()
{
    return m_map;
}
