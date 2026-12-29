/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SMmeListCtorCap1C1Ev=0x085c271c _ZN7CHBListI16SMmeListCtorCap1EC1Ei=0x085c2738 _Znaj=0x0807e760 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMmeListCtorCap1 {
    int m[2];
    SMmeListCtorCap1();
    ~SMmeListCtorCap1();
};
template <> CHBList<SMmeListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SMmeListCtorCap1[m_capacity])), m_default()
{
}
