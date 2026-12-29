/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN17SSwdlListReserve8C1Ev=0x086df27c _Z10hbListCopyI17SSwdlListReserve8EvPT_PKS1_i=0x08648208 _ZN7CHBListI17SSwdlListReserve8E7reserveEi=0x08680564 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN17SSwdlListCtorCap1C1Ev=0x086ab764 _ZN7CHBListI17SSwdlListCtorCap1EC1Ei=0x086abaac _ZN17SSwdlListCtorCap2C1Ev=0x086c79cc _ZN7CHBListI17SSwdlListCtorCap2EC1Ei=0x086c7aa8 _ZN17SSwdlListCtorCap3C1Ev=0x086c8708 _ZN7CHBListI17SSwdlListCtorCap3EC1Ei=0x086c89fc _ZN7CHBListI17SSwdlListCtorCap4EC1Ei=0x0860f324 _ZN17SSwdlListCtorCap4C1Ev=0x08609ac0 _ZN7CHBListI17SSwdlListCtorCap5EC1Ei=0x08644d3c _ZN17SSwdlListCtorCap5C1Ev=0x086df27c _ZN7CHBListI17SSwdlListCtorCap6EC1Ei=0x0864b1a8 _ZN17SSwdlListCtorCap6C1Ev=0x0864acb8 _ZN7CHBListI17SSwdlListCtorCap7EC1Ei=0x08640cec _ZN17SSwdlListCtorCap7C1Ev=0x08640b4c _ZN7CHBListI17SSwdlListCtorCap8EC1Ei=0x086563e4 _ZN17SSwdlListCtorCap8C1Ev=0x08656320 _ZN7CHBListI17SSwdlListCtorCap9EC1Ei=0x08657fe8 _ZN17SSwdlListCtorCap9C1Ev=0x0865b154 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSwdlListReserve8 {
    SSwdlListReserve8();
    virtual ~SSwdlListReserve8();
    int m[19];
};

template <> void hbListCopy<SSwdlListReserve8>(SSwdlListReserve8 *dst, const SSwdlListReserve8 *src, int n);
template void CHBList<SSwdlListReserve8>::reserve(int n);

struct SSwdlListCtorCap1 {
    int m[7];
    SSwdlListCtorCap1();
    ~SSwdlListCtorCap1();
};
template <> CHBList<SSwdlListCtorCap1>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap1[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap2 {
    int m[6];
    SSwdlListCtorCap2();
    ~SSwdlListCtorCap2();
};
template <> CHBList<SSwdlListCtorCap2>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap2[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap3 {
    int m[5];
    SSwdlListCtorCap3();
    ~SSwdlListCtorCap3();
};
template <> CHBList<SSwdlListCtorCap3>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap3[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap4 {
    int m[3];
    SSwdlListCtorCap4();
    ~SSwdlListCtorCap4();
};
template <> CHBList<SSwdlListCtorCap4>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap4[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap5 {
    int m[20];
    SSwdlListCtorCap5();
    ~SSwdlListCtorCap5();
};
template <> CHBList<SSwdlListCtorCap5>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap5[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap6 {
    int m[14];
    SSwdlListCtorCap6();
    ~SSwdlListCtorCap6();
};
template <> CHBList<SSwdlListCtorCap6>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap6[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap7 {
    int m[111];
    SSwdlListCtorCap7();
    ~SSwdlListCtorCap7();
};
template <> CHBList<SSwdlListCtorCap7>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap7[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap8 {
    int m[33];
    SSwdlListCtorCap8();
    ~SSwdlListCtorCap8();
};
template <> CHBList<SSwdlListCtorCap8>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap8[m_capacity])), m_default()
{
}

struct SSwdlListCtorCap9 {
    int m[56];
    SSwdlListCtorCap9();
    ~SSwdlListCtorCap9();
};
template <> CHBList<SSwdlListCtorCap9>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new SSwdlListCtorCap9[m_capacity])), m_default()
{
}
