/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI12SAudioEntry1E7compareERKS0_S3_=0x0807cb98 _Z12hbLowerBoundI12SAudioEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0807cd7c _ZNK13CHBSortedListI12SAudioEntry110CHBCompareIS0_EE4findERKS0_=0x0807ce70 _ZNK7CHBListI12SAudioEntry1EixEi=0x0807cdf0 _ZNK13CHBSortedListI12SAudioEntry110CHBCompareIS0_EE7indexOfERKS0_=0x0807cec4 _ZN12SAudioEntry1C1ERKiS1_=0x0807cb74 _ZN12SAudioEntry1D1Ev=0x0807cb8a _ZNK6CHBMapI12SAudioEntry110CHBCompareIS0_EiE10indexOfKeyERKi=0x0807cf1c _ZN7CHBListI12SAudioEntry1EixEi=0x0807ce28 _ZN7CHBListI12SAudioEntry1E6insertEiiPKS0_=0x0807cff8 _ZN13CHBSortedListI12SAudioEntry110CHBCompareIS0_EE6insertERKS0_=0x0807d160 */
#include "../object/CHBKeyedList.h"

struct SAudioEntry1 {
    SAudioEntry1(const int &key, const int &value);
    ~SAudioEntry1();

    int m_data[2];
};

template <> int CHBCompare<SAudioEntry1>::compare(const SAudioEntry1 &a, const SAudioEntry1 &b) const;
template <> const SAudioEntry1 &CHBList<SAudioEntry1>::operator[](int i) const;
template <> SAudioEntry1 &CHBList<SAudioEntry1>::operator[](int i);
template <> void CHBList<SAudioEntry1>::insert(int index, int n, const SAudioEntry1 *values);

template int hbLowerBound(const SAudioEntry1 *first, int n, const SAudioEntry1 &value, const CHBCompare<SAudioEntry1> &compare);
template int CHBSortedList<SAudioEntry1, CHBCompare<SAudioEntry1> >::indexOf(const SAudioEntry1 &value) const;
template int CHBMap<SAudioEntry1, CHBCompare<SAudioEntry1>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SAudioEntry1, CHBCompare<SAudioEntry1> >::insert(const SAudioEntry1 &value);
