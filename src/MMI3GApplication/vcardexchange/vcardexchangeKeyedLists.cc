/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI20SVcardexchangeEntry1E7compareERKS0_S3_=0x088a35d0 _ZNK13CHBSortedListI20SVcardexchangeEntry110CHBCompareIS0_EE4findERKS0_=0x088a4188 _ZN7CHBListI20SVcardexchangeEntry1EixEi=0x088a2434 _ZN7CHBListI20SVcardexchangeEntry1E6insertEiiPKS0_=0x088a4788 _ZN13CHBSortedListI20SVcardexchangeEntry110CHBCompareIS0_EE6insertERKS0_=0x088a48f0 _ZNK10CHBCompareI20SVcardexchangeEntry2E7compareERKS0_S3_=0x088a3660 _ZNK13CHBSortedListI20SVcardexchangeEntry210CHBCompareIS0_EE4findERKS0_=0x088a3b34 _ZN7CHBListI20SVcardexchangeEntry2EixEi=0x088a246c _ZN7CHBListI20SVcardexchangeEntry2E6insertEiiPKS0_=0x088a4a38 _ZN13CHBSortedListI20SVcardexchangeEntry210CHBCompareIS0_EE6insertERKS0_=0x088a4ba0 _ZNK10CHBCompareI20SVcardexchangeEntry3E7compareERKS0_S3_=0x088a36f0 _ZNK13CHBSortedListI20SVcardexchangeEntry310CHBCompareIS0_EE4findERKS0_=0x088a3a78 _ZN7CHBListI20SVcardexchangeEntry3EixEi=0x088a2264 _ZN7CHBListI20SVcardexchangeEntry3E6insertEiiPKS0_=0x088a4ccc _ZN13CHBSortedListI20SVcardexchangeEntry310CHBCompareIS0_EE6insertERKS0_=0x088a4e34 */
#include "../object/CHBKeyedList.h"

struct SVcardexchangeEntry1 {
    int m_data[2];
};

template <> int CHBCompare<SVcardexchangeEntry1>::compare(const SVcardexchangeEntry1 &a, const SVcardexchangeEntry1 &b) const;
template <> SVcardexchangeEntry1 &CHBList<SVcardexchangeEntry1>::operator[](int i);
template <> void CHBList<SVcardexchangeEntry1>::insert(int index, int n, const SVcardexchangeEntry1 *values);

struct SVcardexchangeEntry2 {
    int m_data[2];
};

template <> int CHBCompare<SVcardexchangeEntry2>::compare(const SVcardexchangeEntry2 &a, const SVcardexchangeEntry2 &b) const;
template <> SVcardexchangeEntry2 &CHBList<SVcardexchangeEntry2>::operator[](int i);
template <> void CHBList<SVcardexchangeEntry2>::insert(int index, int n, const SVcardexchangeEntry2 *values);

struct SVcardexchangeEntry3 {
    int m_data[2];
};

template <> int CHBCompare<SVcardexchangeEntry3>::compare(const SVcardexchangeEntry3 &a, const SVcardexchangeEntry3 &b) const;
template <> SVcardexchangeEntry3 &CHBList<SVcardexchangeEntry3>::operator[](int i);
template <> void CHBList<SVcardexchangeEntry3>::insert(int index, int n, const SVcardexchangeEntry3 *values);

template int CHBSortedList<SVcardexchangeEntry1, CHBCompare<SVcardexchangeEntry1> >::insert(const SVcardexchangeEntry1 &value);
template int CHBSortedList<SVcardexchangeEntry2, CHBCompare<SVcardexchangeEntry2> >::insert(const SVcardexchangeEntry2 &value);
template int CHBSortedList<SVcardexchangeEntry3, CHBCompare<SVcardexchangeEntry3> >::insert(const SVcardexchangeEntry3 &value);
