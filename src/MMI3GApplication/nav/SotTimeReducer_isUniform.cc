/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
#include "SotTrace.h"
#include "SotTimeReducer.h"

extern const char s_nullPointer[] __asm__("s_09929214");

long long magnitude(long long value) __asm__("FUN_08f45c20");

int SotTimeReducer::isUniform(int first, int last)
{
    int fromY;
    int fromX;
    int deltaY;
    int deltaX;
    int directions = 0;
    if (!setRange(first, last))
        return 0;
    if (!m_tracer) {
        sotTrace(&sotError, s_nullPointer, 349);
        return 0;
    }
    SotWayPointList *points = m_tracer->points();
    if (!isWithin(m_tracer->maxDeviation()))
        return 0;
    int limit = m_tracer->limit(SotWayPointTracer::TimeLimit);
    int i;
    SotWayPoint *wayPoint;
    for (i = m_first; i <= m_last; i++) {
        wayPoint = points->at(i);
        if (!wayPoint) {
            sotTrace(&sotError, s_nullPointer, 362);
            return 0;
        }
        if (wayPoint->isMarked() || wayPoint->isPinned())
            return 0;
    }
    wayPoint = points->at(m_first + 1);
    if (!wayPoint) {
        sotTrace(&sotError, s_nullPointer, 369);
        return 0;
    }
    SNavPoint point;
    int x;
    int y;
    m_tracer->toPoint(wayPoint, &point);
    fromStart(&point, &x, &y, 0);
    fromX = x;
    fromY = y;
    deltaX = x;
    deltaY = y;
    i = m_first + 2;
    while (i <= m_last) {
        wayPoint = points->at(i++);
        if (!wayPoint) {
            sotTrace(&sotError, s_nullPointer, 380);
            return 0;
        }
        m_tracer->toPoint(wayPoint, &point);
        fromStart(&point, &x, &y, 0);
        int nextX = x - fromX;
        int nextY = y - fromY;
        long long bound = limit;
        int left = nextY * deltaX;
        int right = deltaY * nextX;
        long long value = left - right;
        if (magnitude(value) < bound)
            return 0;
        value = left;
        bound = right;
        if (value > bound)
            directions |= 2;
        else
            directions |= 1;
        if (directions == 3)
            return 0;
        deltaX = nextX;
        deltaY = nextY;
        fromX = x;
        fromY = y;
    }
    if (findCorner() && isInRange())
        return 1;
    return 0;
}
