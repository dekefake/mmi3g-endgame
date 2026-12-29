/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI9SBtEntry1E7compareERKS0_S3_=0x0887f398 _ZNK13CHBSortedListI9SBtEntry110CHBCompareIS0_EE4findERKS0_=0x088807b4 _ZN7CHBListI9SBtEntry1EixEi=0x0887e9d4 _ZN7CHBListI9SBtEntry1E6insertEiiPKS0_=0x08880a18 _ZN13CHBSortedListI9SBtEntry110CHBCompareIS0_EE6insertERKS0_=0x08880b80 _ZNK10CHBCompareI9SBtEntry2E7compareERKS0_S3_=0x08f606d8 _Z12hbLowerBoundI9SBtEntry210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08f606ec _ZNK13CHBSortedListI9SBtEntry210CHBCompareIS0_EE4findERKS0_=0x08f60760 _ZNK7CHBListI9SBtEntry2EixEi=0x08f60668 _ZNK13CHBSortedListI9SBtEntry210CHBCompareIS0_EE7indexOfERKS0_=0x08f607b4 _ZN9SBtEntry2C1ERKiS1_=0x08f603d8 _ZN9SBtEntry2D1Ev=0x08f60400 _ZNK6CHBMapI9SBtEntry210CHBCompareIS0_EiE10indexOfKeyERKi=0x08f6080c _ZN7CHBListI9SBtEntry2EixEi=0x08f606a0 _ZN7CHBListI9SBtEntry2E6insertEiiPKS0_=0x08f609e8 _ZN13CHBSortedListI9SBtEntry210CHBCompareIS0_EE6insertERKS0_=0x08f60b50 */
#include "../object/CHBKeyedList.h"

struct SBtEntry1 {
    int m_data[2];
};

template <> int CHBCompare<SBtEntry1>::compare(const SBtEntry1 &a, const SBtEntry1 &b) const;
template <> SBtEntry1 &CHBList<SBtEntry1>::operator[](int i);
template <> void CHBList<SBtEntry1>::insert(int index, int n, const SBtEntry1 *values);

struct SBtEntry2 {
    SBtEntry2(const int &key, const int &value);
    ~SBtEntry2();

    int m_data[2];
};

template <> int CHBCompare<SBtEntry2>::compare(const SBtEntry2 &a, const SBtEntry2 &b) const;
template <> const SBtEntry2 &CHBList<SBtEntry2>::operator[](int i) const;
template <> SBtEntry2 &CHBList<SBtEntry2>::operator[](int i);
template <> void CHBList<SBtEntry2>::insert(int index, int n, const SBtEntry2 *values);

template int CHBSortedList<SBtEntry1, CHBCompare<SBtEntry1> >::insert(const SBtEntry1 &value);
template int hbLowerBound(const SBtEntry2 *first, int n, const SBtEntry2 &value, const CHBCompare<SBtEntry2> &compare);
template int CHBSortedList<SBtEntry2, CHBCompare<SBtEntry2> >::indexOf(const SBtEntry2 &value) const;
template int CHBMap<SBtEntry2, CHBCompare<SBtEntry2>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SBtEntry2, CHBCompare<SBtEntry2> >::insert(const SBtEntry2 &value);
