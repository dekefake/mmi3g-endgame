/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "scoutError.h"

extern const char s_noPosition[] __asm__("s_094279d0");

class CRouteVector;

struct SWayLink {
    int isClosed() const { return (m_flags & 0x18) == 0x18; }
    int getClass() const { return m_flags & 7; }
    unsigned short isOpenForward() const { return m_flags >> 31; }

    int m_way;
    int m_values[3];
    unsigned m_flags;
    int m_values2[8];
    short m_heading;
    signed char m_isReverse;
};

struct SWayLinks {
    int m_values[3];
    int m_way;
    int m_values2[13];
    short m_linkCount;
    SWayLink m_links[12];
};

int readWayLinks(int way, int isReverse, SWayLinks *links) __asm__("FUN_082700f0");
int seekWay(CRouteVector *route, int position) __asm__("FUN_08ecccc0");
int nextWay(CRouteVector *route) __asm__("FUN_08ecd28c");
int previousWay(CRouteVector *route) __asm__("FUN_08ecd320");
void skipCrossings(int *position, CRouteVector *route, unsigned count, int roadClass, short isBackward) __asm__("FUN_082475bc");

static inline unsigned getAccess(unsigned flags)
{
    return flags >> 3 & 3;
}

static inline int isOpenBackward(unsigned flags)
{
    return flags >> 15 & 1;
}

void skipCrossings(int *position, CRouteVector *route, unsigned count, int roadClass, short isBackward)
{
    SWayLinks links;
    int emptyWays = 0;
    int ways = 0;
    unsigned crossings = 0;
    if (!position) {
        SCOUT_ERROR(s_noPosition, 25, 742);
        return;
    }
    seekWay(route, *position - (isBackward ? 0 : 1));
    while (crossings < count) {
        int way;
        int id;
        int isReverse;
        if (isBackward) {
            way = previousWay(route);
            if (!way)
                break;
            id = way & 0xffff7ffe;
            isReverse = (way & 1) ^ 1;
        } else {
            way = nextWay(route);
            if (!way)
                break;
            id = way & 0xffff7ffe;
            isReverse = way & 1;
        }
        if (readWayLinks(id, isReverse, &links) == 0) {
            int i;
            int isFound = 0;
            for (i = 0; i < links.m_linkCount; i++) {
                if (links.m_links[i].getClass() <= roadClass && links.m_links[i].m_way != links.m_way) {
                    unsigned flags = links.m_links[i].m_flags;
                    if (isBackward) {
                        if (links.m_links[i].isClosed() || links.m_links[i].m_isReverse + (int)getAccess(flags) == 2
                            || isOpenBackward(flags) != 1)
                            continue;
                    } else {
                        if ((flags & 0x18) == 0x18 || getAccess(flags) - links.m_links[i].m_isReverse == 1
                            || links.m_links[i].isOpenForward() != 1)
                            continue;
                    }
                    if (isFound) {
                        crossings++;
                        emptyWays = 0;
                    } else {
                        isFound = 1;
                    }
                }
            }
        } else {
            emptyWays++;
            if (emptyWays > 29) {
                crossings++;
                emptyWays = 0;
            }
        }
        ways++;
    }
    if (isBackward)
        *position = *position - ways - 1;
    else
        *position += ways;
}
