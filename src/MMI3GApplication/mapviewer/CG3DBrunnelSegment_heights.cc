/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 __fpscr_values=0x09a61230 */
#include "CG3DBrunnelMgr.h"

template <> SGBrunnelCorner &CHBList<SGBrunnelCorner>::operator[](int index) __asm__("FUN_092daa10");

float squareRoot(float value) __asm__("FUN_08049788");

static inline float distance(const SGBrunnelVertex &from, const SGBrunnelVertex &to)
{
    return squareRoot((from.m_x - to.m_x) * (from.m_x - to.m_x) + (from.m_y - to.m_y) * (from.m_y - to.m_y));
}

enum { StepCount = 3 };

void CGBrunnelRouteSegment::updateHeights()
{
    int j;
    m_strip.m_left[0].m_z = m_start.z();
    m_strip.m_left[m_strip.m_left.count() - 1].m_z = m_end.z();
    for (j = 0; j < StepCount; j++) {
        int count = m_layers[j].count();
        m_layers[j][0].m_position.m_z = m_start.z();
        m_layers[j][1].m_position.m_z = m_start.z();
        m_layers[j][count - 2].m_position.m_z = m_end.z();
        m_layers[j][count - 1].m_position.m_z = m_end.z();
        m_layers[j + StepCount][0].m_position.m_z = m_start.z();
        m_layers[j + StepCount][1].m_position.m_z = m_start.z();
        m_layers[j + StepCount][count - 2].m_position.m_z = m_end.z();
        m_layers[j + StepCount][count - 1].m_position.m_z = m_end.z();
    }
    float ratio = 0.0f;
    SGBrunnelVertex point;
    for (int i = 1; i < m_strip.m_left.count() - 1; i++) {
        point = m_strip.m_left[i];
        ratio = distance(point, m_start);
        float fromEnd = distance(point, m_end);
        ratio = ratio / (ratio + fromEnd);
        ratio = m_end.z() * ratio + (1.0f - ratio) * m_start.z();
        m_strip.m_left[i].m_z = ratio;
        for (j = 0; j < StepCount; j++) {
            m_layers[j][i * 2].m_position.m_z = ratio;
            m_layers[j + StepCount][i * 2].m_position.m_z = ratio;
            m_layers[j][i * 2 + 1].m_position.m_z = ratio;
            m_layers[j + StepCount][i * 2 + 1].m_position.m_z = ratio;
        }
    }
}
