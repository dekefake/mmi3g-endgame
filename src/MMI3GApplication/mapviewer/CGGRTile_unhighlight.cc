/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRTile.h"
#include "CGGRTemporaryLine.h"

CGGRTileJob *tileJob(CGGRTile *tile, int index) __asm__("FUN_092d04b8");
void restoreColor(CGGRTileJob *job, int color, const CGGRTransform &transform,
    CGGROpenGL *renderer) __asm__("FUN_092f21d8");

void CGGRTile::unhighlight(int index, int color, CGGROpenGL *renderer)
{
    CGGRTileJob *highlighted = tileJob(this, index);
    if (highlighted)
        restoreColor(highlighted, color, m_transform, renderer);
}
