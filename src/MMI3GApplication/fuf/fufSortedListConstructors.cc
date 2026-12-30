/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SFufSortedCmp1C1Ev=0x08e6c538 _ZN7CHBListI15SFufSortedItem1EC1Ei=0x08e6c55c _ZN13CHBSortedListI15SFufSortedItem114SFufSortedCmp1EC2Eii=0x08e6c624 */
#include "CHBSortedListInit.h"

struct SFufSortedItem1 {
    int m_data[2];
};

struct SFufSortedCmp1 {
    SFufSortedCmp1();
};

template <> CHBList<SFufSortedItem1>::CHBList(int capacity);
template CHBSortedList<SFufSortedItem1, SFufSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);
