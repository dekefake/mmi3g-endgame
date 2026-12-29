/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGDrawJob.h"

extern const char drawJobFile[] __asm__("s_09a0fb4c");

int CGDrawJob::generateTrailTile(CGDrawTileObjectsList &tiles, const CGDrawTilePointer &content)
{
    int result;
    if (!processTileInfo(tiles, content, validateTileIndex(findTileIndex(content)))) {
        result = 0;
    } else {
        if (!tiles.at(tiles.m_count - 1).m_objects)
            hbAssertFailed(1086, drawJobFile);
        generateTempTile(content, tiles.at(tiles.m_count - 1).m_objects);
        result = 1;
    }
    return result;
}
