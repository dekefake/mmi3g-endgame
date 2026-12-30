/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SCarSortedCmp1C1Ev=0x088dd790 _ZN7CHBListI15SCarSortedItem1EC1Ev=0x088dd574 _ZN13CHBSortedListI15SCarSortedItem114SCarSortedCmp1EC2Ei=0x088dd7a0 */
#include "CHBSortedListInit.h"

struct SCarSortedItem1 {
    int m_data[2];
};

struct SCarSortedCmp1 {
    SCarSortedCmp1();
};

template <> CHBList<SCarSortedItem1>::CHBList();
template CHBSortedList<SCarSortedItem1, SCarSortedCmp1>::CHBSortedList(int allowsDuplicates);
