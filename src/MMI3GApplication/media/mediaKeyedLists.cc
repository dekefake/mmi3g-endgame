/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI12SMediaEntry1E7compareERKS0_S3_=0x083d1d74 _Z12hbLowerBoundI12SMediaEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x083d1d90 _ZNK13CHBSortedListI12SMediaEntry110CHBCompareIS0_EE4findERKS0_=0x083d1e18 _ZNK7CHBListI12SMediaEntry1EixEi=0x083d19f0 _ZNK13CHBSortedListI12SMediaEntry110CHBCompareIS0_EE7indexOfERKS0_=0x083d1e6c _ZN7CHBListI12SMediaEntry1EixEi=0x083d1a64 _ZN7CHBListI12SMediaEntry1E6insertEiiPKS0_=0x083d1f40 _ZN13CHBSortedListI12SMediaEntry110CHBCompareIS0_EE6insertERKS0_=0x083d20ac _ZNK10CHBCompareI12SMediaEntry2E7compareERKS0_S3_=0x085d7bf8 _ZNK13CHBSortedListI12SMediaEntry210CHBCompareIS0_EE4findERKS0_=0x085d928c _ZN7CHBListI12SMediaEntry2EixEi=0x085d6494 _ZN7CHBListI12SMediaEntry2E6insertEiiPKS0_=0x085da5cc _ZN13CHBSortedListI12SMediaEntry210CHBCompareIS0_EE6insertERKS0_=0x085da738 */
#include "../object/CHBKeyedList.h"

struct SMediaEntry1 {
    int m_data[6];
};

template <> int CHBCompare<SMediaEntry1>::compare(const SMediaEntry1 &a, const SMediaEntry1 &b) const;
template <> const SMediaEntry1 &CHBList<SMediaEntry1>::operator[](int i) const;
template <> SMediaEntry1 &CHBList<SMediaEntry1>::operator[](int i);
template <> void CHBList<SMediaEntry1>::insert(int index, int n, const SMediaEntry1 *values);

struct SMediaEntry2 {
    int m_data[7];
};

template <> int CHBCompare<SMediaEntry2>::compare(const SMediaEntry2 &a, const SMediaEntry2 &b) const;
template <> SMediaEntry2 &CHBList<SMediaEntry2>::operator[](int i);
template <> void CHBList<SMediaEntry2>::insert(int index, int n, const SMediaEntry2 *values);

template int hbLowerBound(const SMediaEntry1 *first, int n, const SMediaEntry1 &value, const CHBCompare<SMediaEntry1> &compare);
template int CHBSortedList<SMediaEntry1, CHBCompare<SMediaEntry1> >::indexOf(const SMediaEntry1 &value) const;
template int CHBSortedList<SMediaEntry1, CHBCompare<SMediaEntry1> >::insert(const SMediaEntry1 &value);
template int CHBSortedList<SMediaEntry2, CHBCompare<SMediaEntry2> >::insert(const SMediaEntry2 &value);
