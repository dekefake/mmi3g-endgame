/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN7CHBListI11CGLayerInfoEC1ERKS1_=0x08c88c90 _ZN7CHBListI11CGLayerInfoED1Ev=0x08c87b54 _ZN7CHBListI11CGLayerInfoE4swapERS1_=0x08c87d78 _ZN7CHBListI11CGLayerInfoEaSERKS1_=0x08c88e6c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGHydraInterface.h"

template <> CHBList<CGLayerInfo>::CHBList(const CHBList<CGLayerInfo> &other);
template <> CHBList<CGLayerInfo>::~CHBList();
template <> void CHBList<CGLayerInfo>::swap(CHBList<CGLayerInfo> &other);

template <> CHBList<CGLayerInfo> &CHBList<CGLayerInfo>::operator=(const CHBList<CGLayerInfo> &other)
{
    if (this != &other) {
        CHBList<CGLayerInfo> copy(other);
        swap(copy);
    }
    return *this;
}
