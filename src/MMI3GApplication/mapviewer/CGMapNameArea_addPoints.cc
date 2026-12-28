/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMapNameRectC1ERK14SGMapNamePointRK13SGMapNameSize=0x080bc2a0 */
#define MAPNAME_FILE "s_09a00dc4"
#include "CGMapNameArea.h"

enum { KindMask = 7, KindFan = 1, KindStrip = 2, KindTriangles = 4 };

struct SGMapNameShapePoint {
    int m_x;
    int m_y;
    int m_8;
    unsigned short m_kind;
};

struct SGMapNameTriangle {
    unsigned short m_points[3];
};

extern unsigned triangleBufferSize __asm__("d_09a5f2ec");
extern SGMapNameTriangle *triangleBuffer __asm__("d_09a5f2f0");
extern SGMapNamePoint *displayPoints __asm__("d_09a5f2f8");

void allocateTriangleBuffers(unsigned count) __asm__("FUN_092a2128");

void CGMapNameArea::addPoints(CGMapNameContext *view, const SGMapNameShapePoint *points, unsigned short count)
{
    if (!points)
        return;
    unsigned point = 0;
    unsigned short kind = 0;
    const CGMapNameRect &visible = view->bufferRect();
    SGMapNamePoint size;
    view->displaySize(size);
    SGMapNamePoint margin(size);
    allocateTriangleBuffers(count);
    unsigned short limit = triangleBufferSize;
    if (!triangleBuffer)
        return;
    SGMapNamePoint *display = displayPoints;
    unsigned short triangle = 0;
    while ((point < count) & (triangle < limit)) {
        const SGMapNameShapePoint &first = points[point];
        if (first.m_kind & KindMask) {
            triangleBuffer[triangle].m_points[0] = point;
            triangleBuffer[triangle].m_points[1] = point + 1;
            triangleBuffer[triangle].m_points[2] = point + 2;
            kind = first.m_kind & KindMask;
            display[point].m_x = first.m_x;
            display[point].m_y = first.m_y;
            view->toDisplay(display[point]);
            point = (unsigned short)(point + 1);
            display[point].m_x = points[point].m_x;
            display[point].m_y = points[point].m_y;
            view->toDisplay(display[point]);
            point = (unsigned short)(point + 1);
            display[point].m_x = points[point].m_x;
            display[point].m_y = points[point].m_y;
            view->toDisplay(display[point]);
            point = (unsigned short)(point + 1);
        } else {
            switch (kind) {
            case KindFan:
                triangleBuffer[triangle].m_points[0] = triangleBuffer[triangle - 1].m_points[0];
                triangleBuffer[triangle].m_points[1] = triangleBuffer[triangle - 1].m_points[2];
                triangleBuffer[triangle].m_points[2] = point;
                display[point].m_x = first.m_x;
                display[point].m_y = first.m_y;
                view->toDisplay(display[point]);
                point = (unsigned short)(point + 1);
                break;
            case KindStrip:
                triangleBuffer[triangle].m_points[0] = triangleBuffer[triangle - 1].m_points[1];
                triangleBuffer[triangle].m_points[1] = triangleBuffer[triangle - 1].m_points[2];
                triangleBuffer[triangle].m_points[2] = point;
                display[point].m_x = first.m_x;
                display[point].m_y = first.m_y;
                view->toDisplay(display[point]);
                point = (unsigned short)(point + 1);
                break;
            case KindTriangles:
                triangleBuffer[triangle].m_points[0] = point;
                triangleBuffer[triangle].m_points[1] = point + 1;
                triangleBuffer[triangle].m_points[2] = point + 2;
                kind = first.m_kind & KindMask;
                display[point].m_x = first.m_x;
                display[point].m_y = first.m_y;
                view->toDisplay(display[point]);
                point = (unsigned short)(point + 1);
                display[point].m_x = points[point].m_x;
                display[point].m_y = points[point].m_y;
                view->toDisplay(display[point]);
                point = (unsigned short)(point + 1);
                display[point].m_x = points[point].m_x;
                display[point].m_y = points[point].m_y;
                view->toDisplay(display[point]);
                point = (unsigned short)(point + 1);
                break;
            default:
                return;
            }
        }
        triangle++;
    }
    int lower = triangle >> 1;
    int upper = lower + 1;
    int isLower = 1;
    do {
        point = triangle;
        if (isLower) {
            if (lower >= 0)
                point = (unsigned short)lower--;
        } else {
            if (upper < triangle)
                point = (unsigned short)upper++;
        }
        isLower ^= 1;
        if (point < triangle) {
            SGMapNameTriangle *&triangles = triangleBuffer;
            int base = (int)triangles;
            const unsigned short *corner = ((const SGMapNameTriangle *)(point * sizeof(SGMapNameTriangle) + base))->m_points + 2;
            const SGMapNamePoint *position = (const SGMapNamePoint *)&points[*corner--];
            int left = position->m_x;
            int top = position->m_y;
            int bottom, right;
            right = left;
            bottom = top;
            for (signed char i = 1; i >= 0; i--) {
                position = (const SGMapNamePoint *)&points[*corner--].m_x;
                if (left > position->m_x)
                    left = position->m_x;
                if (top > position->m_y)
                    top = position->m_y;
                if (right < position->m_x)
                    right = position->m_x;
                if (bottom < position->m_y)
                    bottom = position->m_y;
            }
            CGMapNameRect bounds(SGMapNamePoint(left, top), SGMapNameSize(right - left + 1, bottom - top + 1));
            if (bounds.overlaps(visible)) {
                SGMapNamePoint corners[3] = {SGMapNamePoint(&display[triangles[point].m_points[0]]),
                                             SGMapNamePoint(&display[triangles[point].m_points[1]]),
                                             SGMapNamePoint(&display[triangles[point].m_points[2]])};
                addElement(view, margin, corners);
            }
        }
    } while (lower >= 0 || upper < triangle);
}
