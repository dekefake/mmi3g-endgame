/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-defer-pop */
#include "kdvSort.h"

enum { ACCESS_FREE = 1, NO_DISTANCE = 0x7fffffff };

int wayKind(const SKdvTwidInfo *info) __asm__("FUN_08275478");
int wayDirections(const SKdvTwidInfo *info) __asm__("FUN_082754a4");
int hasNoPoint(const SKdvPoint *point) __asm__("FUN_0827c2f0");
int segmentDistance(const SKdvPoint *first, const SKdvPoint *last, const SKdvPoint *point) __asm__("FUN_0827cc10");
int addWay(STwidSort *sort, const SKdvTwidInfo *info, int maximumDistance, int directions, int rank)
    __asm__("FUN_08ed3e6c");

static inline int hasDirection(int directions, int direction)
{
    int bit = 1 << direction;
    return directions & bit;
}

static inline int accessOf(const SKdvAttributes *attributes)
{
    return attributes->m_class >> 3 & 3;
}

static inline int levelOf(const SKdvTwidInfo *info)
{
    int level = 1;
    if (wayKind(info) != 1 && wayDirections(info) != 1) {
        level = 2;
        unsigned kind = info->m_attributes.m_class & 7;
        if (kind <= 6 && !(info->m_attributes.m_class & 0x300))
            level = 4 - (kind > 4);
    }
    return level;
}
int addWay(STwidSort *sort, const SKdvTwidInfo *info, int maximumDistance, int directions, int rank)
{
    int distance;
    int count;
    if (!sort || !sort->m_isInitialized)
        return 0;
    if (!info)
        return 0;
    if ((info->m_attributes.m_traffic >> 9 & 3) != ACCESS_FREE)
        return 0;
    count = 0;
    int level = levelOf(info);
    distance = NO_DISTANCE;
    if (!hasNoPoint(&sort->m_position)) {
        int length = segmentDistance(&info->m_point, (const SKdvPoint *)info->m_attributes.m_unknown4, &sort->m_position);
        int isLimited = maximumDistance > 0;
        int isTooFar = length > maximumDistance;
        distance = length;
        if (isLimited & isTooFar)
            return 0;
    }
    int direction = info->m_attributes.m_direction;
    if (accessOf(&info->m_attributes) - direction != 1 && hasDirection(directions, direction)) {
        addSortedTwid(sort, info->m_attributes.m_twid | (direction == 1), level, distance, rank);
        count = 1;
    }
    if (info->m_attributes.m_direction + accessOf(&info->m_attributes) != 2 && hasDirection(directions, !direction)) {
        addSortedTwid(sort, info->m_attributes.m_twid | !direction, level, distance, rank);
        count++;
    }
    return count;
}
