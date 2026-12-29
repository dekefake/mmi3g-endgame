/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN23SWaveplayerListReserve1C1Ev=0x085432d4 _Z10hbListCopyI23SWaveplayerListReserve1EvPT_PKS1_i=0x08543470 _ZN7CHBListI23SWaveplayerListReserve1E7reserveEi=0x085449c4 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN23SWaveplayerListCtorCap1C1Ev=0x08548b28 _ZN7CHBListI23SWaveplayerListCtorCap1EC1Ei=0x08548b3c */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SWaveplayerListReserve1 {
    SWaveplayerListReserve1();
    virtual ~SWaveplayerListReserve1();
    int m[9];
};

template <> void hbListCopy<SWaveplayerListReserve1>(SWaveplayerListReserve1 *dst, const SWaveplayerListReserve1 *src, int n);
template void CHBList<SWaveplayerListReserve1>::reserve(int n);

struct SWaveplayerListCtorCap1 {
    int m[2];
    SWaveplayerListCtorCap1();
    ~SWaveplayerListCtorCap1();
};
template <> CHBList<SWaveplayerListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SWaveplayerListCtorCap1[m_capacity])), m_default()
{
}
