/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CGCityModelRendererVbo12editableTileEi=0x09361944 _ZNK22CGCityModelRendererVbo4tileEi=0x093619b0 _ZNK7CHBListI11CHBMapEntryI13CGHydraTileIdP16CGSceneryTileVboEEixEi=0x09361778 _ZN13CGSceneryTileC1Ev=0x0936d364 _ZN13CGSceneryTileD1Ev=0x0936d28c _ZGVZN22CGCityModelRendererVbo12editableTileEiE5empty=0x09d8beb4 _ZZN22CGCityModelRendererVbo12editableTileEiE5empty=0x09d8bec4 _ZGVZNK22CGCityModelRendererVbo4tileEiE5empty=0x09d8bebc _ZZNK22CGCityModelRendererVbo4tileEiE5empty=0x09d8c108 __tcf_0=0x093616f0 __tcf_1=0x093616d4 atexit=0x0804bfac */
#include "CGCityModelRendererVbo.h"

extern const char rendererFile[] __asm__("d_09a17634");

CGSceneryTile &CGCityModelRendererVbo::editableTile(int index)
{
    CGSceneryTileVbo *tile = static_cast<const CGCityTiles &>(m_tiles)[index].m_value;
    if (tile)
        return *tile;
    hbAssertFailed(224, rendererFile);
    static CGSceneryTile empty;
    return empty;
}

const CGSceneryTile &CGCityModelRendererVbo::tile(int index) const
{
    CGSceneryTileVbo *tile = m_tiles[index].m_value;
    if (tile)
        return *tile;
    hbAssertFailed(210, rendererFile);
    static CGSceneryTile empty;
    return empty;
}
