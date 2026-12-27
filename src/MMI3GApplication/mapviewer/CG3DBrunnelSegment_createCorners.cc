/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __movstrSI12_i4=0x0804d180 _ZN7CGColorC2Ev=0x08cf92cc _ZN7CHBListI15SGBrunnelVertexE6insertEiiPKS0_=0x092a749c _ZN7CHBListI15SGBrunnelCornerE6insertEiiPKS0_=0x092dbd58 _ZN7CHBListI15SGBrunnelCornerE6resizeEiRKS0_=0x092dbab8 */
#include "CHBTrace.h"
#include "CG3DBrunnelMgr.h"

extern const CHBTraceInfo traceCreate __asm__("d_09d899b8");
extern const char textKey[] __asm__("s_09a08488");

template <> void CHBList<SGBrunnelVertex>::insert(int index, int count, const SGBrunnelVertex *values);
template <> void CHBList<SGBrunnelCorner>::insert(int index, int count, const SGBrunnelCorner *values);
template <> void CHBList<SGBrunnelCorner>::resize(int count, const SGBrunnelCorner &fill);

template <> inline void CHBList<SGBrunnelVertex>::append(const SGBrunnelVertex &value)
{
    insert(m_count, 1, &value);
}

template <> inline void CHBList<SGBrunnelCorner>::append(const SGBrunnelCorner &value)
{
    insert(m_count, 1, &value);
}

enum { CoordinateWidth = 31 };

void CGBrunnelRouteSegment::createCorners()
{
    int i;
    int j = 0;
    CHBTrace trace(&traceCreate);
    SGBrunnelVertex direction;
    SGBrunnelVertex normal;
    SGBrunnelCorner corner;
    SGBrunnelVertex up(0, 0, 1);
    SGBrunnelVertex unused;
    for (i = 0; i < m_strip.m_left.count() - 1; i++) {
        direction = m_strip.m_left[i + 1] - m_strip.m_left[i];
        direction.normalize();
        normal = direction.cross(up);
        normal.normalize();
        normal *= 0.5f;
        m_strip.m_right.append(normal);
        corner.m_position = m_strip.m_left[i] + normal;
        for (j = 0; j < LayerCount; j++)
            m_layers[j].append(corner);
        corner.m_position = m_strip.m_left[i] - normal;
        for (j = 0; j < LayerCount; j++)
            m_layers[j].append(corner);
    }
    m_strip.m_right.append(normal);
    corner.m_position = m_strip.m_left[i] + normal;
    for (j = 0; j < LayerCount; j++)
        m_layers[j].append(corner);
    corner.m_position = m_strip.m_left[i] - normal;
    for (j = 0; j < LayerCount; j++)
        m_layers[j].append(corner);
    for (j = 0; j < LayerCount; j++)
        setTextureCoords(j, CoordinateWidth);
    m_corners.resize(m_layers[0].count() * 6 + 12, SGBrunnelCorner());
    trace.info(textKey, m_key.m_level, m_key.m_tile, m_key.m_element, m_layers[0].count());
}
