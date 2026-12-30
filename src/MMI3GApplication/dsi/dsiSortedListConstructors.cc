/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SDsiSortedCmp1C1Ev=0x086fda28 _ZN7CHBListI15SDsiSortedItem1EC1Ei=0x086fd988 _ZN13CHBSortedListI15SDsiSortedItem114SDsiSortedCmp1EC2Eii=0x086fda38 _ZN14SDsiSortedCmp2C1Ev=0x0865dc7a _ZN7CHBListI15SDsiSortedItem2EC1Ei=0x086fda84 _ZN13CHBSortedListI15SDsiSortedItem214SDsiSortedCmp2EC2Eii=0x086fdd28 */
#include "CHBSortedListInit.h"

struct SDsiSortedItem1 {
    int m_data[6];
};

struct SDsiSortedCmp1 {
    SDsiSortedCmp1();
};

template <> CHBList<SDsiSortedItem1>::CHBList(int capacity);
template CHBSortedList<SDsiSortedItem1, SDsiSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);

struct SDsiSortedItem2 {
    int m_data[2];
};

struct SDsiSortedCmp2 {
    SDsiSortedCmp2();
};

template <> CHBList<SDsiSortedItem2>::CHBList(int capacity);
template CHBSortedList<SDsiSortedItem2, SDsiSortedCmp2>::CHBSortedList(int allowsDuplicates, int capacity);
