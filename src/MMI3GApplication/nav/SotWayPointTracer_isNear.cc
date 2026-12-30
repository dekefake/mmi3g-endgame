/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotWayPointTracer.h"

int SotWayPointTracer::isNear(const SotWayPoint *left, const SotWayPoint *right) const
{
    int isMatch = !left || !right;
    if (isMatch)
        return 0;
    int longitude = left->longitude();
    if (longitude != right->longitude())
        return 0;
    int latitude = left->latitude();
    return latitude == right->latitude();
}

int SotWayPointTracer::isSamePlace(const SotWayPoint *left, const SotWayPoint *right) const
{
    int isMatch = !left || !right;
    if (isMatch)
        return 0;
    int time = left->time();
    return time == right->time();
}
