/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24SVcardexchangeSortedCmp1C1Ev=0x088a33b8 _ZN7CHBListI25SVcardexchangeSortedItem1EC1Ei=0x088a2b00 _ZN13CHBSortedListI25SVcardexchangeSortedItem124SVcardexchangeSortedCmp1EC2Eii=0x088a33c8 _ZN24SVcardexchangeSortedCmp2C1Ev=0x088a3414 _ZN7CHBListI25SVcardexchangeSortedItem2EC1Ei=0x088a3444 _ZN13CHBSortedListI25SVcardexchangeSortedItem224SVcardexchangeSortedCmp2EC2Eii=0x088a34b4 _ZN24SVcardexchangeSortedCmp3C1Ev=0x088a3422 _ZN7CHBListI25SVcardexchangeSortedItem3EC1Ei=0x088a3514 _ZN13CHBSortedListI25SVcardexchangeSortedItem324SVcardexchangeSortedCmp3EC2Eii=0x088a3584 */
#include "CHBSortedListInit.h"

struct SVcardexchangeSortedItem1 {
    int m_data[2];
};

struct SVcardexchangeSortedCmp1 {
    SVcardexchangeSortedCmp1();
};

template <> CHBList<SVcardexchangeSortedItem1>::CHBList(int capacity);
template CHBSortedList<SVcardexchangeSortedItem1, SVcardexchangeSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);

struct SVcardexchangeSortedItem2 {
    int m_data[2];
};

struct SVcardexchangeSortedCmp2 {
    SVcardexchangeSortedCmp2();
};

template <> CHBList<SVcardexchangeSortedItem2>::CHBList(int capacity);
template CHBSortedList<SVcardexchangeSortedItem2, SVcardexchangeSortedCmp2>::CHBSortedList(int allowsDuplicates, int capacity);

struct SVcardexchangeSortedItem3 {
    int m_data[2];
};

struct SVcardexchangeSortedCmp3 {
    SVcardexchangeSortedCmp3();
};

template <> CHBList<SVcardexchangeSortedItem3>::CHBList(int capacity);
template CHBSortedList<SVcardexchangeSortedItem3, SVcardexchangeSortedCmp3>::CHBSortedList(int allowsDuplicates, int capacity);
