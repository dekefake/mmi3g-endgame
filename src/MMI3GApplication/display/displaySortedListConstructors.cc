/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SDisplaySortedCmp1C1Ev=0x085e80c0 _ZN7CHBListI19SDisplaySortedItem1EC1Ev=0x085e80f8 _ZN13CHBSortedListI19SDisplaySortedItem118SDisplaySortedCmp1EC2Ei=0x085e8118 _ZN18SDisplaySortedCmp2C1Ev=0x085e80ce _ZN7CHBListI19SDisplaySortedItem2EC1Ev=0x085e817c _ZN13CHBSortedListI19SDisplaySortedItem218SDisplaySortedCmp2EC2Ei=0x085e819c _ZN18SDisplaySortedCmp3C1Ev=0x085ee3a8 _ZN7CHBListI19SDisplaySortedItem3EC1Ev=0x085ee300 _ZN13CHBSortedListI19SDisplaySortedItem318SDisplaySortedCmp3EC2Ei=0x085ee3b8 */
#include "CHBSortedListInit.h"

struct SDisplaySortedItem1 {
    int m_data[6];
};

struct SDisplaySortedCmp1 {
    SDisplaySortedCmp1();
};

template <> CHBList<SDisplaySortedItem1>::CHBList();
template CHBSortedList<SDisplaySortedItem1, SDisplaySortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SDisplaySortedItem2 {
    int m_data[6];
};

struct SDisplaySortedCmp2 {
    SDisplaySortedCmp2();
};

template <> CHBList<SDisplaySortedItem2>::CHBList();
template CHBSortedList<SDisplaySortedItem2, SDisplaySortedCmp2>::CHBSortedList(int allowsDuplicates);

struct SDisplaySortedItem3 {
    int m_data[11];
};

struct SDisplaySortedCmp3 {
    SDisplaySortedCmp3();
};

template <> CHBList<SDisplaySortedItem3>::CHBList();
template CHBSortedList<SDisplaySortedItem3, SDisplaySortedCmp3>::CHBSortedList(int allowsDuplicates);
