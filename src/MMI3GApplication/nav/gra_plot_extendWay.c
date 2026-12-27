/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 __movstrSI12_i4=0x0804d180 __sdivsi3_i4=0x08048e3c */
#include "gra_iz.h"

static inline int setVector(SGraVector *vector, const SGraWayInfo *info)
{
    int x = info->m_end.m_x - info->m_start.m_x;
    int y = info->m_end.m_y - info->m_start.m_y;
    vector->m_y = y;
    int length = x * x + y * y;
    vector->m_x = x;
    return length;
}

int extendWay(int way, int amount, int direction, int length, char flags)
{
    int part;
    SGraWayLinks links;
    SGraWay link;
    SGraWay bestLink;
    SGraWayInfo info;
    SGraWayInfo bestInfo;
    SGraVector own;
    SGraVector other;
    int kind;
    int rounds = 100;
    kind = flags;
    kind &= ~4;
    while (length > 0 && rounds > 0) {
        if (readWayLinks(way, direction, &links) == 0) {
            int best;
            if (links.m_amount <= 1)
                break;
            if (readWay(way, direction, &info) == 0)
                own.m_length = setVector(&own, &info);
            bestInfo = info;
            best = -1000;
            for (int i = 0; i < links.m_amount; i++) {
                link = links.m_ways[i];
                if (link.m_id != way) {
                    int j;
                    part = 0;
                    for (j = 0; j < amount; j++) {
                        if (link.m_id == ways[j] && (wayFlags[j] & 1)) {
                            part = 1;
                            break;
                        }
                    }
                    if (!part && readWay(link.m_id, link.m_isReverse, &info) == 0) {
                        int squares = setVector(&other, &info);
                        int product = squareRoot(own.m_length * (other.m_length = squares));
                        int cosine = ((own.m_x * other.m_x + own.m_y * other.m_y) << 8) / product + 256;
                        cosine = cosine < 0 ? 0 : cosine > 512 ? 512 : cosine;
                        if (cosine > best) {
                            best = cosine;
                            bestInfo = info;
                            bestLink = link;
                        }
                    }
                }
            }
            if (best == -1000)
                break;
            int distance = wayDistance(&bestInfo.m_start, &bestInfo.m_end);
            part = 0;
            int rest = length;
            length -= distance;
            if (length < 0) {
                part = (char)((rest << 7) / distance);
                if (!part)
                    part = 1;
            }
            if (!addVector(bestInfo.m_way, bestInfo.m_direction, part, kind))
                return 1;
            way = bestInfo.m_way;
            direction = bestInfo.m_direction;
        }
        rounds--;
    }
    return 0;
}
