/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGPathStepperSplineC1Ev=0x8cff580 _ZTV19CGPathStepperSpline=0x982e4ec _ZN17CGPathStepperBaseC2Ev=0x8d03d18 */
#include "CGPathStepperSpline.h"
extern int s_isInitialized __asm__("d_09a5aea0");
extern int s_minDistance __asm__("d_09a5aea4");
extern CGFixedValue s_weights[4][257] __asm__("d_09d0b840");

CGPathStepperSpline::CGPathStepperSpline() : m_startAngle(0), m_endAngle(0), m_length(0)
{
    if (!s_isInitialized) {
        for (int i = 256; i >= 0; i--) {
            s_weights[0][i] = CGFixedValue(256 - i) / CGFixedValue(256) * (CGFixedValue(256 - i) / CGFixedValue(256)) *
                              (CGFixedValue(256 - i) / CGFixedValue(256)) / CGFixedValue(6);
            s_weights[1][i] = (CGFixedValue(3) * (CGFixedValue(i) / CGFixedValue(256)) * (CGFixedValue(i) / CGFixedValue(256)) *
                                   (CGFixedValue(i) / CGFixedValue(256)) -
                               CGFixedValue(6) * (CGFixedValue(i) / CGFixedValue(256)) * (CGFixedValue(i) / CGFixedValue(256)) +
                               CGFixedValue(4)) / CGFixedValue(6);
            s_weights[2][i] = (CGFixedValue(-3) * (CGFixedValue(i) / CGFixedValue(256)) * (CGFixedValue(i) / CGFixedValue(256)) *
                                   (CGFixedValue(i) / CGFixedValue(256)) +
                               CGFixedValue(3) * (CGFixedValue(i) / CGFixedValue(256)) * (CGFixedValue(i) / CGFixedValue(256)) +
                               CGFixedValue(3) * (CGFixedValue(i) / CGFixedValue(256)) + CGFixedValue(1)) / CGFixedValue(6);
            s_weights[3][i] = CGFixedValue(i) / CGFixedValue(256) * (CGFixedValue(i) / CGFixedValue(256)) *
                              (CGFixedValue(i) / CGFixedValue(256)) / CGFixedValue(6);
        }
        s_isInitialized = 1;
    }
    m_weights = s_weights;
    m_1804 = 1;
    m_minDistance = s_minDistance;
}
