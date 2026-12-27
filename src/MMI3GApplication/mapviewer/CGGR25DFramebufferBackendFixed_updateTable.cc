/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: __fpscr_values=0x09a61230 */
extern const char backendFile[] __asm__("s_09a0f170");
#define POINTBUFFER_FILE backendFile
#include "CGGR25DFramebufferBackendFixed.h"

struct CGHorizonPoint : CGGRPoint {
    CGHorizonPoint()
    {
        m_ground.m_v[0] = 0;
        m_ground.m_v[1] = 0;
        m_verticalCode = 0;
        m_horizontalCode = 0;
    }

    CGGRPoint m_ground;
    int m_verticalCode;
    int m_horizontalCode;
};

void CGGR25DFramebufferBackendFixed::updateTable()
{
    float nearFrom[4];
    float nearTo[4];
    float farFrom[4];
    float farTo[4];
    float point[4];
    float t;
    int i;
    for (i = 0; i < 4; i++)
        nearFrom[i] = m_inverse.at(i, 1) - m_inverse.at(i, 0) + m_inverse.at(i, 2) + m_inverse.at(i, 3);
    for (i = 0; i < 4; i++)
        nearFrom[i] /= nearFrom[3];
    for (i = 0; i < 4; i++)
        nearTo[i] = m_inverse.at(i, 1) - m_inverse.at(i, 0) - m_inverse.at(i, 2) + m_inverse.at(i, 3);
    for (i = 0; i < 4; i++)
        nearTo[i] /= nearTo[3];
    t = -nearFrom[2] / (nearTo[2] - nearFrom[2]);
    point[0] = nearFrom[0] + (nearTo[0] - nearFrom[0]) * t;
    point[1] = nearFrom[1] + (nearTo[1] - nearFrom[1]) * t;
    point[2] = 0.0f;
    point[3] = nearFrom[3] + (nearTo[3] - nearFrom[3]) * t;
    if (point[1] < 0.0f && !(-point[1] > m_projection.distance())) {
        m_clipRange.m_near = toFixed((int)point[1]);
    } else {
        m_clipRange.m_near = toFixed((int)-m_projection.distance());
        point[1] = (m_projectionMatrix.m_matrix.at(1, 1) * (m_clipRange.m_near * (1.0f / 65536.0f)) + m_projectionMatrix.m_matrix.at(1, 3)) / (m_projectionMatrix.m_matrix.at(3, 1) * (short)(m_clipRange.m_near >> 16) + m_projectionMatrix.m_matrix.at(3, 3));
        point[0] = m_inverse.at(0, 1) * point[1] - m_inverse.at(0, 0) + m_inverse.at(0, 2) + m_inverse.at(0, 3);
        point[3] = m_inverse.at(3, 1) * point[1] - m_inverse.at(3, 0) + m_inverse.at(3, 2) + m_inverse.at(3, 3);
        point[0] /= point[3];
    }
    int left = (int)-point[0];
    left -= m_offset;
    for (i = 0; i < 4; i++)
        farFrom[i] = m_inverse.at(i, 0) - m_inverse.at(i, 1) + m_inverse.at(i, 2) + m_inverse.at(i, 3);
    for (i = 0; i < 4; i++)
        farFrom[i] /= farFrom[3];
    for (i = 0; i < 4; i++)
        farTo[i] = m_inverse.at(i, 0) - m_inverse.at(i, 1) - m_inverse.at(i, 2) + m_inverse.at(i, 3);
    for (i = 0; i < 4; i++)
        farTo[i] /= farTo[3];
    t = -farFrom[2] / (farTo[2] - farFrom[2]);
    point[0] = farFrom[0] + (farTo[0] - farFrom[0]) * t;
    point[1] = farFrom[1] + (farTo[1] - farFrom[1]) * t;
    point[2] = 0.0f;
    point[3] = farFrom[3] + (farTo[3] - farFrom[3]) * t;
    m_clipRange.m_far = toFixed((int)point[1]);
    if (m_table.resize((short)((m_clipRange.m_far - m_clipRange.m_near) >> 16) + 1)) {
        i = m_clipRange.m_near;
        int last = (short)((m_clipRange.m_far - i) >> 16);
        int first = (short)(i >> 16);
        for (i = last; i != -1; i--) {
            point[0] = m_projectionMatrix.m_matrix.at(0, 0) * left + m_projectionMatrix.m_matrix.at(0, 1) * (i + first) + m_projectionMatrix.m_matrix.at(0, 3);
            point[1] = m_projectionMatrix.m_matrix.at(1, 0) * left + m_projectionMatrix.m_matrix.at(1, 1) * (i + first) + m_projectionMatrix.m_matrix.at(1, 3);
            point[3] = m_projectionMatrix.m_matrix.at(3, 0) * left + m_projectionMatrix.m_matrix.at(3, 1) * (i + first) + m_projectionMatrix.m_matrix.at(3, 3);
            m_table[i].m_scale = (int)(point[0] / point[3] / left * 65536.0f);
            m_table[i].m_y = (int)(point[1] / point[3] * 65536.0f);
        }
        CGHorizonPoint horizon;
        horizon.m_x = 0;
        horizon.m_y = m_table[0].m_y;
        toScreen(horizon);
        m_horizon = horizon.m_y;
    }
    m_clipRange.m_left = -0x10000 - m_shift;
    m_clipRange.m_right = 0x10000 - m_shift;
}
