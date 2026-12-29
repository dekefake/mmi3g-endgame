/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBSortedListI13CTmcStorageId10CHBCompareIS0_EEC1Ei=0x08d629d4 _ZN13CHBSortedListI14CGTmcCoordSort10CHBCompareIS0_EEC1Ei=0x08d62990 _ZN13CHBSortedListIP11CTmcAreaKey10CHBCompareIS1_EEC1Ei=0x080d636c _ZN13CHBSortedListIP12CTmcRouteKey10CHBCompareIS1_EEC1Ei=0x080d6100 _ZN13CHBSortedListIP13CTmcRadiusKey10CHBCompareIS1_EEC1Ei=0x080d6280 _ZN13CHBSortedListIP13CTmcStorageId10CHBCompareIS1_EEC1Ei=0x080d613c _ZN13CHBSortedListIi10CHBCompareIiEEC1Ei=0x080dd584 _ZN7CHBListI13CTmcStorageIdEC1Ev=0x08d629b4 _ZN7CHBListI14CGTmcCoordSortEC1Ev=0x08d62970 _ZN7CHBListIP11CTmcAreaKeyEC1Ev=0x0805f2ec _ZN7CHBListIP12CTmcRouteKeyEC1Ev=0x0805f2ec _ZN7CHBListIP13CTmcRadiusKeyEC1Ev=0x0805f2ec _ZN7CHBListIP13CTmcStorageIdEC1Ev=0x0805f2ec _ZN7CHBListIiEC1Ev=0x08073e7c */
#include "CHBSortedListInit.h"

template <class T> struct CHBCompare {};

struct CTmcStorageId {
    int m_0[3];
};
template <> CHBList<CTmcStorageId>::CHBList();
template CHBSortedList<CTmcStorageId, CHBCompare<CTmcStorageId> >::CHBSortedList(int allowsDuplicates);

struct CTmcRouteKey;
template <> CHBList<CTmcRouteKey *>::CHBList();
template CHBSortedList<CTmcRouteKey *, CHBCompare<CTmcRouteKey *> >::CHBSortedList(int allowsDuplicates);

template <> CHBList<CTmcStorageId *>::CHBList();
template CHBSortedList<CTmcStorageId *, CHBCompare<CTmcStorageId *> >::CHBSortedList(int allowsDuplicates);

struct CTmcRadiusKey;
template <> CHBList<CTmcRadiusKey *>::CHBList();
template CHBSortedList<CTmcRadiusKey *, CHBCompare<CTmcRadiusKey *> >::CHBSortedList(int allowsDuplicates);

struct CTmcAreaKey;
template <> CHBList<CTmcAreaKey *>::CHBList();
template CHBSortedList<CTmcAreaKey *, CHBCompare<CTmcAreaKey *> >::CHBSortedList(int allowsDuplicates);

template <> CHBList<int>::CHBList();
template CHBSortedList<int, CHBCompare<int> >::CHBSortedList(int allowsDuplicates);

struct CGTmcCoordSort {
    int m_0[5];
};
template <> CHBList<CGTmcCoordSort>::CHBList();
template CHBSortedList<CGTmcCoordSort, CHBCompare<CGTmcCoordSort> >::CHBSortedList(int allowsDuplicates);
