/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: memcpy=0x08049910 __divdi3_i4=0x0804ab70 _ZNK13CTileAccessor10readPointsEjtjtP10STilePoint=0x09246dc0 */
#include "CGdbRouteTileAccessor.h"

struct SGdbMapPoint {
    int m_x;
    int m_y;
};

struct SGdbTilePosition {
    SGdbTilePosition(int x, int y) : m_x(x), m_y(y) {}

    int m_x;
    int m_y;
};

struct SGdbTileLimits {
    int isInside(int x, int y) const __asm__("FUN_0924d6f4");
    int isOnBorder(int x, int y) const __asm__("FUN_0924d714");

    int m_0[5];
    int m_left;
    int m_top;
    int m_right;
    int m_bottom;
};

int snapToSegment(int x1, int y1, int x2, int y2, int *x, int *y) __asm__("FUN_08ca8e58");
int pointDistance(int x1, int y1, int x2, int y2) __asm__("FUN_08ca8e24");
int positionOnLine(int x, int y, int fromX, int fromY, int toX, int toY) __asm__("FUN_08ca9044");

enum { BufferSize = 100 };

extern const CGnTraceContext tracePosition __asm__("d_099f4244");
extern unsigned lastSearchedIndex __asm__("d_09a5d9f0");
extern const char s_lowIndexInRange[] __asm__("s_099f409c");
extern const char s_indexOutOfRange[] __asm__("s_099f40bc");
extern const char s_unconverted[] __asm__("s_099f40d8");
extern const char s_converted[] __asm__("s_099f40e4");
extern const char s_outdated[] __asm__("s_099f40ec");
extern const char s_current[] __asm__("s_099f40f8");
extern const char s_searching[] __asm__("s_099f40fc");
extern const char s_nodeOutOfRange[] __asm__("s_099f414c");
extern const char s_nodeInRange[] __asm__("s_099f4194");
extern const char s_invalidNumber[] __asm__("s_099f41c0");
extern const char s_twoPoints[] __asm__("s_099f41f4");

static inline const SGdbTileLimits *limitsOf(const void *tile)
{
    return static_cast<const SGdbTileLimits *>(tile);
}

static inline const char *stateName(const CGdbRouteTileElements &tile)
{
    return tile.isUnconverted() ? s_unconverted : s_converted;
}

static inline const char *ageName(const CGdbRouteTileElements &tile)
{
    return tile.m_isOutdated ? s_outdated : s_current;
}

static inline int isWaiting(const CGdbRouteTileElements &tile, const unsigned index)
{
    const unsigned first = tile.getFirstUnconverted();
    return tile.isUnconverted() && index >= first;
}

static inline void toMapPoint(const SGdbTilePosition &point, SGdbMapPoint &result)
{
    result.m_x = static_cast<int>(static_cast<long long>(point.m_x) * 1250 / 9);
    result.m_y = point.m_y * 90;
}

static inline void clearPoint(STilePoint &point)
{
    point.m_x = 0;
    point.m_y = 0;
    point.m_height = 0;
    point.m_12 = 0;
    point.m_identifier = 0;
}

int CGdbRouteTileAccessor::findPosition(unsigned vectorIndex, STilePoint &position, unsigned short &line,
                                        unsigned short &first, unsigned short &last, SGdbMapPoint *mapPosition) const
{
    CGnTraceScope trace(&tracePosition);
    if (vectorIndex < m_routeTile->getFirstVector())
        return -1;
    if (vectorIndex >= m_routeTile->getEndVector())
        return 1;
    line = 0;
    first = 0;
    last = 0;
    unsigned short low = 0;
    while (low < m_numberOfElements && m_routeTile->getLine(low)->m_first < vectorIndex &&
           m_routeTile->getLine(low)->getEnd() <= vectorIndex)
        low++;
    if (low >= m_numberOfElements) {
        GN_ASSERT(&tracePosition, GnError, 656, s_lowIndexInRange, (s_indexOutOfRange));
        return 1;
    }
    if (m_routeTile->getLine(low)->m_first > vectorIndex) {
        line = low;
        first = 0;
        last = 0;
        if (mapPosition) {
            SGdbTilePosition from(position.m_x, position.m_y);
            SGdbMapPoint to;
            toMapPoint(from, to);
            mapPosition->m_x = to.m_x;
            mapPosition->m_y = to.m_y;
        }
        return 0;
    }
    if (vectorIndex != lastSearchedIndex) {
        if (m_routeTile->m_isOutdated || isWaiting(*m_routeTile, low)) {
            GN_DEBUG();
            GN_TRACE(&tracePosition, GnStatus,
                     (s_searching, position.m_x, position.m_y, vectorIndex, stateName(*m_routeTile), ageName(*m_routeTile),
                      m_routeTile->getFirstVector(), m_routeTile->getEndVector(), m_routeTile->getFirstUnconverted()));
            lastSearchedIndex = vectorIndex;
        }
    }
    unsigned short high = low;
    while (high < m_numberOfElements && m_routeTile->getLine(high)->m_first <= vectorIndex)
        high++;
    bool isFound = false;
    line = low;
    STilePoint nearest;
    clearPoint(nearest);
    STilePoint start;
    clearPoint(start);
    STilePoint end;
    clearPoint(end);
    int nearestDistance = 0;
    int isElement = 0;
    const int x = position.m_x;
    const int y = position.m_y;
    for (; low < high; low++) {
        const SGdbRouteLine *rcl = m_routeTile->getLine(low);
        STilePoint points[BufferSize];
        if (rcl->hasVectors()) {
            unsigned short nodeIndex = static_cast<unsigned short>(vectorIndex - rcl->m_first);
            if (nodeIndex >= rcl->m_last)
                GN_ASSERT(&tracePosition, GnError, 739, s_nodeInRange, (s_nodeOutOfRange));
            const unsigned pointsInBuffer = readPoints(low, nodeIndex, 0, 2, points);
            if (pointsInBuffer == 2) {
                int nearX = position.m_x;
                int nearY = position.m_y;
                const int distance = snapToSegment(points[0].m_x, points[0].m_y, points[1].m_x, points[1].m_y,
                                                   &nearX, &nearY);
                if (!isFound || distance < nearestDistance) {
                    isFound = true;
                    isElement = 0;
                    nearestDistance = distance;
                    line = low;
                    first = nodeIndex;
                    last = nodeIndex + 1;
                    nearest.m_x = nearX;
                    nearest.m_y = nearY;
                    start = points[0];
                    end = points[1];
                }
            } else {
                GN_ASSERT(&tracePosition, GnError, 763, s_twoPoints, (s_invalidNumber, pointsInBuffer));
            }
        } else {
            unsigned short pointIndex = 0;
            unsigned pointsInBuffer = readPoints(low, pointIndex, 0, BufferSize, points);
            if (pointsInBuffer == 1) {
                const int distance = pointDistance(points[0].m_x, points[0].m_y, position.m_x, position.m_y);
                if (!isFound || distance < nearestDistance) {
                    isFound = true;
                    isElement = rcl->hasElement();
                    nearestDistance = distance;
                    line = low;
                    first = pointIndex;
                    last = pointIndex;
                    nearest = position;
                    start = points[0];
                    end = points[0];
                }
            } else {
                while (pointsInBuffer > 1) {
                    for (unsigned short j = 0; j < static_cast<int>(pointsInBuffer - 1); j++) {
                        int nearX = position.m_x;
                        int nearY = position.m_y;
                        const int distance = snapToSegment(points[j].m_x, points[j].m_y, points[j + 1].m_x,
                                                           points[j + 1].m_y, &nearX, &nearY);
                        if (!isFound || distance < nearestDistance) {
                            isFound = true;
                            isElement = rcl->hasElement();
                            nearestDistance = distance;
                            line = low;
                            first = pointIndex + j;
                            last = pointIndex + j + 1;
                            nearest.m_x = nearX;
                            nearest.m_y = nearY;
                            start = points[j];
                            end = points[j + 1];
                        }
                    }
                    pointIndex += pointsInBuffer - 1;
                    pointsInBuffer = readPoints(low, pointIndex, 0, BufferSize, points);
                }
            }
        }
    }
    GN_DISABLED_TRACE(&tracePosition);
    GN_DISABLED_TRACE(&tracePosition);
    GN_DISABLED_TRACE(&tracePosition);
    GN_DISABLED_TRACE(&tracePosition);
    GN_DISABLED_TRACE(&tracePosition);
    if (isFound) {
        position = nearest;
        if (mapPosition) {
            SGdbTilePosition startPoint(start.m_x, start.m_y);
            SGdbMapPoint from;
            toMapPoint(startPoint, from);
            SGdbTilePosition endPoint(end.m_x, end.m_y);
            SGdbMapPoint to;
            toMapPoint(endPoint, to);
            SGdbTilePosition nearestPoint(nearest.m_x, nearest.m_y);
            SGdbMapPoint point;
            toMapPoint(nearestPoint, point);
            snapToSegment(from.m_x, from.m_y, to.m_x, to.m_y, &point.m_x, &point.m_y);
            mapPosition->m_x = point.m_x;
            mapPosition->m_y = point.m_y;
        }
        if (!limitsOf(m_tile)->isInside(x, y) && isElement) {
            int result = 0;
            if (vectorIndex == m_routeTile->getFirstVector()) {
                if (limitsOf(m_tile)->isOnBorder(position.m_x, position.m_y)) {
                    result = -1;
                    if (vectorIndex == 0 && vectorIndex + 1 < m_routeTile->getEndVector()) {
                        const SGdbRouteVector *vectors = &m_route->getVector(0);
                        if (limitsOf(m_tile)->isOnBorder(vectors[1].m_x, vectors[1].m_y)) {
                            if (!limitsOf(m_tile)->isOnBorder(vectors[0].m_x, vectors[0].m_y))
                                result = 0;
                        }
                    }
                }
            }
            unsigned next = vectorIndex + 1;
            if (next == m_routeTile->getEndVector()) {
                if (limitsOf(m_tile)->isOnBorder(position.m_x, position.m_y)) {
                    if (result == -1) {
                        const SGdbRouteVector *vectors = &m_route->getVector(0);
                        const SGdbRouteVector *from = vectors + vectorIndex;
                        const SGdbRouteVector *to = vectors + next;
                        const int dx = to->m_x - from->m_x;
                        const int dy = to->m_y - from->m_y;
                        const int right = limitsOf(m_tile)->m_right;
                        if (position.m_x >= right) {
                            if (dx > 0)
                                result = 1;
                        } else if (position.m_x <= limitsOf(m_tile)->m_left) {
                            if (dx <= 0)
                                result = 1;
                        } else if (position.m_y >= limitsOf(m_tile)->m_bottom) {
                            if (dy > 0)
                                result = 1;
                        } else if (position.m_y <= limitsOf(m_tile)->m_top) {
                            if (dy <= 0)
                                result = 1;
                        } else {
                            result = 0;
                        }
                    } else {
                        result = 1;
                    }
                }
            }
            if (result)
                return result;
            unsigned following = line + 1;
            if (following < m_numberOfElements) {
                if (m_routeTile->getLine(following)->m_first > m_routeTile->getLine(line)->getEnd()) {
                    unsigned short none = 0;
                    if (!line || !m_routeTile->hasGap(line - 1) ||
                        positionOnLine(x, y, start.m_x, start.m_y, end.m_x, end.m_y) >= 0) {
                        first = none;
                        last = none;
                        line++;
                    }
                }
            }
        }
    }
    return 0;
}
