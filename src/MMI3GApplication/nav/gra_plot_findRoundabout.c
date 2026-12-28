/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 __movstrSI12_i4=0x0804d180 */
#include "gra_iz.h"

#define END(info) (*&(info).m_end)

int findRoundabout(SGraPlot *plot, int way, int direction)
{
    SGraWayLinks links;
    SGraWay link;
    SGraWayInfo info;
    SGraWayPoint lower[2];
    SGraWayPoint upper[2];
    SGraPoint minimum;
    SGraPoint maximum;
    int i;
    int rounds = 1000;
    int current = way;
    int next = 0;
    int currentDirection = direction;
    int nextDirection = direction;
    sideAmount = 0;
    sideWays[sideAmount] = way;
    sideDirections[sideAmount] = direction;
    sideFlags[sideAmount] = 32;
    sideAmount++;
    if (readWay(way, direction, &info) == 0) {
        if (info.m_start.m_x < info.m_end.m_x) {
            minimum.m_x = info.m_start.m_x;
            maximum.m_x = info.m_end.m_x;
            lower[0] = info.m_start;
            upper[0] = END(info);
        } else {
            minimum.m_x = info.m_end.m_x;
            maximum.m_x = info.m_start.m_x;
            lower[0] = END(info);
            upper[0] = info.m_start;
        }
        if (info.m_start.m_y < info.m_end.m_y) {
            minimum.m_y = info.m_start.m_y;
            maximum.m_y = info.m_end.m_y;
            lower[1] = info.m_start;
            upper[1] = END(info);
        } else {
            minimum.m_y = info.m_end.m_y;
            maximum.m_y = info.m_start.m_y;
            lower[1] = END(info);
            upper[1] = info.m_start;
        }
    } else {
        return 2;
    }
    do {
        if (readWayLinks(current, currentDirection, &links) == 0) {
            next = 0;
            for (i = 0; i < links.m_amount; i++) {
                link = links.m_ways[i];
                if (link.m_id != current) {
                    if (sideAmount >= WAY_AMOUNT)
                        return 1;
                    if (link.m_id == way && link.m_isReverse == direction) {
                        int width = wayDistance(&lower[0], &upper[0]);
                        int height = wayDistance(&lower[1], &upper[1]);
                        plot->m_diameter = width > height ? width : height;
                        return 0;
                    }
                    if (link.m_class & NO_CLASS) {
                        next = link.m_id;
                        nextDirection = link.m_isReverse;
                        sideWays[sideAmount] = link.m_id;
                        sideDirections[sideAmount] = link.m_isReverse;
                        sideFlags[sideAmount] = 32;
                        sideAmount++;
                        if (readWay(link.m_id, link.m_isReverse, &info) == 0) {
                            if (info.m_start.m_x < minimum.m_x) {
                                minimum.m_x = info.m_start.m_x;
                                lower[0] = info.m_start;
                            } else if (info.m_start.m_x > maximum.m_x) {
                                maximum.m_x = info.m_start.m_x;
                                upper[0] = info.m_start;
                            }
                            if (info.m_start.m_y < minimum.m_y) {
                                minimum.m_y = info.m_start.m_y;
                                lower[1] = info.m_start;
                            } else if (info.m_start.m_x > maximum.m_y) {
                                maximum.m_y = info.m_start.m_y;
                                upper[1] = info.m_start;
                            }
                            if (END(info).m_x < minimum.m_x) {
                                minimum.m_x = END(info).m_x;
                                lower[0] = info.m_end;
                            } else if (END(info).m_x > maximum.m_x) {
                                maximum.m_x = END(info).m_x;
                                upper[0] = info.m_end;
                            }
                            if (END(info).m_y < minimum.m_y) {
                                minimum.m_y = END(info).m_y;
                                lower[1] = info.m_end;
                            } else if (END(info).m_y > maximum.m_y) {
                                maximum.m_y = END(info).m_y;
                                upper[1] = info.m_end;
                            }
                        } else {
                            return 2;
                        }
                    } else if (link.m_id != plot->m_exitWay && link.m_id != plot->m_entryWay) {
                        sideWays[sideAmount] = link.m_id;
                        sideDirections[sideAmount] = link.m_isReverse;
                        sideFlags[sideAmount] = 16;
                        sideAmount++;
                    }
                }
            }
            if (!next)
                break;
            current = next;
            currentDirection = nextDirection;
        }
    } while (--rounds > 0);
    return 0;
}
