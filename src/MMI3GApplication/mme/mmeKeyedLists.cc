/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI10SMmeEntry1E7compareERKS0_S3_=0x087d7ebc _ZNK13CHBSortedListI10SMmeEntry110CHBCompareIS0_EE4findERKS0_=0x087d7f8c _ZN7CHBListI10SMmeEntry1EixEi=0x087d7d90 _ZN7CHBListI10SMmeEntry1E6insertEiiPKS0_=0x087d8234 _ZN13CHBSortedListI10SMmeEntry110CHBCompareIS0_EE6insertERKS0_=0x087d83a0 _ZNK10CHBCompareI10SMmeEntry2E7compareERKS0_S3_=0x087d94a4 _ZNK13CHBSortedListI10SMmeEntry210CHBCompareIS0_EE4findERKS0_=0x087d9574 _ZN7CHBListI10SMmeEntry2EixEi=0x087d9378 _ZN7CHBListI10SMmeEntry2E6insertEiiPKS0_=0x087d9644 _ZN13CHBSortedListI10SMmeEntry210CHBCompareIS0_EE6insertERKS0_=0x087d97b0 */
#include "../object/CHBKeyedList.h"

struct SMmeEntry1 {
    int m_data[5];
};

template <> int CHBCompare<SMmeEntry1>::compare(const SMmeEntry1 &a, const SMmeEntry1 &b) const;
template <> SMmeEntry1 &CHBList<SMmeEntry1>::operator[](int i);
template <> void CHBList<SMmeEntry1>::insert(int index, int n, const SMmeEntry1 *values);

struct SMmeEntry2 {
    int m_data[5];
};

template <> int CHBCompare<SMmeEntry2>::compare(const SMmeEntry2 &a, const SMmeEntry2 &b) const;
template <> SMmeEntry2 &CHBList<SMmeEntry2>::operator[](int i);
template <> void CHBList<SMmeEntry2>::insert(int index, int n, const SMmeEntry2 *values);

template int CHBSortedList<SMmeEntry1, CHBCompare<SMmeEntry1> >::insert(const SMmeEntry1 &value);
template int CHBSortedList<SMmeEntry2, CHBCompare<SMmeEntry2> >::insert(const SMmeEntry2 &value);
