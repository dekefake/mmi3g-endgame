/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-builtin -fno-caller-saves */
/* asmtree-syms: _ZdaPv=0x807e79c _Znaj=0x807e760 __fpscr_values=0x09a61230 sqrtf=0x08049788 */
#include "CGPathStepperLinear.h"

extern "C" float sqrtf(float);

int CGPathStepperBase::setPath(const CGPathPoint *points, int count, CGPathBuffer &buffer, const CGFixedValue &offset,
                               CGPathAngleCorrection *correction, int isForward)
{
    int isValid = 0;
    m_points = 0;
    m_pointCount = 0;
    if (count > 1) {
        m_points = points;
        int amount = count;
        if (m_smoothing == 128)
            amount = count * 2;
        if (m_smoothing == 64)
            amount = count * 2 - 2;
        if (m_smoothing == 192)
            amount = count * 3 - 4;
        CGPathPoint *target;
        if ((points && (offset != CGFixedValue(0) || amount != count) && (target = buffer.reserve(amount))) + 0) {
            CGFloatValue deltaX(0);
            CGFloatValue deltaY(0);
            if (offset != CGFixedValue(0)) {
                deltaX = CGFloatValue(points[count - 1].m_x - points[0].m_x);
                deltaY = CGFloatValue(points[count - 1].m_y - points[0].m_y);
                CGFloatValue squareX = deltaX * deltaX;
                CGFloatValue squareY = deltaY * deltaY;
                CGFloatValue length(sqrtf((squareX + squareY).value()));
                if (length != CGFloatValue(0)) {
                    CGFloatValue scale(offset.toFloat());
                    if (!isForward)
                        scale = -scale;
                    deltaX = deltaX / length;
                    deltaY = deltaY / length;
                    deltaX *= scale;
                    deltaY *= scale;
                }
            }
            if (!m_smoothing) {
                register int reserved __asm__("r7");
                __asm__("" : "=r"(reserved));
                for (int i = count - 1; i >= 0; i--) {
                    target[i] = points[i];
                    target[i].m_x += deltaY.truncated();
                    target[i].m_y -= deltaX.truncated();
                }
                __asm__("" : : "r"(reserved));
                m_points = target;
            } else {
                if (m_smoothing == 128) {
                    for (int i = amount - 1; i >= 0; i--) {
                        target[i].m_x = points[i / 2].m_x + deltaY.truncated();
                        int shift = deltaX.truncated();
                        target[i].m_y = points[i / 2].m_y - shift;
                        i--;
                        target[i].m_x = points[i / 2].m_x + deltaY.truncated();
                        int y = points[i / 2].m_y;
                        y -= deltaX.truncated();
                        target[i].m_y = y;
                    }
                    m_points = target;
                }
                if (m_smoothing == 64) {
                    int x = points[0].m_x;
                    x += deltaY.truncated();
                    target[0].m_x = x;
                    int y = points[0].m_y;
                    y -= deltaX.truncated();
                    target[0].m_y = y;
                    CGPathPoint &last = target[amount - 1];
                    int lastX = points[count - 1].m_x;
                    lastX += deltaY.truncated();
                    last.m_x = lastX;
                    last.m_y = points[count - 1].m_y - deltaX.truncated();
                    for (int i = amount - 2; i > 0; i -= 2) {
                        target[i].m_x = points[i / 2].m_x + deltaY.truncated();
                        int pointY = points[i / 2].m_y;
                        pointY -= deltaX.truncated();
                        target[i].m_y = pointY;
                        target[i - 1] = target[i];
                    }
                    m_points = target;
                }
                if (m_smoothing == 192) {
                    int x = points[0].m_x;
                    x += deltaY.truncated();
                    target[0].m_x = x;
                    int y = points[0].m_y;
                    y -= deltaX.truncated();
                    target[0].m_y = y;
                    m_pointCount = 1;
                    int i;
                    for (i = 1; i < count - 1; i++) {
                        target[m_pointCount].m_x = (points[i - 1].m_x + points[i].m_x) / 2 + deltaY.truncated();
                        target[m_pointCount].m_y = (points[i - 1].m_y + points[i].m_y) / 2 - deltaX.truncated();
                        if (target[m_pointCount] != target[m_pointCount - 1])
                            m_pointCount++;
                        target[m_pointCount].m_x = points[i].m_x + deltaY.truncated();
                        int *middleY = &target[m_pointCount].m_y;
                        int pointY = points[i].m_y;
                        *middleY = pointY - deltaX.truncated();
                        if (target[m_pointCount] != target[m_pointCount - 1])
                            m_pointCount++;
                        target[m_pointCount].m_x = (points[i + 1].m_x + points[i].m_x) / 2 + deltaY.truncated();
                        target[m_pointCount].m_y = (points[i + 1].m_y + points[i].m_y) / 2 - deltaX.truncated();
                        if (target[m_pointCount] != target[m_pointCount - 1])
                            m_pointCount++;
                    }
                    CGPathPoint &last = target[m_pointCount];
                    int lastX = points[i].m_x;
                    lastX += deltaY.truncated();
                    last.m_x = lastX;
                    int *lastY = &target[m_pointCount].m_y;
                    int pointY = points[i].m_y;
                    *lastY = pointY - deltaX.truncated();
                    amount = m_pointCount + 1;
                    m_points = target;
                }
            }
            m_pointCount = amount;
        } else {
            m_pointCount = count;
        }
        m_correction = correction;
        m_isForward = isForward;
        isValid = 1;
    }
    return isValid;
}
