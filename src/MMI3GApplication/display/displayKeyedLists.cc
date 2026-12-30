/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI14SDisplayEntry1E7compareERKS0_S3_=0x085e81e4 _ZNK13CHBSortedListI14SDisplayEntry110CHBCompareIS0_EE4findERKS0_=0x085e83b0 _ZN7CHBListI14SDisplayEntry1EixEi=0x085e7598 _ZN7CHBListI14SDisplayEntry1E6insertEiiPKS0_=0x085eb684 _ZN13CHBSortedListI14SDisplayEntry110CHBCompareIS0_EE6insertERKS0_=0x085eb7f0 _ZNK10CHBCompareI14SDisplayEntry2E7compareERKS0_S3_=0x085ee4c4 _ZNK13CHBSortedListI14SDisplayEntry210CHBCompareIS0_EE4findERKS0_=0x085ee568 _ZN7CHBListI14SDisplayEntry2EixEi=0x085ee48c _ZN7CHBListI14SDisplayEntry2E6insertEiiPKS0_=0x085ef1cc _ZN13CHBSortedListI14SDisplayEntry210CHBCompareIS0_EE6insertERKS0_=0x085ef338 */
#include "../object/CHBKeyedList.h"

struct SDisplayEntry1 {
    int m_data[6];
};

template <> int CHBCompare<SDisplayEntry1>::compare(const SDisplayEntry1 &a, const SDisplayEntry1 &b) const;
template <> SDisplayEntry1 &CHBList<SDisplayEntry1>::operator[](int i);
template <> void CHBList<SDisplayEntry1>::insert(int index, int n, const SDisplayEntry1 *values);

struct SDisplayEntry2 {
    int m_data[11];
};

template <> int CHBCompare<SDisplayEntry2>::compare(const SDisplayEntry2 &a, const SDisplayEntry2 &b) const;
template <> SDisplayEntry2 &CHBList<SDisplayEntry2>::operator[](int i);
template <> void CHBList<SDisplayEntry2>::insert(int index, int n, const SDisplayEntry2 *values);

template int CHBSortedList<SDisplayEntry1, CHBCompare<SDisplayEntry1> >::insert(const SDisplayEntry1 &value);
template int CHBSortedList<SDisplayEntry2, CHBCompare<SDisplayEntry2> >::insert(const SDisplayEntry2 &value);
