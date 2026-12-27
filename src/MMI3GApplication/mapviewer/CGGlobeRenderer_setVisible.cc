/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CGGlobeRenderer.h"

extern const char fileCGGlobeRenderer[] __asm__("s_09a094c0");

static inline bool isGreater(double a, double b)
{
    return a > b;
}

static inline double value(double a)
{
    return a;
}

void CGGlobeRenderer::setVisible(const SGGlobePosition &topLeft, const SGGlobePosition &bottomRight, int isVisible)
{
    for (int i = 0; i < TileCount; i++) {
        SGGlobeTile &tile = m_tiles[i];
        if (((tile.m_flags >> 4 ^ 1) & 1) || isVisible) {
            if (tile.m_level == m_level && m_tiles[i].m_visibility != 2
                && !isGreater(topLeft.m_x, tile.m_position.m_x + m_tileWidth)
                && !(tile.m_position.m_x > bottomRight.m_x) && !isGreater(topLeft.m_y, value(tile.m_position.m_y) + m_tileHeight)
                && !(tile.m_position.m_y > bottomRight.m_y)) {
                if (!isVisible) {
                    tile.m_visibility = 2;
                    tile.clearFlags(SGGlobeTile::Hidden);
                    tile.m_isChanged = isVisible;
                } else {
                    if (tile.m_visibility == 2)
                        hbAssertFailed(941, fileCGGlobeRenderer);
                    tile.setFlags(SGGlobeTile::Hidden);
                    tile.m_isChanged = 1;
                    if (tile.m_visibility == -1)
                        tile.m_isChanged = 2;
                }
                tile.setFlags(SGGlobeTile::Pending);
            }
        }
    }
}
