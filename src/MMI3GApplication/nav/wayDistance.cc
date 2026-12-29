/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "gra_iz.h"

int projectDistance(int from, unsigned short fromScale, int to, unsigned short toScale) __asm__("FUN_0827c60c");
int pointDistance(int x, int y) __asm__("FUN_08e80968");
struct SScaledPoint {
    int m_x;
    int m_y;
    short m_direction;
    unsigned short m_scale;
};

int wayDistance(const SGraWayPoint *from, const SGraWayPoint *to) __asm__("FUN_0827c6ac");
int wayDistance(const SGraWayPoint *from, const SGraWayPoint *to)
{
    if (from) {
        if (to) {
            const SScaledPoint *start = (const SScaledPoint *)from;
            const SScaledPoint *end = (const SScaledPoint *)to;
            int x = projectDistance(start->m_x, start->m_scale, end->m_x, end->m_scale);
            return pointDistance(x, start->m_y - end->m_y);
        }
    }
    return 0;
}
