/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SMoipSortedCmp1C1Ev=0x08184664 _ZN7CHBListI16SMoipSortedItem1EC1Ei=0x0818416c _ZN13CHBSortedListI16SMoipSortedItem115SMoipSortedCmp1EC2Eii=0x08184674 _ZN15SMoipSortedCmp2C1Ev=0x081846c0 _ZN7CHBListI16SMoipSortedItem2EC1Ei=0x081846e4 _ZN13CHBSortedListI16SMoipSortedItem215SMoipSortedCmp2EC2Eii=0x08184754 */
#include "CHBSortedListInit.h"

struct SMoipSortedItem1 {
    int m_data[2];
};

struct SMoipSortedCmp1 {
    SMoipSortedCmp1();
};

template <> CHBList<SMoipSortedItem1>::CHBList(int capacity);
template CHBSortedList<SMoipSortedItem1, SMoipSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);

struct SMoipSortedItem2 {
    int m_data[2];
};

struct SMoipSortedCmp2 {
    SMoipSortedCmp2();
};

template <> CHBList<SMoipSortedItem2>::CHBList(int capacity);
template CHBSortedList<SMoipSortedItem2, SMoipSortedCmp2>::CHBSortedList(int allowsDuplicates, int capacity);
