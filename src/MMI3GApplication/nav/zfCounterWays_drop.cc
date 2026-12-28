/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
#include "zfCounterWays.h"

extern const char s_twoCounterWays[] __asm__("s_094686d8");

short adjustTurn(short *count, short turn, short start, short end) __asm__("FUN_082c8cb8");
int isOnRoute(void *route, int way) __asm__("FUN_08298924");

static inline int kindOf(int flags)
{
    return flags & 7168;
}

static inline int isMotorway(const SCrossWay *way)
{
    return kindOf(way->m_flags) == 5120;
}

static inline int isBoth(int first, int second)
{
    return first & second;
}

void dropCounterWays(short *count, void *route, SCross *cross, SCounterWay *ways)
{
    const SCrossWay *way = &cross->m_way;
    short i;
    int found = findCounterWay(count, cross, way, way->m_isForward + ((way->m_flags >> 3) & 3) == 2, 0);
    if (!found) {
        int first = findCounterWay(count, cross, way, way->m_isForward + ((way->m_flags >> 3) & 3) == 2, 1);
        int second = findCounterWay(count, cross, way, way->m_isForward + ((way->m_flags >> 3) & 3) == 2, 2);
        if (isBoth(first != 0, second != 0) && first != second) {
            rgTrace(s_infoTrace, s_twoCounterWays, cross->m_way.m_id, first, second);
            takeCounterWay(count, cross, ways, first, &way->m_id, &cross->m_to);
            found = second;
        }
    }
    if (found == cross->m_next.m_id) {
        cross->m_isShifted = 0;
    } else {
        cross->m_isShifted = 1;
        takeCounterWay(count, cross, ways, found, &cross->m_way.m_id, &cross->m_to);
    }
    cross->m_turn = adjustTurn(count, cross->m_turn, cross->m_from, cross->m_to);
    for (i = 0; i < *count; i++) {
        if (!isSet(ways[i].m_flags, 512)) {
            found = findCounterWay(count, cross, &ways[i].m_way, (ways[i].m_flags >> 8) & 1, 0);
            if (found) {
                takeCounterWay(count, cross, ways, found, &ways[i].m_way.m_id, &ways[i].m_end);
                ways[i].m_turn = adjustTurn(count, ways[i].m_turn, ways[i].m_start, ways[i].m_end);
            }
        }
    }
    if (isOnRoute(route, cross->m_index) || isOnRoute(route, cross->m_wayIndex)) {
        for (i = 0; i < *count; i++) {
            int bit = 512;
            const SCrossWay *next = &cross->m_next;
            const SCrossWay *own = &cross->m_way;
            if (!isSet(ways[i].m_flags, bit) && kindOf(ways[i].m_way.m_flags) == 5120) {
                if (isSet(ways[i].m_flags, 128)) {
                    ways[i].m_flags |= bit;
                } else {
                    __asm__("");
                    if (!isSet(ways[i].m_flags, 64) && isMotorway(next) && isMotorway(own))
                        ways[i].m_flags |= bit;
                }
            }
        }
    }
}
