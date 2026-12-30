/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SDmsSortedCmp1C1Ev=0x0830d318 _ZN7CHBListI15SDmsSortedItem1EC1Ei=0x0830c3d8 _ZN13CHBSortedListI15SDmsSortedItem114SDmsSortedCmp1EC2Eii=0x0830d328 _ZN14SDmsSortedCmp2C1Ev=0x0830d374 _ZN7CHBListI15SDmsSortedItem2EC1Ei=0x0830d3a0 _ZN13CHBSortedListI15SDmsSortedItem214SDmsSortedCmp2EC2Eii=0x0830d410 _ZN14SDmsSortedCmp3C1Ev=0x08309ccc _ZN7CHBListI15SDmsSortedItem3EC1Ei=0x0830d478 _ZN13CHBSortedListI15SDmsSortedItem314SDmsSortedCmp3EC2Eii=0x0830d4e8 _ZN14SDmsSortedCmp4C1Ev=0x085c0b40 _ZN7CHBListI15SDmsSortedItem4EC1Ev=0x085c0cb8 _ZN13CHBSortedListI15SDmsSortedItem414SDmsSortedCmp4EC2Ei=0x085c0cd8 _ZN14SDmsSortedCmp5C1Ev=0x085c9eec _ZN7CHBListI15SDmsSortedItem5EC1Ei=0x085c9f18 _ZN13CHBSortedListI15SDmsSortedItem514SDmsSortedCmp5EC2Eii=0x085ca090 */
#include "CHBSortedListInit.h"

struct SDmsSortedItem1 {
    int m_data[5];
};

struct SDmsSortedCmp1 {
    SDmsSortedCmp1();
};

template <> CHBList<SDmsSortedItem1>::CHBList(int capacity);
template CHBSortedList<SDmsSortedItem1, SDmsSortedCmp1>::CHBSortedList(int allowsDuplicates, int capacity);

struct SDmsSortedItem2 {
    int m_data[3];
};

struct SDmsSortedCmp2 {
    SDmsSortedCmp2();
};

template <> CHBList<SDmsSortedItem2>::CHBList(int capacity);
template CHBSortedList<SDmsSortedItem2, SDmsSortedCmp2>::CHBSortedList(int allowsDuplicates, int capacity);

struct SDmsSortedItem3 {
    int m_data[3];
};

struct SDmsSortedCmp3 {
    SDmsSortedCmp3();
};

template <> CHBList<SDmsSortedItem3>::CHBList(int capacity);
template CHBSortedList<SDmsSortedItem3, SDmsSortedCmp3>::CHBSortedList(int allowsDuplicates, int capacity);

struct SDmsSortedItem4 {
    int m_data[2];
};

struct SDmsSortedCmp4 {
    SDmsSortedCmp4();
};

template <> CHBList<SDmsSortedItem4>::CHBList();
template CHBSortedList<SDmsSortedItem4, SDmsSortedCmp4>::CHBSortedList(int allowsDuplicates);

struct SDmsSortedItem5 {
    int m_data[2];
};

struct SDmsSortedCmp5 {
    SDmsSortedCmp5();
};

template <> CHBList<SDmsSortedItem5>::CHBList(int capacity);
template CHBSortedList<SDmsSortedItem5, SDmsSortedCmp5>::CHBSortedList(int allowsDuplicates, int capacity);
