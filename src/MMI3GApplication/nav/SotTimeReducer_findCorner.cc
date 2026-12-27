/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: __divdi3_i4=0x0804ab70 */
#include "SotTrace.h"
#include "SotTimeReducer.h"

extern const char s_nullPointer[] __asm__("s_09929680");

static inline long long multiply(long long left, long long right)
{
    return left * right;
}

int SotTimeReducer::findCorner()
{
    if (!m_tracer) {
        sotTrace(&sotError, s_nullPointer, 68);
        return 0;
    }
    int isSwapped = 0;
    SotWayPointList *points = m_tracer->points();
    SotWayPoint *wayPoint = points->at(m_first + 1);
    if (!wayPoint) {
        sotTrace(&sotError, s_nullPointer, 98);
        return 0;
    }
    SNavPoint point;
    int startX;
    int startY;
    m_tracer->toPoint(wayPoint, &point);
    fromStart(&point, &startX, &startY, isSwapped);
    wayPoint = points->at(m_last - 1);
    if (!wayPoint) {
        sotTrace(&sotError, s_nullPointer, 107);
        return 0;
    }
    int endX;
    int endY;
    m_tracer->toPoint(wayPoint, &point);
    fromStart(&point, &endX, &endY, isSwapped);
    int lastX;
    int lastY;
    cornerFromStart(Last, &lastX, &lastY, isSwapped);
    long long divisor = lastX - endX;
    divisor *= startY;
    divisor += multiply(endY - lastY, startX);
    long long xProduct = multiply(((long long)(lastX * endY) - (long long)(endX * lastY)), startX);
    long long yProduct = multiply(((long long)(lastX * endY) - (long long)(endX * lastY)), startY);
    if (!divisor)
        return 0;
    int cornerX = xProduct / divisor;
    int cornerY = yProduct / divisor;
    combine(cornerX, cornerY, &m_points[Corner], isSwapped);
    return 1;
}
