/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22SAddressbookSortedCmp1C1Ev=0x0887f340 _ZN7CHBListI23SAddressbookSortedItem1EC1Ei=0x08884e74 _ZN13CHBSortedListI23SAddressbookSortedItem122SAddressbookSortedCmp1EC2Eii=0x08885084 */
#include "CHBSortedListInit.h"

struct SAddressbookSortedItem1 {
    int m_data[2];
};

struct SAddressbookSortedCmp1 {
    SAddressbookSortedCmp1();
};

template <> CHBList<SAddressbookSortedItem1>::CHBList(int capacity);
template CHBSortedList<SAddressbookSortedItem1, SAddressbookSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);
