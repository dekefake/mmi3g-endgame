/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SBrowserSortedCmp1C1Ev=0x0868a72c _ZN7CHBListI19SBrowserSortedItem1EC1Ei=0x08823730 _ZN13CHBSortedListI19SBrowserSortedItem118SBrowserSortedCmp1EC2Eii=0x088237f0 */
#include "CHBSortedListInit.h"

struct SBrowserSortedItem1 {
    int m_data[2];
};

struct SBrowserSortedCmp1 {
    SBrowserSortedCmp1();
};

template <> CHBList<SBrowserSortedItem1>::CHBList(int capacity);
template CHBSortedList<SBrowserSortedItem1, SBrowserSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);
