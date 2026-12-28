/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memset=0x0804b7cc __movstrSI12_i4=0x0804d180 __sdivsi3_i4=0x08048e3c */
#include "CGraIZServer.h"
#include "rgTrace.h"

extern STraceChannel graWarning __asm__("d_09d669f8");
extern const SNavPoint noPoint __asm__("d_0943586c");

extern "C" void *memset(void *data, int value, unsigned int size);
extern const char s_graWarningCouldnT[] __asm__("s_099238b8");
extern const char s_graWarningCouldnT2[] __asm__("s_09923904");
int squareRoot(unsigned int value) __asm__("FUN_08f2daec");
void setScale(SNavPoint *point) __asm__("FUN_0827c314");
unsigned int pointDistance(const SNavPoint *first, const SNavPoint *second) __asm__("FUN_0827c6ac");

static inline int squareSum(int x, int y)
{
    return x * x + y * y;
}

void CGraIZServer::measureArms(SGraIZSlot *const slot)
{
    unsigned int first;
    unsigned int last;
    int axisX;
    unsigned int i;
    int minimum;
    int d;
    SNavPoint center;
    int maximum;
    unsigned int count;
    const SGraIZRoutePoint *points;
    int yy;
    int distance;
    SNavPoint point;
    int axisY;
    int xy;
    int p;
    int xx;
    xx = 0;
    yy = 0;
    points = m_expander.points((int *)&count);
    xy = yy;
    if (count == 0) {
        slot->m_center = noPoint;
        slot->m_radius = 0;
        return;
    }
    memset(&center, 0, sizeof(center));
    memset(&point, 0, sizeof(point));
    for (i = 0; i < count; i++) {
        center.m_x += points[i].m_x - slot->m_point.m_x;
        center.m_y += points[i].m_y - slot->m_point.m_y;
    }
    center.m_x /= (int)count;
    center.m_y /= (int)count;
    for (i = 0; i < count; i++) {
        d = points[i].m_x - slot->m_point.m_x - center.m_x;
        minimum = points[i].m_y - slot->m_point.m_y - center.m_y;
        xx = d * d;
        yy = minimum * minimum;
        xy = d * minimum;
    }
    xx /= (int)count;
    yy /= (int)count;
    p = -xx - yy;
    __asm__("" : "+r"(p) : "r"(p), "r"(p), "r"(p), "r"(p), "r"(p), "r"(p), "r"(p), "r"(p), "r"(p), "r"(p));
    xy /= (int)count;
    maximum = xx * yy - xy * xy;
    d = p * p / 4 - maximum;
    if (d < 0) {
        rgTrace(&graWarning, s_graWarningCouldnT, slot->m_from, slot->m_to);
        measure(slot);
        return;
    }
    d = squareRoot(d);
    xx -= -p / 2 + d;
    if (xx == 0) {
        rgTrace(&graWarning, s_graWarningCouldnT2, slot->m_from, slot->m_to);
        measure(slot);
        return;
    }
    axisY = 100;
    axisX = -xy * axisY / xx;
    squareRoot(axisX * axisX + axisY * axisY);
    first = last = 0;
    xx = points[0].m_x - slot->m_point.m_x - center.m_x;
    yy = points[0].m_y - slot->m_point.m_y - center.m_y;
    squareRoot(xx * xx + yy * yy);
    p = axisX * xx + yy * axisY;
    maximum = p;
    for (i = 1; i < count; i++) {
        xx = points[i].m_x - slot->m_point.m_x - center.m_x;
        yy = points[i].m_y - slot->m_point.m_y - center.m_y;
        squareRoot(xx * xx + yy * yy);
        xx = axisX * xx + axisY * yy;
        if (xx > maximum) {
            maximum = xx;
            last = i;
        }
        if (xx < p) {
            p = xx;
            first = i;
        }
    }
    p = -1;
    center.m_x = (points[first].m_x + points[last].m_x) / 2;
    center.m_y = (points[first].m_y + points[last].m_y) / 2;
    d = squareSum(points[first].m_x - center.m_x, points[first].m_y - center.m_y);
    xy = squareRoot(d);
    for (i = 0; i < count; i++) {
        axisX = points[i].m_x - center.m_x;
        axisY = points[i].m_y - center.m_y;
        distance = axisX * axisX;
        yy = axisY * axisY;
        distance += yy;
        if (distance > d) {
            p = i;
            minimum = squareRoot(distance);
            axisX = xy * axisX / minimum;
            axisY = xy * axisY / minimum;
            center.m_x -= axisX;
            center.m_y -= axisY;
            center.m_x = (center.m_x + points[i].m_x) / 2;
            center.m_y = (center.m_y + points[i].m_y) / 2;
            int x = points[i].m_x - center.m_x;
            d = (points[i].m_y - center.m_y) * (points[i].m_y - center.m_y) + x * x;
            xy = squareRoot(d);
        }
    }
    setScale(&center);
    if (p != -1)
        first = p;
    slot->m_center = center;
    point.m_x = points[first].m_x;
    point.m_y = points[first].m_y;
    setScale(&point);
    slot->m_radius = pointDistance(&center, &point);
}
