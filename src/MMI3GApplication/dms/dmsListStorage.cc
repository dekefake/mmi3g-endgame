/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SDmsListCtorCap1C1Ev=0x085c9efc _ZN7CHBListI16SDmsListCtorCap1EC1Ei=0x085c9f18 _Znaj=0x0807e760 _ZN16SDmsListCtorCap2C1Ev=0x08328cc4 _ZN7CHBListI16SDmsListCtorCap2EC1Ei=0x085cb354 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SDmsListCtorCap1 {
    int m[2];
    SDmsListCtorCap1();
    ~SDmsListCtorCap1();
};
template <> CHBList<SDmsListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SDmsListCtorCap1[m_capacity])), m_default()
{
}

struct SDmsListCtorCap2 {
    int m[2];
    SDmsListCtorCap2();
    ~SDmsListCtorCap2();
};
template <> CHBList<SDmsListCtorCap2>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SDmsListCtorCap2[m_capacity])), m_default()
{
}
