/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI10SMoipItem1E7compareERKS0_S3_=0x0806435c _Z12hbLowerBoundI10SMoipItem110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08064420 _ZNK13CHBSortedListI10SMoipItem110CHBCompareIS0_EE4findERKS0_=0x08064628 _ZN7CHBListI10SMoipItem1EixEi=0x080643e8 _ZN7CHBListI10SMoipItem1E6insertEiiPKS0_=0x08064784 _ZN13CHBSortedListI10SMoipItem110CHBCompareIS0_EE6insertERKS0_=0x080648f0 _ZNK7CHBListI10SMoipItem1EixEi=0x08063eb0 _ZNK13CHBSortedListI10SMoipItem110CHBCompareIS0_EE7indexOfERKS0_=0x08066430 _ZNK10CHBCompareI13CTmcStorageIdE7compareERKS0_S3_=0x080da468 _Z12hbLowerBoundI13CTmcStorageId10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08d62b14 _ZNK13CHBSortedListI13CTmcStorageId10CHBCompareIS0_EE4findERKS0_=0x08d62b8c _ZNK7CHBListI13CTmcStorageIdEixEi=0x08d627b0 _ZNK13CHBSortedListI13CTmcStorageId10CHBCompareIS0_EE7indexOfERKS0_=0x08d62bcc _ZN7CHBListI13CTmcStorageIdEixEi=0x08d62740 _ZN7CHBListI13CTmcStorageIdE6insertEiiPKS0_=0x08d63434 _ZN13CHBSortedListI13CTmcStorageId10CHBCompareIS0_EE6insertERKS0_=0x08d635a0 _ZNK10CHBCompareI14CGTmcCoordSortE7compareERKS0_S3_=0x08d62c24 _Z12hbLowerBoundI14CGTmcCoordSort10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08d62c64 _ZNK13CHBSortedListI14CGTmcCoordSort10CHBCompareIS0_EE4findERKS0_=0x08d62cdc _ZNK7CHBListI14CGTmcCoordSortEixEi=0x08d627fc _ZNK13CHBSortedListI14CGTmcCoordSort10CHBCompareIS0_EE7indexOfERKS0_=0x08d62d1c _ZN7CHBListI14CGTmcCoordSortEixEi=0x08d62778 _ZN7CHBListI14CGTmcCoordSortE6insertEiiPKS0_=0x08d63614 _ZN13CHBSortedListI14CGTmcCoordSort10CHBCompareIS0_EE6insertERKS0_=0x08d63754 */
#include "../object/CHBKeyedList.h"

struct SMoipItem1 {
    int m_data[3];
};

template <> int CHBCompare<SMoipItem1>::compare(const SMoipItem1 &a, const SMoipItem1 &b) const;
template <> SMoipItem1 &CHBList<SMoipItem1>::operator[](int i);
template <> void CHBList<SMoipItem1>::insert(int index, int n, const SMoipItem1 *values);
template <> const SMoipItem1 &CHBList<SMoipItem1>::operator[](int i) const;

struct CTmcStorageId {
    int m_data[3];
};

template <> int CHBCompare<CTmcStorageId>::compare(const CTmcStorageId &a, const CTmcStorageId &b) const;
template <> const CTmcStorageId &CHBList<CTmcStorageId>::operator[](int i) const;
template <> CTmcStorageId &CHBList<CTmcStorageId>::operator[](int i);
template <> void CHBList<CTmcStorageId>::insert(int index, int n, const CTmcStorageId *values);

struct CGTmcCoordSort {
    int m_data[5];
};

template <> int CHBCompare<CGTmcCoordSort>::compare(const CGTmcCoordSort &a, const CGTmcCoordSort &b) const;
template <> const CGTmcCoordSort &CHBList<CGTmcCoordSort>::operator[](int i) const;
template <> CGTmcCoordSort &CHBList<CGTmcCoordSort>::operator[](int i);
template <> void CHBList<CGTmcCoordSort>::insert(int index, int n, const CGTmcCoordSort *values);

template int hbLowerBound(const SMoipItem1 *first, int n, const SMoipItem1 &value, const CHBCompare<SMoipItem1> &compare);
template int CHBSortedList<SMoipItem1, CHBCompare<SMoipItem1> >::insert(const SMoipItem1 &value);
template int CHBSortedList<SMoipItem1, CHBCompare<SMoipItem1> >::indexOf(const SMoipItem1 &value) const;
template int hbLowerBound(const CTmcStorageId *first, int n, const CTmcStorageId &value, const CHBCompare<CTmcStorageId> &compare);
template int CHBSortedList<CTmcStorageId, CHBCompare<CTmcStorageId> >::indexOf(const CTmcStorageId &value) const;
template int hbLowerBound(const CGTmcCoordSort *first, int n, const CGTmcCoordSort &value, const CHBCompare<CGTmcCoordSort> &compare);
template int CHBSortedList<CGTmcCoordSort, CHBCompare<CGTmcCoordSort> >::indexOf(const CGTmcCoordSort &value) const;
template int CHBSortedList<CTmcStorageId, CHBCompare<CTmcStorageId> >::insert(const CTmcStorageId &value);
template int CHBSortedList<CGTmcCoordSort, CHBCompare<CGTmcCoordSort> >::insert(const CGTmcCoordSort &value);
