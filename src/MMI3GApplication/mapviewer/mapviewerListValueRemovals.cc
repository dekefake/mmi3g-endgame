/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/object -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Z11removeValueI12CGTmcTileUseEvR13CHBListSearchIT_ERKS2_=0x0934a644 _Z11removeValueI13CGTilePointerEvR13CHBListSearchIT_ERKS2_=0x09266284 _Z11removeValueI13SG3DMeshIndexEvR13CHBListSearchIT_ERKS2_=0x09300954 _Z11removeValueI15CGRoutePositionEvR13CHBListSearchIT_ERKS2_=0x0933ff60 _Z11removeValueI18CGTileLayerPointerEvR13CHBListSearchIT_ERKS2_=0x0925ca08 _Z11removeValueIP15SGRendererImageEvR13CHBListSearchIT_ERKS3_=0x092ff7fc _Z11removeValueIP18SMapviewerPointee1EvR13CHBListSearchIT_ERKS3_=0x092444a0 _ZN7CHBListI12CGTmcTileUseE6removeEii=0x0934a5d4 _ZN7CHBListI13CGTilePointerE6removeEii=0x092661f0 _ZN7CHBListI13SG3DMeshIndexE6removeEii=0x093008e4 _ZN7CHBListI15CGRoutePositionE6removeEii=0x0933fee4 _ZN7CHBListI18CGTileLayerPointerE6removeEii=0x0925c974 _ZN7CHBListIP15SGRendererImageE6removeEii=0x092ff79c _ZN7CHBListIP18SMapviewerPointee1E6removeEii=0x09244440 _ZNK13CHBListSearchI12CGTmcTileUseE16lastIndexOfValueERKS0_=0x0933335c _ZNK13CHBListSearchI13CGTilePointerE16lastIndexOfValueERKS0_=0x092647dc _ZNK13CHBListSearchI13SG3DMeshIndexE16lastIndexOfValueERKS0_=0x092fc094 _ZNK13CHBListSearchI15CGRoutePositionE16lastIndexOfValueERKS0_=0x0933f2f8 _ZNK13CHBListSearchI18CGTileLayerPointerE16lastIndexOfValueERKS0_=0x0925bcd4 _ZNK13CHBListSearchIP15SGRendererImageE16lastIndexOfValueERKS1_=0x092faa54 _ZNK13CHBListSearchIP18SMapviewerPointee1E16lastIndexOfValueERKS1_=0x09244124 */
#include "CHBKeyedListOps.h"

template <class T> void removeValue(CHBListSearch<T> &list, const T &value)
{
    int index = list.lastIndexOfValue(value);
    if (index >= 0)
        list.remove(index, index);
}

struct SMapviewerPointee1;
template <> void CHBList<SMapviewerPointee1 *>::remove(int first, int last);
template <> int CHBListSearch<SMapviewerPointee1 *>::lastIndexOfValue(SMapviewerPointee1 * const &value) const;
template void removeValue(CHBListSearch<SMapviewerPointee1 *> &list, SMapviewerPointee1 *const &value);

struct CGTileLayerPointer {
    void *m_0;
};
template <> void CHBList<CGTileLayerPointer>::remove(int first, int last);
template <> int CHBListSearch<CGTileLayerPointer>::lastIndexOfValue(const CGTileLayerPointer &value) const;
template void removeValue(CHBListSearch<CGTileLayerPointer> &layers, const CGTileLayerPointer &layer);

struct CGTilePointer {
    void *m_0;
};
template <> void CHBList<CGTilePointer>::remove(int first, int last);
template <> int CHBListSearch<CGTilePointer>::lastIndexOfValue(const CGTilePointer &value) const;
template void removeValue(CHBListSearch<CGTilePointer> &tiles, const CGTilePointer &tile);

struct SGRendererImage;
template <> void CHBList<SGRendererImage *>::remove(int first, int last);
template <> int CHBListSearch<SGRendererImage *>::lastIndexOfValue(SGRendererImage * const &value) const;
template void removeValue(CHBListSearch<SGRendererImage *> &images, SGRendererImage *const &image);

struct SG3DMeshIndex {
    int m_0[3];
};
template <> void CHBList<SG3DMeshIndex>::remove(int first, int last);
template <> int CHBListSearch<SG3DMeshIndex>::lastIndexOfValue(const SG3DMeshIndex &value) const;
template void removeValue(CHBListSearch<SG3DMeshIndex> &list, const SG3DMeshIndex &index);

struct CGTmcTileUse {
    unsigned m_tile;
    unsigned long long m_time;
};
template <> void CHBList<CGTmcTileUse>::remove(int first, int last);
template <> int CHBListSearch<CGTmcTileUse>::lastIndexOfValue(const CGTmcTileUse &value) const;
template void removeValue(CHBListSearch<CGTmcTileUse> &list, const CGTmcTileUse &use);

struct CGRoutePosition {
    int m_route[4];
    int m_kind;
};
template <> void CHBList<CGRoutePosition>::remove(int first, int last);
template <> int CHBListSearch<CGRoutePosition>::lastIndexOfValue(const CGRoutePosition &value) const;
template void removeValue(CHBListSearch<CGRoutePosition> &positions, const CGRoutePosition &position);
