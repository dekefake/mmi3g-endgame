/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SDiaghmiSortedCmp1C1Ev=0x088c8ef0 _ZN7CHBListI19SDiaghmiSortedItem1EC1Ev=0x088c8d20 _ZN13CHBSortedListI19SDiaghmiSortedItem118SDiaghmiSortedCmp1EC2Ei=0x088c8f00 */
#include "CHBSortedListInit.h"

struct SDiaghmiSortedItem1 {
    int m_data[4];
};

struct SDiaghmiSortedCmp1 {
    SDiaghmiSortedCmp1();
};

template <> CHBList<SDiaghmiSortedItem1>::CHBList();
template CHBSortedList<SDiaghmiSortedItem1, SDiaghmiSortedCmp1>::CHBSortedList(int allowsDuplicates);
