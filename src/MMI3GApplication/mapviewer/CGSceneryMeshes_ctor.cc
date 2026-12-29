/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN15CGSceneryMeshesC1Ev=0x0936d118 _ZN17CGSceneryMaterialC1Ev=0x0936b0c0 _ZN7CHBListI15CGSceneryNormalEC1Ev=0x0936a704 _ZN7CHBListI26CGSceneryTextureCoordinateEC1Ev=0x0936a3f8 _ZN7CHBListI15CGSceneryVertexEC1Ev=0x0936a71a _ZN17CGSceneryRangeMapC1Ev=0x0936d0e8 */
#include "CGSceneryTile.h"

template <> CHBList<CGSceneryNormal>::CHBList();
template <> CHBList<CGSceneryVertex>::CHBList();

CGSceneryMeshes::CGSceneryMeshes()
{
}
