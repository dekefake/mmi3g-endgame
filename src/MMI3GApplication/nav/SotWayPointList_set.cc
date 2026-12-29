/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotWayPoint.h"

int copyBytes(void *target, const void *source, unsigned size) __asm__("FUN_08049910");

struct SWayPointData {
    int m_data[6];
};

struct SWayPoints {
    int m_0;
    SWayPointData *m_points;
    int m_count;
};

void SotWayPointList::set(int index, const SotWayPoint *point)
{
    SWayPoints *points = (SWayPoints *)this;
    if (points->m_count) {
        if (index < points->m_count) {
            if (points->m_points)
                copyBytes(points->m_points + index, point, sizeof(SWayPointData));
        }
    }
}
