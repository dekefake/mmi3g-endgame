/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI10SSmsEntry1E7compareERKS0_S3_=0x08f7ae04 _Z12hbLowerBoundI10SSmsEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08f7ae20 _ZNK13CHBSortedListI10SSmsEntry110CHBCompareIS0_EE4findERKS0_=0x08f7aea4 _ZNK7CHBListI10SSmsEntry1EixEi=0x08f7ad7c _ZNK13CHBSortedListI10SSmsEntry110CHBCompareIS0_EE7indexOfERKS0_=0x08f7aef8 _ZN10SSmsEntry1C1ERKiS1_=0x08f7abe0 _ZN10SSmsEntry1D1Ev=0x08f7ac00 _ZNK6CHBMapI10SSmsEntry110CHBCompareIS0_EiE10indexOfKeyERKi=0x08f7af50 _ZN7CHBListI10SSmsEntry1EixEi=0x08f7adcc _ZN7CHBListI10SSmsEntry1E6insertEiiPKS0_=0x08f7b0a8 _ZN13CHBSortedListI10SSmsEntry110CHBCompareIS0_EE6insertERKS0_=0x08f7b210 */
#include "../object/CHBKeyedList.h"

struct SSmsEntry1 {
    SSmsEntry1(const int &key, const int &value);
    ~SSmsEntry1();

    int m_data[2];
};

template <> int CHBCompare<SSmsEntry1>::compare(const SSmsEntry1 &a, const SSmsEntry1 &b) const;
template <> const SSmsEntry1 &CHBList<SSmsEntry1>::operator[](int i) const;
template <> SSmsEntry1 &CHBList<SSmsEntry1>::operator[](int i);
template <> void CHBList<SSmsEntry1>::insert(int index, int n, const SSmsEntry1 *values);

template int hbLowerBound(const SSmsEntry1 *first, int n, const SSmsEntry1 &value, const CHBCompare<SSmsEntry1> &compare);
template int CHBSortedList<SSmsEntry1, CHBCompare<SSmsEntry1> >::indexOf(const SSmsEntry1 &value) const;
template int CHBMap<SSmsEntry1, CHBCompare<SSmsEntry1>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SSmsEntry1, CHBCompare<SSmsEntry1> >::insert(const SSmsEntry1 &value);
