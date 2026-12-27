/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 sqrtf=0x08049788 */
#include "CGGRLineRenderer.h"

extern "C" float sqrtf(float);

void CGGRLineRenderer::joinNormal(const SGGRPointDelta &previousDelta, const SGGRPointDelta &delta, CGGRValue &x, CGGRValue &y)
{
    CGGRValue previousLength(previousDelta.length());
    CGGRValue length(delta.length());
    CGGRValue previousScale(CGGRValue(1) / previousLength);
    CGGRValue scale(CGGRValue(1) / length);
    CGGRValue previousX(CGGRValue(previousDelta.m_x) * previousScale);
    CGGRValue previousY(CGGRValue(previousDelta.m_y) * previousScale);
    x = CGGRValue(delta.m_x) * scale - previousX;
    y = CGGRValue(delta.m_y) * scale - previousY;
    int isLeft = delta.m_x * previousDelta.m_y > delta.m_y * previousDelta.m_x;
    CGGRValue square(x * x + y * y);
    CGGRValue product(x * previousX + y * previousY);
    CGGRValue projection(product * product / square);
    CGGRValue rest(CGGRValue(1) - projection);
    if (rest > CGGRValue(0)) {
        CGGRValue factor(CGGRValue(1) / CGGRValue(sqrtf((square * rest).value())));
        if (isLeft)
            factor *= CGGRValue(-1);
        x *= factor;
        y *= factor;
    } else {
        x = CGGRValue(-delta.m_y);
        y = CGGRValue(delta.m_x);
        CGGRValue factor(CGGRValue(1) / CGGRValue(sqrtf((x * x + y * y).value())));
        x *= factor;
        y *= factor;
    }
}
