/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-implicit-templates -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znaj=0x0807e760 */
#include "CGGROpenGL.h"

extern const CHBTraceInfo traceKnownTiles __asm__("d_09d89734");
extern const char fileCGGROpenGL[] __asm__("d_09a070a0");
extern const char textWrongTile[] __asm__("s_09a074f4");
extern const char textTile[] __asm__("s_09a07518");
extern const char textAllocatedTile[] __asm__("s_09a0752c");
extern const char textMissingTile[] __asm__("s_09a07564");

CGGRTile **CGGROpenGL::knownTiles(CGGRTile **tiles, unsigned &count)
{
    CHBTrace trace(&traceKnownTiles);
    unsigned known = 0;
    for (unsigned i = 0; i < count; i++) {
        CGGRTile *tile = tiles[i];
        if (!tile || m_tiles.find(tile) < 0) {
            trace.error(textWrongTile, tile, i);
            hbAssertFailed(2374, fileCGGROpenGL);
        } else {
            known++;
        }
    }
    if (known != count) {
        for (unsigned i = 0; i < count; i++)
            trace.error(textTile, i, tiles[i]);
        for (int i = 0; i < m_tiles.count(); i++) {
            CGGRTile *tile = m_tiles[i];
            if (tile) {
                int level = tile->data()->m_owner->state()->m_level;
                unsigned long long id = tile->data()->m_id;
                trace.error(textAllocatedTile, i, tile, level, id);
            } else
                trace.error(textMissingTile, i);
        }
        CGGRTile **result = new CGGRTile *[known];
        unsigned found = 0;
        for (unsigned i = 0; i < count; i++) {
            CGGRTile *tile = tiles[i];
            if (tile && m_tiles.find(tile) >= 0)
                result[found++] = tile;
        }
        tiles = result;
        count = known;
    }
    return tiles;
}
