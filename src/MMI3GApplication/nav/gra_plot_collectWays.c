/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -Isrc/MMI3GApplication/nav */
#include "gra_iz.h"

static inline int canReadWay(int way, int direction, SGraWayInfo *info)
{
    if (readWay(way, direction ^ 1, info) == 0)
        return 1;
    return 0;
}

static inline int hasFlag(unsigned int flags, int bit)
{
    return (flags >> bit) & 1;
}

int collectWays(SGraPlot *plot, const SGraSettings *settings)
{
    int error = 0;
    int i;
    if (plot->m_isRoundabout) {
        SGraWayInfo info;
        int way = 0;
        int last = routeAmount - 1;
        int direction = 0;
        int state = 0;
        sideAmount = 0;
        for (i = last; i >= 0; i--) {
            int mask = WAY_MASK;
            if (canReadWay(routeWays[i] & mask, routeWays[i] & DIRECTION_MASK, &info)) {
                if (info.m_class & NO_CLASS) {
                    way = routeWays[i] & mask;
                    direction = routeWays[i] & DIRECTION_MASK;
                    if (state == 0) {
                        int entryWay = i == last ? plot->m_targetWay : routeWays[i + 1] & mask;
                        plot->m_entryWay = entryWay;
                        state = 1;
                    }
                } else if (state == 1) {
                    plot->m_exitWay = routeWays[i] & mask;
                    state = 2;
                    break;
                }
            }
        }
        if (state == 2) {
            error = findRoundabout(plot, way, direction);
            if (error)
                return error;
        }
    }
    for (i = 0; i < routeAmount; i++) {
        ways[wayAmount] = routeWays[i] & WAY_MASK;
        wayDirections[wayAmount] = routeWays[i] & DIRECTION_MASK;
        wayFlags[wayAmount] = 1;
        wayAmount++;
    }
    int amount = wayAmount;
    if (!amount)
        return 5;
    if (sideAmount && sideAmount + amount < WAY_AMOUNT) {
        for (i = 0; i < sideAmount; i++) {
            int j;
            int isKnown = 0;
            for (j = 0; j < amount; j++) {
                if (sideWays[i] == ways[j]) {
                    wayFlags[j] |= 32;
                    isKnown = 1;
                    break;
                }
            }
            if (!isKnown) {
                ways[wayAmount] = sideWays[i];
                wayDirections[wayAmount] = sideDirections[i];
                wayFlags[wayAmount] = sideFlags[i];
                wayAmount++;
            }
        }
        sideAmount = 0;
        for (i = 0; i < amount; i++) {
            if (hasFlag(wayFlags[i], 5))
                plot->m_entryWay = ways[i];
        }
    }
    return 0;
}
