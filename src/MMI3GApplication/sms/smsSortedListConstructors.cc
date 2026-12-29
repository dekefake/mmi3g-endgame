/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SSmsSortedCmp1C1Ev=0x08963bf8 _ZN7CHBListI15SSmsSortedItem1EC1Ev=0x08961f24 _ZN13CHBSortedListI15SSmsSortedItem114SSmsSortedCmp1EC2Ei=0x08963c08 _ZN14SSmsSortedCmp2C1Ev=0x089642f0 _ZN7CHBListI15SSmsSortedItem2EC1Ev=0x089642a0 _ZN13CHBSortedListI15SSmsSortedItem214SSmsSortedCmp2EC2Ei=0x08964300 _ZN14SSmsSortedCmp3C1Ev=0x08f7ad24 _ZN7CHBListI15SSmsSortedItem3EC1Ev=0x08f7ac24 _ZN13CHBSortedListI15SSmsSortedItem314SSmsSortedCmp3EC2Ei=0x08f7ad34 */
#include "CHBSortedListInit.h"

struct SSmsSortedItem1 {
    int m_data[9];
};

struct SSmsSortedCmp1 {
    SSmsSortedCmp1();
};

template <> CHBList<SSmsSortedItem1>::CHBList();
template CHBSortedList<SSmsSortedItem1, SSmsSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SSmsSortedItem2 {
    int m_data[2];
};

struct SSmsSortedCmp2 {
    SSmsSortedCmp2();
};

template <> CHBList<SSmsSortedItem2>::CHBList();
template CHBSortedList<SSmsSortedItem2, SSmsSortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SSmsSortedItem3 {
    int m_data[2];
};

struct SSmsSortedCmp3 {
    SSmsSortedCmp3();
};

template <> CHBList<SSmsSortedItem3>::CHBList();
template CHBSortedList<SSmsSortedItem3, SSmsSortedCmp3>::CHBSortedList(int allowsDuplicates);
