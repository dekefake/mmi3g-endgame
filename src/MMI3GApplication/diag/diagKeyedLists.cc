/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI11SDiagEntry1E7compareERKS0_S3_=0x08fd7850 _Z12hbLowerBoundI11SDiagEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08fd786c _ZNK13CHBSortedListI11SDiagEntry110CHBCompareIS0_EE4findERKS0_=0x08fd7b50 _ZNK7CHBListI11SDiagEntry1EixEi=0x08fd744c _ZNK13CHBSortedListI11SDiagEntry110CHBCompareIS0_EE7indexOfERKS0_=0x08fd7ba4 _ZN11SDiagEntry1C1ERKiS1_=0x08fd72f8 _ZN11SDiagEntry1D1Ev=0x08fd730e _ZNK6CHBMapI11SDiagEntry110CHBCompareIS0_EiE10indexOfKeyERKi=0x08fd7bfc _ZN7CHBListI11SDiagEntry1EixEi=0x08fd7498 _ZN7CHBListI11SDiagEntry1E6insertEiiPKS0_=0x08fd7ee0 _ZN13CHBSortedListI11SDiagEntry110CHBCompareIS0_EE6insertERKS0_=0x08fd8048 _ZNK10CHBCompareI11SDiagEntry2E7compareERKS0_S3_=0x08fd7920 _Z12hbLowerBoundI11SDiagEntry210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08fd7934 _ZNK13CHBSortedListI11SDiagEntry210CHBCompareIS0_EE4findERKS0_=0x08fd81cc _ZNK7CHBListI11SDiagEntry2EixEi=0x08fd74d0 _ZNK13CHBSortedListI11SDiagEntry210CHBCompareIS0_EE7indexOfERKS0_=0x08fd8220 _ZN11SDiagEntry2C1ERKiS1_=0x08fd731c _ZN11SDiagEntry2D1Ev=0x08fd7344 _ZNK6CHBMapI11SDiagEntry210CHBCompareIS0_EiE10indexOfKeyERKi=0x08fd8278 _ZN7CHBListI11SDiagEntry2EixEi=0x08fd7638 _ZN7CHBListI11SDiagEntry2E6insertEiiPKS0_=0x08fd85b8 _ZN13CHBSortedListI11SDiagEntry210CHBCompareIS0_EE6insertERKS0_=0x08fd8724 _ZNK10CHBCompareI11SDiagEntry3E7compareERKS0_S3_=0x08fda80c _Z12hbLowerBoundI11SDiagEntry310CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08fda820 _ZNK13CHBSortedListI11SDiagEntry310CHBCompareIS0_EE4findERKS0_=0x08fda894 _ZNK7CHBListI11SDiagEntry3EixEi=0x08fd937c _ZNK13CHBSortedListI11SDiagEntry310CHBCompareIS0_EE7indexOfERKS0_=0x08fda8e8 _ZN11SDiagEntry3C1ERKiS1_=0x08fda79c _ZN11SDiagEntry3D1Ev=0x08fd9644 _ZNK6CHBMapI11SDiagEntry310CHBCompareIS0_EiE10indexOfKeyERKi=0x08fda940 _ZN7CHBListI11SDiagEntry3EixEi=0x08fda7d4 _ZN7CHBListI11SDiagEntry3E6insertEiiPKS0_=0x08fdaa64 _ZN13CHBSortedListI11SDiagEntry310CHBCompareIS0_EE6insertERKS0_=0x08fdabcc */
#include "../object/CHBKeyedList.h"

struct SDiagEntry1 {
    SDiagEntry1(const int &key, const int &value);
    ~SDiagEntry1();

    int m_data[2];
};

template <> int CHBCompare<SDiagEntry1>::compare(const SDiagEntry1 &a, const SDiagEntry1 &b) const;
template <> const SDiagEntry1 &CHBList<SDiagEntry1>::operator[](int i) const;
template <> SDiagEntry1 &CHBList<SDiagEntry1>::operator[](int i);
template <> void CHBList<SDiagEntry1>::insert(int index, int n, const SDiagEntry1 *values);

struct SDiagEntry2 {
    SDiagEntry2(const int &key, const int &value);
    ~SDiagEntry2();

    int m_data[5];
};

template <> int CHBCompare<SDiagEntry2>::compare(const SDiagEntry2 &a, const SDiagEntry2 &b) const;
template <> const SDiagEntry2 &CHBList<SDiagEntry2>::operator[](int i) const;
template <> SDiagEntry2 &CHBList<SDiagEntry2>::operator[](int i);
template <> void CHBList<SDiagEntry2>::insert(int index, int n, const SDiagEntry2 *values);

struct SDiagEntry3 {
    SDiagEntry3(const int &key, const int &value);
    ~SDiagEntry3();

    int m_data[2];
};

template <> int CHBCompare<SDiagEntry3>::compare(const SDiagEntry3 &a, const SDiagEntry3 &b) const;
template <> const SDiagEntry3 &CHBList<SDiagEntry3>::operator[](int i) const;
template <> SDiagEntry3 &CHBList<SDiagEntry3>::operator[](int i);
template <> void CHBList<SDiagEntry3>::insert(int index, int n, const SDiagEntry3 *values);

template int hbLowerBound(const SDiagEntry1 *first, int n, const SDiagEntry1 &value, const CHBCompare<SDiagEntry1> &compare);
template int hbLowerBound(const SDiagEntry2 *first, int n, const SDiagEntry2 &value, const CHBCompare<SDiagEntry2> &compare);
template int CHBSortedList<SDiagEntry1, CHBCompare<SDiagEntry1> >::indexOf(const SDiagEntry1 &value) const;
template int CHBMap<SDiagEntry1, CHBCompare<SDiagEntry1>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SDiagEntry1, CHBCompare<SDiagEntry1> >::insert(const SDiagEntry1 &value);
template int CHBSortedList<SDiagEntry2, CHBCompare<SDiagEntry2> >::indexOf(const SDiagEntry2 &value) const;
template int CHBMap<SDiagEntry2, CHBCompare<SDiagEntry2>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SDiagEntry2, CHBCompare<SDiagEntry2> >::insert(const SDiagEntry2 &value);
template int hbLowerBound(const SDiagEntry3 *first, int n, const SDiagEntry3 &value, const CHBCompare<SDiagEntry3> &compare);
template int CHBSortedList<SDiagEntry3, CHBCompare<SDiagEntry3> >::indexOf(const SDiagEntry3 &value) const;
template int CHBMap<SDiagEntry3, CHBCompare<SDiagEntry3>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SDiagEntry3, CHBCompare<SDiagEntry3> >::insert(const SDiagEntry3 &value);
