/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16STunerSortedCmp1C1Ev=0x08349648 _ZN7CHBListI17STunerSortedItem1EC1Ev=0x08349098 _ZN13CHBSortedListI17STunerSortedItem116STunerSortedCmp1EC2Ei=0x08349658 _ZN16STunerSortedCmp2C1Ev=0x0834bae8 _ZN7CHBListI17STunerSortedItem2EC1Ev=0x0834bc1c _ZN13CHBSortedListI17STunerSortedItem216STunerSortedCmp2EC2Ei=0x0834bc3c */
#include "CHBSortedListInit.h"

struct STunerSortedItem1 {
    int m_data[5];
};

struct STunerSortedCmp1 {
    STunerSortedCmp1();
};

template <> CHBList<STunerSortedItem1>::CHBList();
template CHBSortedList<STunerSortedItem1, STunerSortedCmp1>::CHBSortedList(int allowsDuplicates);

struct STunerSortedItem2 {
    int m_data[3];
};

struct STunerSortedCmp2 {
    STunerSortedCmp2();
};

template <> CHBList<STunerSortedItem2>::CHBList();
template CHBSortedList<STunerSortedItem2, STunerSortedCmp2>::CHBSortedList(int allowsDuplicates);
