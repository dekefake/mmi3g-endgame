/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZNK7CHBListI13SG3DMeshIndexEixEi=0x092fa7c4 _ZN7CHBListIP8SG3DTileE6insertEiiPKS1_=0x092ff920 __fpscr_values=0x09a61230 */
#include "CG3DRenderer.h"

extern "C" double sqrt(double value) __asm__("FUN_08048dcc");

extern const CHBTraceInfo traceCheckDilation __asm__("d_09d8a040");

static inline void append(CG3DTilePointers &tiles, SG3DTile *tile)
{
    tiles.insert(tiles.count(), 1, &tile);
}

static inline double length(const SG3DVertex &vector)
{
    return sqrt(vector.x() * vector.x() + vector.y() * vector.y() + vector.z() * vector.z());
}

inline SG3DVertex SG3DVertex::difference(const SG3DVertex &other) const
{
    return SG3DVertex(x() - other.x(), y() - other.y(), z() - other.z());
}

static inline int isSame(const SG3DPoint &first, const SG3DPoint &second)
{
    return first.m_x == second.m_x && first.m_y == second.m_y;
}

void CG3DRenderer::checkDilation(CG3DTilePointers &tiles, CG3DMeshIndexList &meshes, const CG3DMeshIndexList &indices, const CG3DFrustum &frustum)
{
    CHBTrace trace(&traceCheckDilation);
    unsigned short levelCount = 0;
    if (!m_terrain)
        hbAssertFailed(2971, fileCG3DRenderer);
    else
        m_terrain->levelCount(levelCount);
    for (int i = 0; i < indices.count(); i++) {
        const SG3DMeshIndex &index = indices[i];
        int x = index.x();
        int y = index.y();
        int columns = m_grid.columns();
        SG3DTile &tile = m_tiles[wrap(x, columns) + wrap(y, m_grid.rows()) * columns];
        if (!tile.isLoaded()) {
            SG3DMeshIndex mesh(index);
            mesh.coarsen(levelCount - 3);
            int shift = levelCount - index.level();
            if (shift > 3)
                shift = 3;
            int step = 1 << shift;
            SG3DVertex first = vertexAt(SG3DPoint(x, y), step);
            SG3DVertex second = vertexAt(SG3DPoint(x, y + 1), step);
            double margin = length(second.difference(first)) * 0.5;
            if ((shift = frustum.isVisible(first, margin) || frustum.isVisible(second, margin)
                    || frustum.isVisible(vertexAt(SG3DPoint(x + 1, y), step), margin)
                    || frustum.isVisible(vertexAt(SG3DPoint(x + 1, y + 1), step), margin))) {
                if (isSame(tile.m_cell, index.m_cell) && tile.m_level == index.m_level) {
                    if (!tile.m_textureState && !(tile.m_flags >> 1 & 1))
                        hbAssertFailed(3041, fileCG3DRenderer);
                    if (!tile.m_state) {
                        if (tile.isTriangulated())
                            hbAssertFailed(3048, fileCG3DRenderer);
                        append(tiles, &tile);
                    }
                    tile.m_flags |= SG3DTile::Loaded;
                    meshes.insertSorted(mesh);
                } else {
                    tile.m_flags = 0;
                    tile.m_state = 0;
                    tile.m_32 = -1;
                    tile.m_position = SGGlobePosition(x * m_tileWidth + m_heightArea.x(), y * m_tileHeight + m_heightArea.y());
                    tile.m_cell = index.m_cell;
                    tile.m_level = index.m_level;
                    tile.m_textureState = 0;
                    tile.m_flags |= SG3DTile::Loaded;
                    tile.m_flags |= SG3DTile::Changed;
                    tile.m_flags |= SG3DTile::Visible;
                    tile.m_flags &= ~SG3DTile::Hidden;
                    append(tiles, &tile);
                    meshes.insertSorted(mesh);
                }
            }
        }
    }
}
