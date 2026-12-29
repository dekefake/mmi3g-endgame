/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI16CConstituentItemE7compareERKS0_S3_=0x08e5ed94 _Z12hbLowerBoundI16CConstituentItem10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08e5f710 _ZNK13CHBSortedListI16CConstituentItem10CHBCompareIS0_EE4findERKS0_=0x08e5f7c0 _ZN7CHBListI16CConstituentItemEixEi=0x08e5f414 _ZN7CHBListI16CConstituentItemE6insertEiiPKS0_=0x08e5f944 _ZN13CHBSortedListI16CConstituentItem10CHBCompareIS0_EE6insertERKS0_=0x08e60144 _ZNK10CHBCompareI10SFufEntry1E7compareERKS0_S3_=0x08e6c2c4 _Z12hbLowerBoundI10SFufEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08e6c680 _ZNK13CHBSortedListI10SFufEntry110CHBCompareIS0_EE4findERKS0_=0x08e6c7b0 _ZN7CHBListI10SFufEntry1EixEi=0x08e6c740 _ZN7CHBListI10SFufEntry1E6insertEiiPKS0_=0x08e6c8b0 _ZN13CHBSortedListI10SFufEntry110CHBCompareIS0_EE6insertERKS0_=0x08e6ca18 */
#include "../object/CHBKeyedList.h"

struct CConstituentItem {
    int m_data[3];
};

template <> int CHBCompare<CConstituentItem>::compare(const CConstituentItem &a, const CConstituentItem &b) const;
template <> CConstituentItem &CHBList<CConstituentItem>::operator[](int i);
template <> void CHBList<CConstituentItem>::insert(int index, int n, const CConstituentItem *values);

struct SFufEntry1 {
    int m_data[2];
};

template <> int CHBCompare<SFufEntry1>::compare(const SFufEntry1 &a, const SFufEntry1 &b) const;
template <> SFufEntry1 &CHBList<SFufEntry1>::operator[](int i);
template <> void CHBList<SFufEntry1>::insert(int index, int n, const SFufEntry1 *values);

template int hbLowerBound(const CConstituentItem *first, int n, const CConstituentItem &value, const CHBCompare<CConstituentItem> &compare);
template int CHBSortedList<CConstituentItem, CHBCompare<CConstituentItem> >::insert(const CConstituentItem &value);
template int hbLowerBound(const SFufEntry1 *first, int n, const SFufEntry1 &value, const CHBCompare<SFufEntry1> &compare);
template int CHBSortedList<SFufEntry1, CHBCompare<SFufEntry1> >::insert(const SFufEntry1 &value);
