/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20STelephonySortedCmp1C1Ev=0x089a28c4 _ZN7CHBListI21STelephonySortedItem1EC1Ev=0x089a28a4 _ZN13CHBSortedListI21STelephonySortedItem120STelephonySortedCmp1EC2Ei=0x089a28d4 */
#include "CHBSortedListInit.h"

struct STelephonySortedItem1 {
    int m_data[2];
};

struct STelephonySortedCmp1 {
    STelephonySortedCmp1();
};

template <> CHBList<STelephonySortedItem1>::CHBList();
template CHBSortedList<STelephonySortedItem1, STelephonySortedCmp1>::CHBSortedList(int allowsDuplicates);
