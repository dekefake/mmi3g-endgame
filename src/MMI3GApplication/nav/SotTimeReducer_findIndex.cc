/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: __divdi3_i4=0x0804ab70 */
#include "SotTrace.h"
#include "SotTimeReducer.h"

extern const char s_nullPointer[] __asm__("s_09929680");
extern const char s_noIntersection[] __asm__("s_09929710");
extern const char s_assertion[] __asm__("s_09929750");
const int &largerOffset(const int &left, const int &right) __asm__("FUN_08f3a452");
const int &smallerOffset(const int &left, const int &right) __asm__("FUN_08f3a438");
int magnitude(int value) __asm__("FUN_08f366e4");

static inline long long multiply(long long left, long long right)
{
    long long sum = 0;
    sum += left * right;
    return sum;
}

int SotTimeReducer::findIndex(int *const index)
{
    int isFound = 0;
    int i = m_first;
    if (!m_tracer) {
        sotTrace(&sotError, s_nullPointer, 157);
        return 0;
    }
    SotWayPointList *points = m_tracer->points();
    SNavPoint point;
    int endX;
    int endY;
    int cornerX;
    int cornerY;
    int x1;
    int y1;
    int x2;
    int y2;
    cornerFromStart(End, &endX, &endY, 0);
    cornerFromStart(Corner, &cornerX, &cornerY, 0);
    SotWayPoint *wayPoint;
    int x;
    int y;
    long long a;
    long long b;
    long long c;
    long long d;
    while (i < m_last) {
        wayPoint = points->at(i);
        if (!wayPoint) {
            sotTrace(&sotError, s_nullPointer, 166);
            return 0;
        }
        m_tracer->toPoint(wayPoint, &point);
        fromStart(&point, &x1, &y1, 0);
        i++;
        wayPoint = points->at(i);
        if (!wayPoint) {
            sotTrace(&sotError, s_nullPointer, 171);
            return 0;
        }
        m_tracer->toPoint(wayPoint, &point);
        fromStart(&point, &x2, &y2, 0);
        if (endX == cornerX && x1 == x2) {
            sotTrace(&sotError, s_noIntersection, endX, x1);
            return 0;
        }
        if (endX == cornerX) {
            x = (multiply(a = x2 + endX, y1) - multiply(b = x1 + endX, y2)) / (d = x1 - x2);
        } else if (x1 == x2) {
            x = (multiply(a = cornerX + endX, endY) - multiply(b = endX + endX, cornerY)) / (d = endX - cornerX);
        } else {
            a = multiply(a = multiply(a = cornerY - y2, endX) + multiply(b = y2 - endY, cornerX), x1)
                + multiply(b = multiply(b = y1 - cornerY, endX) + multiply(c = endY - y1, cornerX), x2);
            d = multiply(d = x1 - x2, b = cornerY - endY) - multiply(b = cornerX - endX, c = y1 - y2);
            if (!d) {
                sotTrace(&sotError, s_assertion, 239);
                return 0;
            }
            x = a / d;
            if (x <= largerOffset(x1, x2) && x >= smallerOffset(x1, x2)) {
                isFound = 1;
                y = (multiply(a = x - x2, y1) + multiply(b = x1 - x, y2)) / (d = x1 - x2);
                break;
            }
        }
    }
    if (isFound) {
        combine(x, y, &m_points[Middle], 0);
        wayPoint = points->at(i);
        if (!wayPoint) {
            sotTrace(&sotError, s_nullPointer, 266);
            return 0;
        }
        m_tracer->toPoint(wayPoint, &point);
        x2 = squaredDistance(&m_points[Middle], &point);
        wayPoint = points->at(i - 1);
        if (!wayPoint) {
            sotTrace(&sotError, s_nullPointer, 271);
            return 0;
        }
        m_tracer->toPoint(wayPoint, &point);
        x1 = squaredDistance(&m_points[Middle], &point);
        if (magnitude(x1) <= magnitude(x2))
            *index = i - 1;
        else
            *index = i;
        return 1;
    }
    return 0;
}
