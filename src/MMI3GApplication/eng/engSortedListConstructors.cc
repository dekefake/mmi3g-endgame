/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SEngSortedCmp1C1Ev=0x08953ab8 _ZN7CHBListI15SEngSortedItem1EC1Ev=0x089539a0 _ZN13CHBSortedListI15SEngSortedItem114SEngSortedCmp1EC2Ei=0x08953ac8 */
#include "CHBSortedListInit.h"

struct SEngSortedItem1 {
    int m_data[5];
};

struct SEngSortedCmp1 {
    SEngSortedCmp1();
};

template <> CHBList<SEngSortedItem1>::CHBList();
template CHBSortedList<SEngSortedItem1, SEngSortedCmp1>::CHBSortedList(int allowsDuplicates);
