/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotWayPoint.h"

int SotWayPointList::usedCount() const
{
    return m_capacity - m_count - 8;
}

int SotWayPointList::isFull() const
{
    return m_capacity == m_count;
}

int SotWayPointList::freeCount() const
{
    return m_capacity - m_count;
}
