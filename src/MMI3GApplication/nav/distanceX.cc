/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotWayPointTracer.h"

int projectDistance(int from, unsigned short fromScale, int to, unsigned short toScale) __asm__("FUN_0827c60c");

int distanceX(const SNavPoint *from, const SNavPoint *to) __asm__("FUN_0827c670");
int distanceX(const SNavPoint *from, const SNavPoint *to)
{
    if (from) {
        if (to)
            return projectDistance(from->m_x, from->m_scale, to->m_x, to->m_scale);
    }
    return 0;
}
