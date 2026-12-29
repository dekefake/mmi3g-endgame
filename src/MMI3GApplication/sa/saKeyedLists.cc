/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI9SSaEntry1E7compareERKS0_S3_=0x0806f1c0 _Z12hbLowerBoundI9SSaEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0806f1dc _ZNK13CHBSortedListI9SSaEntry110CHBCompareIS0_EE4findERKS0_=0x0806f64c _ZNK7CHBListI9SSaEntry1EixEi=0x0806ef64 _ZNK13CHBSortedListI9SSaEntry110CHBCompareIS0_EE7indexOfERKS0_=0x0806f6a0 _ZN7CHBListI9SSaEntry1EixEi=0x0806ef2c _ZN7CHBListI9SSaEntry1E6insertEiiPKS0_=0x0806f8e4 _ZN13CHBSortedListI9SSaEntry110CHBCompareIS0_EE6insertERKS0_=0x0806fa50 _ZNK10CHBCompareI17CHBInterfaceWatchE7compareERKS0_S3_=0x08070130 _Z12hbLowerBoundI17CHBInterfaceWatch10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x080701d0 _ZNK13CHBSortedListI17CHBInterfaceWatch10CHBCompareIS0_EE4findERKS0_=0x08070280 _ZNK7CHBListI17CHBInterfaceWatchEixEi=0x08070248 _ZNK13CHBSortedListI17CHBInterfaceWatch10CHBCompareIS0_EE7indexOfERKS0_=0x080702c0 _ZN7CHBListI17CHBInterfaceWatchEixEi=0x08070318 _ZN7CHBListI17CHBInterfaceWatchE6insertEiiPKS0_=0x0807048c _ZN13CHBSortedListI17CHBInterfaceWatch10CHBCompareIS0_EE6insertERKS0_=0x080705ec */
#include "../object/CHBKeyedList.h"

struct SSaEntry1 {
    int m_data[5];
};

template <> int CHBCompare<SSaEntry1>::compare(const SSaEntry1 &a, const SSaEntry1 &b) const;
template <> const SSaEntry1 &CHBList<SSaEntry1>::operator[](int i) const;
template <> SSaEntry1 &CHBList<SSaEntry1>::operator[](int i);
template <> void CHBList<SSaEntry1>::insert(int index, int n, const SSaEntry1 *values);

struct CHBInterfaceWatch {
    int m_data[3];
};

template <> int CHBCompare<CHBInterfaceWatch>::compare(const CHBInterfaceWatch &a, const CHBInterfaceWatch &b) const;
template <> const CHBInterfaceWatch &CHBList<CHBInterfaceWatch>::operator[](int i) const;
template <> CHBInterfaceWatch &CHBList<CHBInterfaceWatch>::operator[](int i);
template <> void CHBList<CHBInterfaceWatch>::insert(int index, int n, const CHBInterfaceWatch *values);

template int hbLowerBound(const SSaEntry1 *first, int n, const SSaEntry1 &value, const CHBCompare<SSaEntry1> &compare);
template int CHBSortedList<SSaEntry1, CHBCompare<SSaEntry1> >::indexOf(const SSaEntry1 &value) const;
template int CHBSortedList<SSaEntry1, CHBCompare<SSaEntry1> >::insert(const SSaEntry1 &value);
template int hbLowerBound(const CHBInterfaceWatch *first, int n, const CHBInterfaceWatch &value, const CHBCompare<CHBInterfaceWatch> &compare);
template int CHBSortedList<CHBInterfaceWatch, CHBCompare<CHBInterfaceWatch> >::indexOf(const CHBInterfaceWatch &value) const;
template int CHBSortedList<CHBInterfaceWatch, CHBCompare<CHBInterfaceWatch> >::insert(const CHBInterfaceWatch &value);
