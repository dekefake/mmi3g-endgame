/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SBtSortedCmp1C1Ev=0x08484a4c _ZN7CHBListI14SBtSortedItem1EC1Ev=0x08484a2c _ZN13CHBSortedListI14SBtSortedItem113SBtSortedCmp1EC2Ei=0x08484a5c _ZN13SBtSortedMap1C1Ev=0x08484aa4 _ZN13SBtSortedCmp2C1Ev=0x0881f9d8 _ZN7CHBListI14SBtSortedItem2EC1Ei=0x0881fa04 _ZN13CHBSortedListI14SBtSortedItem213SBtSortedCmp2EC2Eii=0x0881fafc _ZN13SBtSortedCmp3C1Ev=0x0887f340 _ZN7CHBListI14SBtSortedItem3EC1Ev=0x0887ec28 _ZN13CHBSortedListI14SBtSortedItem313SBtSortedCmp3EC2Ei=0x0887f350 _ZN13SBtSortedCmp4C1Ev=0x08f8a010 _ZN7CHBListI14SBtSortedItem4EC1Ev=0x08f89ff0 _ZN13CHBSortedListI14SBtSortedItem413SBtSortedCmp4EC2Ei=0x08f8a020 _ZN13SBtSortedMap4C1Ev=0x08f8a068 */
#include "CHBSortedListInit.h"

struct SBtSortedItem1 {
    int m_data[2];
};

struct SBtSortedCmp1 {
    SBtSortedCmp1();
};

template <> CHBList<SBtSortedItem1>::CHBList();
template CHBSortedList<SBtSortedItem1, SBtSortedCmp1>::CHBSortedList(int allowsDuplicates);
struct SBtSortedMap1 : CHBSortedList<SBtSortedItem1, SBtSortedCmp1> {
    SBtSortedMap1();
};
SBtSortedMap1::SBtSortedMap1() : CHBSortedList<SBtSortedItem1, SBtSortedCmp1>(0) {}

struct SBtSortedItem2 {
    int m_data[2];
};

struct SBtSortedCmp2 {
    SBtSortedCmp2();
};

template <> CHBList<SBtSortedItem2>::CHBList(int capacity);
template CHBSortedList<SBtSortedItem2, SBtSortedCmp2>::CHBSortedList(int allowsDuplicates, int capacity);

struct SBtSortedItem3 {
    int m_data[2];
};

struct SBtSortedCmp3 {
    SBtSortedCmp3();
};

template <> CHBList<SBtSortedItem3>::CHBList();
template CHBSortedList<SBtSortedItem3, SBtSortedCmp3>::CHBSortedList(int allowsDuplicates);

struct SBtSortedItem4 {
    int m_data[2];
};

struct SBtSortedCmp4 {
    SBtSortedCmp4();
};

template <> CHBList<SBtSortedItem4>::CHBList();
template CHBSortedList<SBtSortedItem4, SBtSortedCmp4>::CHBSortedList(int allowsDuplicates);
struct SBtSortedMap4 : CHBSortedList<SBtSortedItem4, SBtSortedCmp4> {
    SBtSortedMap4();
};
SBtSortedMap4::SBtSortedMap4() : CHBSortedList<SBtSortedItem4, SBtSortedCmp4>(0) {}
