/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI11SMoipEntry1E7compareERKS0_S3_=0x08184c48 _Z12hbLowerBoundI11SMoipEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08184c68 _ZNK13CHBSortedListI11SMoipEntry110CHBCompareIS0_EE4findERKS0_=0x08185184 _ZNK7CHBListI11SMoipEntry1EixEi=0x08183b50 _ZNK13CHBSortedListI11SMoipEntry110CHBCompareIS0_EE7indexOfERKS0_=0x081851d8 _ZN11SMoipEntry1C1ERKiS1_=0x081830dc _ZN11SMoipEntry1D1Ev=0x081830f2 _ZNK6CHBMapI11SMoipEntry110CHBCompareIS0_EiE10indexOfKeyERKi=0x08185230 _ZN7CHBListI11SMoipEntry1EixEi=0x0818357c _ZN7CHBListI11SMoipEntry1E6insertEiiPKS0_=0x08185710 _ZN13CHBSortedListI11SMoipEntry110CHBCompareIS0_EE6insertERKS0_=0x08185878 _ZNK10CHBCompareI11SMoipEntry2E7compareERKS0_S3_=0x08184cdc _Z12hbLowerBoundI11SMoipEntry210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08184cfc _ZNK13CHBSortedListI11SMoipEntry210CHBCompareIS0_EE4findERKS0_=0x081852c8 _ZNK7CHBListI11SMoipEntry2EixEi=0x08183a50 _ZNK13CHBSortedListI11SMoipEntry210CHBCompareIS0_EE7indexOfERKS0_=0x0818531c _ZN11SMoipEntry2C1ERKiS1_=0x081831e0 _ZN11SMoipEntry2D1Ev=0x081831f6 _ZNK6CHBMapI11SMoipEntry210CHBCompareIS0_EiE10indexOfKeyERKi=0x08185374 _ZN7CHBListI11SMoipEntry2EixEi=0x081838a4 _ZN7CHBListI11SMoipEntry2E6insertEiiPKS0_=0x08185d08 _ZN13CHBSortedListI11SMoipEntry210CHBCompareIS0_EE6insertERKS0_=0x08185e70 */
#include "../object/CHBKeyedList.h"

struct SMoipEntry1 {
    SMoipEntry1(const int &key, const int &value);
    ~SMoipEntry1();

    int m_data[2];
};

template <> int CHBCompare<SMoipEntry1>::compare(const SMoipEntry1 &a, const SMoipEntry1 &b) const;
template <> const SMoipEntry1 &CHBList<SMoipEntry1>::operator[](int i) const;
template <> SMoipEntry1 &CHBList<SMoipEntry1>::operator[](int i);
template <> void CHBList<SMoipEntry1>::insert(int index, int n, const SMoipEntry1 *values);

struct SMoipEntry2 {
    SMoipEntry2(const int &key, const int &value);
    ~SMoipEntry2();

    int m_data[2];
};

template <> int CHBCompare<SMoipEntry2>::compare(const SMoipEntry2 &a, const SMoipEntry2 &b) const;
template <> const SMoipEntry2 &CHBList<SMoipEntry2>::operator[](int i) const;
template <> SMoipEntry2 &CHBList<SMoipEntry2>::operator[](int i);
template <> void CHBList<SMoipEntry2>::insert(int index, int n, const SMoipEntry2 *values);

template int hbLowerBound(const SMoipEntry1 *first, int n, const SMoipEntry1 &value, const CHBCompare<SMoipEntry1> &compare);
template int hbLowerBound(const SMoipEntry2 *first, int n, const SMoipEntry2 &value, const CHBCompare<SMoipEntry2> &compare);
template int CHBSortedList<SMoipEntry1, CHBCompare<SMoipEntry1> >::indexOf(const SMoipEntry1 &value) const;
template int CHBMap<SMoipEntry1, CHBCompare<SMoipEntry1>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SMoipEntry2, CHBCompare<SMoipEntry2> >::indexOf(const SMoipEntry2 &value) const;
template int CHBMap<SMoipEntry2, CHBCompare<SMoipEntry2>, int>::indexOfKey(const int &key) const;
template int CHBSortedList<SMoipEntry1, CHBCompare<SMoipEntry1> >::insert(const SMoipEntry1 &value);
template int CHBSortedList<SMoipEntry2, CHBCompare<SMoipEntry2> >::insert(const SMoipEntry2 &value);
