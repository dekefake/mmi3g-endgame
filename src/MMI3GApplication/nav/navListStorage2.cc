/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SNavListCtorCap1C1Ev=0x085740c8 _ZN7CHBListI16SNavListCtorCap1EC1Ei=0x0857427c _Znaj=0x0807e760 _ZN16SNavListCtorCap2C1Ev=0x080d4d00 _ZN7CHBListI16SNavListCtorCap2EC1Ei=0x085ad640 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavListCtorCap1 {
    int m[11];
    SNavListCtorCap1();
    ~SNavListCtorCap1();
};
template <> CHBList<SNavListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SNavListCtorCap1[m_capacity])), m_default()
{
}

struct SNavListCtorCap2 {
    int m[6];
    SNavListCtorCap2();
    ~SNavListCtorCap2();
};
template <> CHBList<SNavListCtorCap2>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SNavListCtorCap2[m_capacity])), m_default()
{
}
