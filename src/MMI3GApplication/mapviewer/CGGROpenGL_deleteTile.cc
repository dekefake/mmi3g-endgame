/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: pthread_mutex_lock=0x0804c770 pthread_mutex_unlock=0x0804bd28 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 floor=0x08049558 ceil=0x080494b0 */
#include "CGGROpenGL.h"
#include "CGSceneryTileLists.h"

extern "C" double floor(double value);
extern "C" double ceil(double value);

extern const CHBTraceInfo traceDeleteTile __asm__("d_09d89854");
extern const char fileCGGROpenGL[] __asm__("d_09a070a0");
extern const char textDeleteTile[] __asm__("s_09a075c4");
extern const char textTileCount[] __asm__("s_09a075d8");

void CGGROpenGL::deleteTile(CGGRTile *tile)
{
    CGGRLock lock(m_mutex);
    if (tile) {
        CHBTrace trace(&traceDeleteTile);
        if (m_tile == tile)
            hbAssertFailed(803, fileCGGROpenGL);
        if (m_tiles.find(tile) < 0)
            hbAssertFailed(804, fileCGGROpenGL);
        m_tileCount--;
        int index = m_tiles.find(tile);
        if (index < 0)
            hbAssertFailed(810, fileCGGROpenGL);
        trace.info(textDeleteTile, m_tiles[index]);
        m_tiles.remove(index, index);
        int newIndex = m_newTiles.find(tile);
        if (newIndex >= 0)
            m_newTiles.remove(newIndex, newIndex);
        CGGRTile *deleted = tile;
        deleted->release();
        deleted->releaseBuffers();
        if (m_renderer) {
            if (tile->isFixed() || tile->hasJobs()) {
                const CGGRTile *shown = tile;
                const CGGRTransform &transform = shown->m_transform;
                SGGRPoint from = transform * SGGRPoint(shown->m_limits.m_from.x(), shown->m_limits.m_from.y());
                SGGRPoint to = transform * SGGRPoint(shown->m_limits.m_to.x(), shown->m_limits.m_to.y());
                CScreenPoint topLeft((int)floor(from.x()), (int)floor(from.y()));
                CScreenPoint bottomRight((int)ceil(to.x()), (int)ceil(to.y()));
                m_renderer->unused63(CScreenRect(topLeft, CScreenSize(bottomRight.m_x - topLeft.m_x, bottomRight.m_y - topLeft.m_y)));
            }
            m_renderer->remove(tile);
        }
        trace.info(textTileCount, m_tileCount, m_tiles.count());
    }
}
