/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "SotWayPoint.h"

void SotWayPointList::rewind()
{
    m_position = 0;
}

int SotWayPointList::position() const
{
    return m_position;
}
