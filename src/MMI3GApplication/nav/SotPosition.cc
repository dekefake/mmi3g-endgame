/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "SotWayPoint.h"

void SotPosition::setLongitude(int longitude)
{
    m_longitude = longitude;
}

void SotPosition::setLatitude(int latitude)
{
    m_latitude = latitude;
}
