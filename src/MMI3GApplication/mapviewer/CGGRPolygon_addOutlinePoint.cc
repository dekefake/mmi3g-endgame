/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#include "CGGRLine.h"
#include "CGColor.h"
#include "CGGROffset.h"

enum {
    GL_LINE_STRIP = 3,
    GL_TRIANGLE_STRIP = 5,
    GL_SRC_ALPHA = 0x302,
    GL_ONE_MINUS_SRC_ALPHA = 0x303,
    GL_DST_ALPHA = 0x304,
    GL_ONE_MINUS_DST_ALPHA = 0x305,
    GL_BLEND = 0xbe2,
    GL_UNSIGNED_BYTE = 0x1401,
    GL_SHORT = 0x1402,
    GL_UNSIGNED_SHORT = 0x1403,
    GL_FLAT = 0x1d00,
    GL_SMOOTH = 0x1d01,
    GL_COLOR_ARRAY = 0x8076
};

extern "C" void glColorPointer(int size, unsigned type, int stride, const void *pointer) __asm__("FUN_0804c8c0");
extern "C" void glEnableClientState(unsigned array) __asm__("FUN_080499d4");
extern "C" void glDisableClientState(unsigned array) __asm__("FUN_0804c658");
extern "C" void glShadeModel(unsigned mode) __asm__("FUN_0804c930");
extern "C" void glBlendFunc(unsigned source, unsigned destination) __asm__("FUN_0804d084");

void CGGRPolygon::addOutlinePoint(SGGRDrawContext *const context, unsigned short index, int isEdge, SGGROutline &outline,
                                  const CGColor &fill, const CGColor &border, const CGColor &shadow,
                                  const CGGROffset &offset) const
{
    if (!isEdge || !outline.m_isEdge) {
        outline.m_indices[outline.m_count++] = index;
        if (isEdge) {
            if (outline.m_count > 0 && m_points && (offset.x() || offset.y())) {
                UInt8 *colors = new UInt8[outline.m_count * 8];
                short *vertices = (short *)new UInt8[outline.m_count * 8];
                for (int i = 0; i < outline.m_count; i++) {
                    vertices[i * 4] = pointAt(i, outline).m_position.m_x;
                    vertices[i * 4 + 1] = pointAt(i, outline).m_position.m_y;
                    vertices[i * 4 + 2] = vertices[i * 4] + offset.x();
                    vertices[i * 4 + 3] = vertices[i * 4 + 1] + offset.y();
                    UInt8 *color = &colors[i * 8];
                    color[0] = shadow.red();
                    color[1] = shadow.green();
                    color[2] = shadow.blue();
                    color[3] = 255;
                    color[4] = border.red();
                    color[5] = border.green();
                    color[6] = border.blue();
                    color[7] = 255;
                }
                glColorPointer(4, GL_UNSIGNED_BYTE, 0, colors);
                glEnableClientState(GL_COLOR_ARRAY);
                glShadeModel(GL_SMOOTH);
                context->m_graphics->setVertexPointer(2, GL_SHORT, 0, vertices);
                int isBlended = !((context->m_176[1] >> 1) & 1);
                if (isBlended)
                    context->m_graphics->enable(GL_BLEND);
                glBlendFunc(GL_ONE_MINUS_DST_ALPHA, GL_DST_ALPHA);
                context->m_graphics->draw(GL_TRIANGLE_STRIP, 0, outline.m_count * 2);
                if (isBlended)
                    context->m_graphics->disable(GL_BLEND);
                glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
                glDisableClientState(GL_COLOR_ARRAY);
                glShadeModel(GL_FLAT);
                delete[] colors;
                delete[] (UInt8 *)vertices;
                fill.select();
                context->m_graphics->setVertexPointer(2, GL_SHORT, sizeof(SGGRShortPoint), m_points);
            }
            int count = outline.m_count;
            context->m_graphics->drawElements(GL_LINE_STRIP, count, GL_UNSIGNED_SHORT, outline.m_indices);
            outline.m_count = 0;
        }
    }
    outline.m_isEdge = isEdge;
}

