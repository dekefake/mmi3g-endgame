/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-implicit-templates -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGTextureCornersC1Ev=0x092afcc8 _ZN7CHBListI16CGTextureCornersEixEi=0x092afea4 _ZNK7CHBListI16CGTextureCornersEixEi=0x092afea4 */
#include "CGTextureCorners.h"

unsigned short CGTextureAreaList::waste(int index, const SGTextureSize &size)
{
    const CGTextureCorners &area = (*this)[index];
    CGTextureCorners first;
    CGTextureCorners second;
    splitBeside(area, size, first, second);
    unsigned short beside = smaller(first, second);
    splitBelow(area, size, first, second);
    unsigned short below = smaller(first, second);
    unsigned least;
    if (beside < below)
        least = beside;
    else
        least = below;
    return least;
}
