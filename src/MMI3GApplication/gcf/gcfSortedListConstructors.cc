/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SGcfSortedCmp1C1Ev=0x08f71f34 _ZN7CHBListI15SGcfSortedItem1EC1Ev=0x08f720f8 _ZN13CHBSortedListI15SGcfSortedItem114SGcfSortedCmp1EC2Ei=0x08f72118 _ZN14SGcfSortedCmp2C1Ev=0x08f724ec _ZN7CHBListI15SGcfSortedItem2EC1Ev=0x08f7217c _ZN13CHBSortedListI15SGcfSortedItem214SGcfSortedCmp2EC2Ei=0x08f724fc */
#include "CHBSortedListInit.h"

struct SGcfSortedItem1 {
    int m_data[2];
};

struct SGcfSortedCmp1 {
    SGcfSortedCmp1();
};

template <> CHBList<SGcfSortedItem1>::CHBList();
template CHBSortedList<SGcfSortedItem1, SGcfSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct SGcfSortedItem2 {
    int m_data[4];
};

struct SGcfSortedCmp2 {
    SGcfSortedCmp2();
};

template <> CHBList<SGcfSortedItem2>::CHBList();
template CHBSortedList<SGcfSortedItem2, SGcfSortedCmp2>::CHBSortedList(int allowsDuplicates);
