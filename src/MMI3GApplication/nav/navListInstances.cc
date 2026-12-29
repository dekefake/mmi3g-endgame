/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN11CNavIntPairC1Ev=0x08560a74 _Z10hbListCopyI11CNavIntPairEvPT_PKS1_i=0x08566804 _ZN7CHBListI11CNavIntPairE6insertEiiPKS0_=0x08566864 _Z10hbListCopyI11CNavIntQuadEvPT_PKS1_i=0x0856a338 _ZN7CHBListI11CNavIntQuadE7reserveEi=0x08576aa4 */
#include "CHBList.h"

struct CNavIntPair {
    CNavIntPair();

    int m_first;
    int m_second;
};

struct CNavIntQuad {
    int m_values[4];
};

template void CHBList<CNavIntPair>::insert(int index, int n, const CNavIntPair *values);
template void CHBList<CNavIntQuad>::reserve(int n);
