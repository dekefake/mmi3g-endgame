/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Z16hbListLowerBoundI11CHBMapEntryI17CGSceneryImageKeyjE17CHBCompareEntriesIS2_18CGCompareImageKeysEEiPKT_iRS7_T0_=0x093682bc _ZNK13CHBSortedListI11CHBMapEntryI17CGSceneryImageKeyjE17CHBCompareEntriesIS2_18CGCompareImageKeysEE4findERKS2_=0x093691e0 _ZN13CHBSortedListI11CHBMapEntryI17CGSceneryImageKeyjE17CHBCompareEntriesIS2_18CGCompareImageKeysEE12insertSortedERKS2_=0x09369a98 _ZN7CHBListI11CHBMapEntryI17CGSceneryImageKeyjEE6insertEiiPKS2_=0x0936992c _ZN7CHBListI11CHBMapEntryI17CGSceneryImageKeyjEEixEi=0x09368168 _ZNK7CHBListI11CHBMapEntryI17CGSceneryImageKeyjEEixEi=0x09368088 */
#define CGSCENERYCONTAINER_FILE imageManagerFile
#define CGSCENERYIMAGETEXTURE_SEARCHES
extern const char imageManagerFile[] __asm__("s_09a17fc0");
#include "CGSceneryImageManager.h"

template <> void CHBList<CGSceneryImageTexture>::insert(int index, int count, const CGSceneryImageTexture *values);
template <> int hbListLowerBound(const CGSceneryImageTexture *values, int count, const CGSceneryImageTexture &value,
                              CHBCompareEntries<CGSceneryImageTexture, CGCompareImageKeys> compare);

template int CGSceneryImageTextureMap::find(const CGSceneryImageTexture &value) const;
template int CGSceneryImageTextureMap::insertSorted(const CGSceneryImageTexture &value);
