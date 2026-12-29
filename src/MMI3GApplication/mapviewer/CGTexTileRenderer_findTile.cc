/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTexTileRenderer.h"

int CGTexTileRenderer::findTile(const CGTilePoint &tile) const
{
    int result = tileIndex(tile);
    if (result < 0)
        return -1;
    return m_grid.at(result);
}
