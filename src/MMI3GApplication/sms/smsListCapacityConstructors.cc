/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN13SSmsListItem1C1Ev=0x0907b0cc _ZN7CHBListI13SSmsListItem1EC1Ei=0x08962eb4 _ZN13SSmsListItem2C1Ev=0x0907b086 _ZN7CHBListI13SSmsListItem2EC1Ei=0x08962f24 _ZN13SSmsListItem3C1Ev=0x08968b88 _ZN7CHBListI13SSmsListItem3EC1Ei=0x089630d8 _ZN13SSmsListItem4C1Ev=0x08962030 _ZN7CHBListI13SSmsListItem4EC1Ei=0x0896d8b0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSmsListItem1 {
    int m[9];
    SSmsListItem1();
    ~SSmsListItem1();
};
template <> CHBList<SSmsListItem1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSmsListItem1[m_capacity])), m_default()
{
}

struct SSmsListItem2 {
    int m[2];
    SSmsListItem2();
};
template <> CHBList<SSmsListItem2>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSmsListItem2[m_capacity])), m_default()
{
}

struct SSmsListItem3 {
    int m[5];
    SSmsListItem3();
    ~SSmsListItem3();
};
template <> CHBList<SSmsListItem3>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSmsListItem3[m_capacity])), m_default()
{
}

struct SSmsListItem4 {
    int m[4];
    SSmsListItem4();
    ~SSmsListItem4();
};
template <> CHBList<SSmsListItem4>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSmsListItem4[m_capacity])), m_default()
{
}
