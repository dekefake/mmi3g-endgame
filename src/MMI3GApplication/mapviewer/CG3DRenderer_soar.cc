/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13SG3DMeshIndexC1ERK9SG3DPointi=0x09352406 _ZN20SG3DTextureTransformC1ERK13SGGlobeVectorRK13SGGlobeExtent=0x092e54c8 _ZN20SG3DTextureTransformC1ERKS_=0x092f731c _ZN16SGGlobePixelRectC1ERK18SGGlobePixelOffsetS2_=0x080bc2a0 __sdivsi3_i4=0x08048e3c */
#include "CG3DRenderer.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceCG3DRendererMakeDrawArraysFromSoar __asm__("d_09d8a118");
extern const char textContainer[] __asm__("s_09a0ac28");
extern const char textStripes[] __asm__("s_09a0aca0");
extern const char textGenerated[] __asm__("s_09a0ace0");

enum { MaximumSampleLevel = 3, WideStripeCount = 12, DummyVertexCount = 6 };

static inline int cellWidth(int textureLength) { return textureLength / 8; }
static inline float edgeAt(float position, float size, float cells) { return position + size * cells; }

int CG3DRenderer::makeDrawArraysFromSoar(SG3DTile *tile, int isFast)
{
    CHBTrace trace(&traceCG3DRendererMakeDrawArraysFromSoar);
    int noVertices = 0;
    const SG3DPoint &cell = tile->m_cell;
    int x = cell.m_x;
    int y = cell.m_y;
    int level = tile->m_level;
    int count = 1 << level;
    int containerX = x / count;
    int containerY = y / count;
    int result = 1;
    trace.info(textContainer, level, x, y, containerX, containerY, m_meshSource);
    bool isDone = false;
    if ((level < 0 || x < 0 || containerX || y < 0 || containerY || !m_meshSource) != 0) {
        hbAssertFailed(4980, fileCG3DRenderer);
    } else {
        int localX = x - containerX * count;
        int vertexCount;
        if (!isFast) {
            SG3DMeshIndex index(SG3DPoint(cell), tile->m_level);
            int column = wrap(cell.m_x, m_grid.m_columns);
            int row = wrap(cell.m_y, m_grid.m_rows);
            unsigned short levels = 0;
            if (m_terrain)
                m_terrain->levelCount(levels);
            int sampleLevel = levels - tile->m_level;
            if (sampleLevel > MaximumSampleLevel)
                sampleLevel = MaximumSampleLevel;
            int samples = 1 << sampleLevel;
            float samplesX = samples;
            SGGlobeVector origin(localX * m_tileWidth + m_heightArea.x(), y * m_tileHeight + m_heightArea.y());
            int columns = m_grid.columns();
            int divider = columns;
            if (m_stripeCount != 1)
                divider = columns / m_stripeCount;
            int width = columns / m_stripeCount;
            if (m_stripeCount == WideStripeCount)
                samplesX *= 1.5f;
            trace.info(textStripes, m_stripeCount, divider, width, samplesX);
            float border = cellWidth(m_textureLength);
            float textureX = 0;
            if ((float)divider != 0) {
                if (m_stripeCount != 1)
                    textureX = 1.0f / border * (1.0f - 2.0f * (float)(column % divider) / (float)divider) + (float)(column % divider) / (float)divider;
                else
                    textureX = (float)(column % divider) / (float)divider;
            }
            float scaleX = 0;
            if (width * samplesX > 0) {
                if (m_stripeCount != 1)
                    scaleX = (border - 2.0f) / (border * width * samplesX);
                else
                    scaleX = 1.0f / (width * samplesX);
            }
            SG3DTextureTransform texture(SGGlobeVector(textureX, (float)row / m_grid.m_rows), SGGlobeExtent(scaleX, 1.0f / (m_grid.m_rows * samples)));
            float edgeY = (y - 1) * m_tileHeight + m_heightArea.y();
            float edgeX = (localX - 1) * m_tileWidth + m_heightArea.x();
            vertexCount = triangulate(tile, SGGlobePixelRect(SGGlobePixelOffset(localX * samples, y * samples), SGGlobePixelOffset(samples, samples)),
                SG3DTextureTransform(origin, SGGlobeExtent(m_tileWidth / samples, m_tileHeight / samples)), texture, edgeY, edgeX);
            if (localX == 0)
                m_heights.markLeftOf(edgeAt(texture.m_x, texture.m_width, 0.5f), (float *)tile->m_36, vertexCount);
            if (count == x + 1)
                m_heights.markRightOf(edgeAt(texture.m_x, texture.m_width, 7.5f), (float *)tile->m_36, vertexCount);
            if (y == 0)
                m_heights.markAbove(edgeAt(texture.m_y, texture.m_height, 0.5f), (float *)tile->m_36, vertexCount);
            if (count == y + 1)
                m_heights.markBelow(edgeAt(texture.m_y, texture.m_height, 7.5f), (float *)tile->m_36, vertexCount);
        } else {
            hbAssertFailed(5119, fileCG3DRenderer);
            vertexCount = DummyVertexCount;
        }
        trace.info(textGenerated, vertexCount, (int)tile->m_position.m_x, (int)tile->m_position.m_y);
        if (vertexCount) {
            tile->m_28 = vertexCount;
            isDone = true;
        } else {
            result = 0;
        }
    }
    if (!isDone)
        tile->m_28 = noVertices;
    return result;
}
