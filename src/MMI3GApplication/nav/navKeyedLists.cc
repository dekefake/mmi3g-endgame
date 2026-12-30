/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI10SNavEntry1E7compareERKS0_S3_=0x0815518c _Z12hbLowerBoundI10SNavEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x081551a8 _ZNK13CHBSortedListI10SNavEntry110CHBCompareIS0_EE4findERKS0_=0x08156f74 _ZNK7CHBListI10SNavEntry1EixEi=0x081537bc _ZNK13CHBSortedListI10SNavEntry110CHBCompareIS0_EE7indexOfERKS0_=0x08156fc8 _ZN7CHBListI10SNavEntry1EixEi=0x0815a1cc _ZN7CHBListI10SNavEntry1E6insertEiiPKS0_=0x0815b0f0 _ZN13CHBSortedListI10SNavEntry110CHBCompareIS0_EE6insertERKS0_=0x0815b25c _ZNK10CHBCompareI10SNavEntry2E7compareERKS0_S3_=0x081c41b4 _Z12hbLowerBoundI10SNavEntry210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x081c41d4 _ZNK13CHBSortedListI10SNavEntry210CHBCompareIS0_EE4findERKS0_=0x081c4334 _ZN7CHBListI10SNavEntry2EixEi=0x081c40a0 _ZN7CHBListI10SNavEntry2E6insertEiiPKS0_=0x081c4488 _ZN13CHBSortedListI10SNavEntry210CHBCompareIS0_EE6insertERKS0_=0x081c45f4 _ZNK7CHBListI10SNavEntry2EixEi=0x081c42ec _ZNK13CHBSortedListI10SNavEntry210CHBCompareIS0_EE7indexOfERKS0_=0x081c93f8 _ZNK10CHBCompareI10SNavEntry3E7compareERKS0_S3_=0x081c90fe _Z12hbLowerBoundI10SNavEntry310CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x081c9120 _ZNK13CHBSortedListI10SNavEntry310CHBCompareIS0_EE4findERKS0_=0x081c9194 _ZNK7CHBListI10SNavEntry3EixEi=0x081c8ed8 _ZNK13CHBSortedListI10SNavEntry310CHBCompareIS0_EE7indexOfERKS0_=0x081c91e8 _ZN7CHBListI10SNavEntry3EixEi=0x081c8ea0 _ZN7CHBListI10SNavEntry3E6insertEiiPKS0_=0x081cb094 _ZN13CHBSortedListI10SNavEntry310CHBCompareIS0_EE6insertERKS0_=0x081cb1fc _ZNK10CHBCompareI10SNavEntry4E7compareERKS0_S3_=0x081c924e _Z12hbLowerBoundI10SNavEntry410CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x081c9270 _ZNK13CHBSortedListI10SNavEntry410CHBCompareIS0_EE4findERKS0_=0x081c92e8 _ZNK7CHBListI10SNavEntry4EixEi=0x081c8f44 _ZNK13CHBSortedListI10SNavEntry410CHBCompareIS0_EE7indexOfERKS0_=0x081c933c _ZN7CHBListI10SNavEntry4EixEi=0x081c8f90 _ZN7CHBListI10SNavEntry4E6insertEiiPKS0_=0x081ca304 _ZN13CHBSortedListI10SNavEntry410CHBCompareIS0_EE6insertERKS0_=0x081ca470 _ZNK10CHBCompareI10SNavEntry5E7compareERKS0_S3_=0x08da1d00 _Z12hbLowerBoundI10SNavEntry510CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08da1dfc _ZNK13CHBSortedListI10SNavEntry510CHBCompareIS0_EE4findERKS0_=0x08da1e74 _ZNK7CHBListI10SNavEntry5EixEi=0x08da1a1c _ZNK13CHBSortedListI10SNavEntry510CHBCompareIS0_EE7indexOfERKS0_=0x08da1eb4 _ZN7CHBListI10SNavEntry5EixEi=0x08da1d40 _ZN7CHBListI10SNavEntry5E6insertEiiPKS0_=0x08da224c _ZN13CHBSortedListI10SNavEntry510CHBCompareIS0_EE6insertERKS0_=0x08da2368 _ZNK10CHBCompareI10SNavEntry6E7compareERKS0_S3_=0x08de1ba0 _Z12hbLowerBoundI10SNavEntry610CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08de1fac _ZNK10CHBCompareI10SNavEntry7E7compareERKS0_S3_=0x08de346c _Z12hbLowerBoundI10SNavEntry710CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08de3488 _ZNK13CHBSortedListI10SNavEntry710CHBCompareIS0_EE4findERKS0_=0x08de3510 _ZNK7CHBListI10SNavEntry7EixEi=0x08de2d7c _ZNK13CHBSortedListI10SNavEntry710CHBCompareIS0_EE7indexOfERKS0_=0x08de3564 _ZN7CHBListI10SNavEntry7EixEi=0x08de2e34 _ZN7CHBListI10SNavEntry7E6insertEiiPKS0_=0x08de3ad8 _ZN13CHBSortedListI10SNavEntry710CHBCompareIS0_EE6insertERKS0_=0x08de3c44 */
#include "../object/CHBKeyedList.h"

struct SNavEntry1 {
    int m_data[7];
};

template <> int CHBCompare<SNavEntry1>::compare(const SNavEntry1 &a, const SNavEntry1 &b) const;
template <> const SNavEntry1 &CHBList<SNavEntry1>::operator[](int i) const;
template <> SNavEntry1 &CHBList<SNavEntry1>::operator[](int i);
template <> void CHBList<SNavEntry1>::insert(int index, int n, const SNavEntry1 *values);

struct SNavEntry2 {
    int m_data[6];
};

template <> int CHBCompare<SNavEntry2>::compare(const SNavEntry2 &a, const SNavEntry2 &b) const;
template <> SNavEntry2 &CHBList<SNavEntry2>::operator[](int i);
template <> void CHBList<SNavEntry2>::insert(int index, int n, const SNavEntry2 *values);
template <> const SNavEntry2 &CHBList<SNavEntry2>::operator[](int i) const;

struct SNavEntry3 {
    int m_data[8];
};

template <> int CHBCompare<SNavEntry3>::compare(const SNavEntry3 &a, const SNavEntry3 &b) const;
template <> const SNavEntry3 &CHBList<SNavEntry3>::operator[](int i) const;
template <> SNavEntry3 &CHBList<SNavEntry3>::operator[](int i);
template <> void CHBList<SNavEntry3>::insert(int index, int n, const SNavEntry3 *values);

struct SNavEntry4 {
    int m_data[7];
};

template <> int CHBCompare<SNavEntry4>::compare(const SNavEntry4 &a, const SNavEntry4 &b) const;
template <> const SNavEntry4 &CHBList<SNavEntry4>::operator[](int i) const;
template <> SNavEntry4 &CHBList<SNavEntry4>::operator[](int i);
template <> void CHBList<SNavEntry4>::insert(int index, int n, const SNavEntry4 *values);

struct SNavEntry5 {
    int m_data[3];
};

template <> int CHBCompare<SNavEntry5>::compare(const SNavEntry5 &a, const SNavEntry5 &b) const;
template <> const SNavEntry5 &CHBList<SNavEntry5>::operator[](int i) const;
template <> SNavEntry5 &CHBList<SNavEntry5>::operator[](int i);
template <> void CHBList<SNavEntry5>::insert(int index, int n, const SNavEntry5 *values);

struct SNavEntry6 {
    int m_data[13];
};

template <> int CHBCompare<SNavEntry6>::compare(const SNavEntry6 &a, const SNavEntry6 &b) const;

struct SNavEntry7 {
    int m_data[6];
};

template <> int CHBCompare<SNavEntry7>::compare(const SNavEntry7 &a, const SNavEntry7 &b) const;
template <> const SNavEntry7 &CHBList<SNavEntry7>::operator[](int i) const;
template <> SNavEntry7 &CHBList<SNavEntry7>::operator[](int i);
template <> void CHBList<SNavEntry7>::insert(int index, int n, const SNavEntry7 *values);

template int hbLowerBound(const SNavEntry1 *first, int n, const SNavEntry1 &value, const CHBCompare<SNavEntry1> &compare);
template int CHBSortedList<SNavEntry1, CHBCompare<SNavEntry1> >::indexOf(const SNavEntry1 &value) const;
template int CHBSortedList<SNavEntry1, CHBCompare<SNavEntry1> >::insert(const SNavEntry1 &value);
template int hbLowerBound(const SNavEntry2 *first, int n, const SNavEntry2 &value, const CHBCompare<SNavEntry2> &compare);
template int CHBSortedList<SNavEntry2, CHBCompare<SNavEntry2> >::insert(const SNavEntry2 &value);
template int hbLowerBound(const SNavEntry3 *first, int n, const SNavEntry3 &value, const CHBCompare<SNavEntry3> &compare);
template int CHBSortedList<SNavEntry3, CHBCompare<SNavEntry3> >::indexOf(const SNavEntry3 &value) const;
template int hbLowerBound(const SNavEntry4 *first, int n, const SNavEntry4 &value, const CHBCompare<SNavEntry4> &compare);
template int CHBSortedList<SNavEntry4, CHBCompare<SNavEntry4> >::indexOf(const SNavEntry4 &value) const;
template int CHBSortedList<SNavEntry2, CHBCompare<SNavEntry2> >::indexOf(const SNavEntry2 &value) const;
template int CHBSortedList<SNavEntry4, CHBCompare<SNavEntry4> >::insert(const SNavEntry4 &value);
template int CHBSortedList<SNavEntry3, CHBCompare<SNavEntry3> >::insert(const SNavEntry3 &value);
template int hbLowerBound(const SNavEntry5 *first, int n, const SNavEntry5 &value, const CHBCompare<SNavEntry5> &compare);
template int CHBSortedList<SNavEntry5, CHBCompare<SNavEntry5> >::indexOf(const SNavEntry5 &value) const;
template int CHBSortedList<SNavEntry5, CHBCompare<SNavEntry5> >::insert(const SNavEntry5 &value);
template int hbLowerBound(const SNavEntry6 *first, int n, const SNavEntry6 &value, const CHBCompare<SNavEntry6> &compare);
template int hbLowerBound(const SNavEntry7 *first, int n, const SNavEntry7 &value, const CHBCompare<SNavEntry7> &compare);
template int CHBSortedList<SNavEntry7, CHBCompare<SNavEntry7> >::indexOf(const SNavEntry7 &value) const;
template int CHBSortedList<SNavEntry7, CHBCompare<SNavEntry7> >::insert(const SNavEntry7 &value);
