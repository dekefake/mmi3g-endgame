/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN24SAddressbookListCtorCap1C1Ev=0x085bd1a8 _ZN7CHBListI24SAddressbookListCtorCap1EC1Ei=0x085bd474 _Znaj=0x0807e760 _ZN24SAddressbookListCtorCap2C1Ev=0x085bf414 _ZN7CHBListI24SAddressbookListCtorCap2EC1Ei=0x085bd4e4 _ZN24SAddressbookListCtorCap3C1Ev=0x085c0080 _ZN7CHBListI24SAddressbookListCtorCap3EC1Ei=0x085bd5c8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAddressbookListCtorCap1 {
    int m[5];
    SAddressbookListCtorCap1();
    ~SAddressbookListCtorCap1();
};
template <> CHBList<SAddressbookListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SAddressbookListCtorCap1[m_capacity])), m_default()
{
}

struct SAddressbookListCtorCap2 {
    int m[12];
    SAddressbookListCtorCap2();
    ~SAddressbookListCtorCap2();
};
template <> CHBList<SAddressbookListCtorCap2>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SAddressbookListCtorCap2[m_capacity])), m_default()
{
}

struct SAddressbookListCtorCap3 {
    int m[6];
    SAddressbookListCtorCap3();
    ~SAddressbookListCtorCap3();
};
template <> CHBList<SAddressbookListCtorCap3>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SAddressbookListCtorCap3[m_capacity])), m_default()
{
}
