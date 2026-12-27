/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __sdivsi3_i4=0x08048e3c __fpscr_values=0x09a61230 memset=0x0804b7cc */
#include "CG3DRenderer.h"
#include "CHBTrace.h"

extern "C" void *memset(void *data, int value, unsigned size);

extern const CHBTraceInfo traceMakeDummyDrawArrays __asm__("d_09d89fbc");

struct SGStripeCorner {
    float m_x;
    float m_y;
};

struct SGStripeCorners {
    SGStripeCorner m_bottomLeft;
    SGStripeCorner m_topLeft;
    SGStripeCorner m_bottomRight;
    SGStripeCorner m_topRight;
};

static inline int hasBorder(int stripes, int columns) { return stripes != 1 && columns > 0; }

int CG3DRenderer::makeDummyDrawArrays(SG3DTile *const tile, int isCoarse)
{
    enum { VertexCount = 4 };

    CHBTrace trace(&traceMakeDummyDrawArrays);
    double left = tile->m_position.x();
    double top = tile->m_position.y();
    double right = left + m_tileWidth;
    double bottom = top + m_tileHeight;
    double tileWidth = right - left;
    double tileHeight = bottom - top;
    int index;
    if (isCoarse)
        index = (const float *)tile->m_40 - &m_vertexCounts[0];
    else
        index = (const float *)tile->m_36 - &m_vertexCounts[0];
    const SG3DPoint &cell = tile->m_cell;
    int columns = m_grid.columns() / m_stripeCount;
    int column = wrap(tile->m_cell.m_x, columns);
    int rows = m_grid.rows();
    int row = wrap(cell.m_y, rows);
    float scale = 1.0f;
    if (m_stripeCount == 12)
        scale *= 1.5f;
    float width = 1.0f / (columns * scale);
    float height = 1.0f / rows;
    float leftOffset = 0;
    float rightOffset = 0;
    if (hasBorder(m_stripeCount, columns) && scale > 0) {
        float pixel = 1.0f / (m_textureLength / 8);
        int position = column % columns;
        leftOffset = (1.0f - position * 2.0f / columns / scale) * pixel;
        rightOffset = (1.0f - (position + 1) * 2.0f / columns / scale) * pixel;
    }
    SGStripeCorners corners;
    memset(&corners, 0, sizeof(corners));
    corners.m_bottomLeft.m_x = column * width + leftOffset;
    corners.m_bottomLeft.m_y = (row + 1) * height;
    corners.m_topLeft.m_x = corners.m_bottomLeft.m_x;
    corners.m_topLeft.m_y = row * height;
    corners.m_bottomRight.m_x = (column + 1) * width + rightOffset;
    corners.m_bottomRight.m_y = corners.m_bottomLeft.m_y;
    corners.m_topRight.m_x = corners.m_bottomRight.m_x;
    corners.m_topRight.m_y = corners.m_topLeft.m_y;
    m_vertexCounts[index++] = corners.m_bottomLeft.m_x;
    m_vertexCounts[index++] = corners.m_bottomLeft.m_y;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 1.0f;
    m_vertexCounts[index++] = left;
    m_vertexCounts[index++] = top + tileHeight;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = corners.m_topLeft.m_x;
    m_vertexCounts[index++] = corners.m_topLeft.m_y;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 1.0f;
    m_vertexCounts[index++] = left;
    m_vertexCounts[index++] = top;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = corners.m_bottomRight.m_x;
    m_vertexCounts[index++] = corners.m_bottomRight.m_y;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 1.0f;
    m_vertexCounts[index++] = left + tileWidth;
    m_vertexCounts[index++] = top + tileHeight;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = corners.m_topRight.m_x;
    m_vertexCounts[index++] = corners.m_topRight.m_y;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 0;
    m_vertexCounts[index++] = 1.0f;
    m_vertexCounts[index++] = left + tileWidth;
    m_vertexCounts[index] = top;
    m_vertexCounts[index + 1] = 0;
    if (!isCoarse)
        tile->m_28 = VertexCount;
    else
        tile->m_32 = VertexCount;
    tile->m_64 = 1;
    return VertexCount;
}
