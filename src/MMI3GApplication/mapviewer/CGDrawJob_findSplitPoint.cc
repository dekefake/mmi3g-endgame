/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c memset=0x0804b7cc abs=0x0804cdac */
#include "CGDrawJob.h"
#include "CHBTrace.h"

extern "C" void *memset(void *target, int value, unsigned size);
int absValue(int value) __asm__("abs");

extern const CHBTraceInfo traceFindSplitPoint __asm__("d_09d8a874");
extern const char s_splitInfo[] __asm__("s_09a0fd58");
extern const char s_splitPoint[] __asm__("s_09a0fd8c");

static inline unsigned short readShapePoint(const CGDrawTilePointer &tile, unsigned short element, unsigned short index, int isReversed,
                                            unsigned short count, CGDrawShapePoint &point)
{
    const CGDrawTileData *data = tile->m_data;
    return readPoints(data, element, index, isReversed, count, &point);
}

int CGDrawJob::findSplitPoint(const CGDrawTilePointer &tile, int index, int &element, int &point) const
{
    CHBTrace trace(&traceFindSplitPoint);
    CGDrawRoutePosition routePos = m_owner->m_route->point(tile->routeId(), index);
    CGDrawShapePoint position;
    memset(&position, 0, sizeof(position));
    position.m_position.m_x = routePos.m_x;
    position.m_position.m_y = routePos.m_y;
    unsigned short splitElement;
    unsigned short first;
    unsigned short second;
    int relation = tile->locate(index, position, splitElement, first, second);
    char text[36];
    if (trace.isEnabled(64)) {
        trace.debug(s_splitInfo, (&routePos)->m_x, (&routePos)->m_y, tile->routeId().toString(text), index, relation);
    }
    if (relation != 0)
        return relation;
    element = splitElement;
    CGDrawShapePoint firstPoint;
    if (!readShapePoint(tile, splitElement, first, 0, 1, firstPoint))
        hbAssertFailed(2323, drawJobFile);
    CGDrawShapePoint secondPoint;
    if (!readShapePoint(tile, splitElement, second, 0, 1, secondPoint))
        hbAssertFailed(2327, drawJobFile);
    if (absValue(position.m_position.m_x) >= absValue(position.m_position.m_y)) {
        point = absValue(firstPoint.m_position.m_x - position.m_position.m_x) <
                        absValue(secondPoint.m_position.m_x - position.m_position.m_x)
                    ? first
                    : second;
    } else {
        point = absValue(firstPoint.m_position.m_y - position.m_position.m_y) <
                        absValue(secondPoint.m_position.m_y - position.m_position.m_y)
                    ? first
                    : second;
    }
    if (trace.isEnabled(64)) {
        trace.debug(s_splitPoint, position.m_position.m_x, position.m_position.m_y, splitElement, first, second, point);
    }
    return 0;
}
