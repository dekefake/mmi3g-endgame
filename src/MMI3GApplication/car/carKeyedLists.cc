/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI10SCarEntry1E7compareERKS0_S3_=0x088dd9c8 _ZNK13CHBSortedListI10SCarEntry110CHBCompareIS0_EE4findERKS0_=0x088dda68 _ZN7CHBListI10SCarEntry1EixEi=0x088dd528 _ZN7CHBListI10SCarEntry1E6insertEiiPKS0_=0x088ddd74 _ZN13CHBSortedListI10SCarEntry110CHBCompareIS0_EE6insertERKS0_=0x088ddedc _ZNK10CHBCompareI10SCarEntry2E7compareERKS0_S3_=0x088dee84 _ZNK13CHBSortedListI10SCarEntry210CHBCompareIS0_EE4findERKS0_=0x088def40 _ZN7CHBListI10SCarEntry2EixEi=0x088debc4 _ZN7CHBListI10SCarEntry2E6insertEiiPKS0_=0x088df238 _ZN13CHBSortedListI10SCarEntry210CHBCompareIS0_EE6insertERKS0_=0x088df3a0 */
#include "../object/CHBKeyedList.h"

struct SCarEntry1 {
    int m_data[2];
};

template <> int CHBCompare<SCarEntry1>::compare(const SCarEntry1 &a, const SCarEntry1 &b) const;
template <> SCarEntry1 &CHBList<SCarEntry1>::operator[](int i);
template <> void CHBList<SCarEntry1>::insert(int index, int n, const SCarEntry1 *values);

struct SCarEntry2 {
    int m_data[2];
};

template <> int CHBCompare<SCarEntry2>::compare(const SCarEntry2 &a, const SCarEntry2 &b) const;
template <> SCarEntry2 &CHBList<SCarEntry2>::operator[](int i);
template <> void CHBList<SCarEntry2>::insert(int index, int n, const SCarEntry2 *values);

template int CHBSortedList<SCarEntry1, CHBCompare<SCarEntry1> >::insert(const SCarEntry1 &value);
template int CHBSortedList<SCarEntry2, CHBCompare<SCarEntry2> >::insert(const SCarEntry2 &value);
