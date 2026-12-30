/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotWayPointTracer.h"

int distanceY(const SNavPoint *from, const SNavPoint *to) __asm__("FUN_0827c450");
int distanceY(const SNavPoint *from, const SNavPoint *to)
{
    int result;
    if (!from) {
        result = 0;
    } else {
        if (!to) {
            result = 0;
            return result;
        }
        result = from->m_y - to->m_y;
    }
    return result;
}
