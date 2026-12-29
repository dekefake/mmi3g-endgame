/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI17SWaveplayerEntry1E7compareERKS0_S3_=0x08545806 _ZNK13CHBSortedListI17SWaveplayerEntry110CHBCompareIS0_EE4findERKS0_=0x0854589c _ZN7CHBListI17SWaveplayerEntry1EixEi=0x08544bb8 _ZN7CHBListI17SWaveplayerEntry1E6insertEiiPKS0_=0x08545cec _ZN13CHBSortedListI17SWaveplayerEntry110CHBCompareIS0_EE6insertERKS0_=0x08545e54 _ZNK10CHBCompareI17SWaveplayerEntry2E7compareERKS0_S3_=0x08548c38 _ZNK13CHBSortedListI17SWaveplayerEntry210CHBCompareIS0_EE4findERKS0_=0x08549230 _ZN7CHBListI17SWaveplayerEntry2EixEi=0x085489b8 _ZN7CHBListI17SWaveplayerEntry2E6insertEiiPKS0_=0x08549470 _ZN13CHBSortedListI17SWaveplayerEntry210CHBCompareIS0_EE6insertERKS0_=0x085495d8 _ZNK10CHBCompareI17SWaveplayerEntry3E7compareERKS0_S3_=0x08548cd8 _ZNK13CHBSortedListI17SWaveplayerEntry310CHBCompareIS0_EE4findERKS0_=0x08548d68 _ZN7CHBListI17SWaveplayerEntry3EixEi=0x085489f0 _ZN7CHBListI17SWaveplayerEntry3E6insertEiiPKS0_=0x0854a2c8 _ZN13CHBSortedListI17SWaveplayerEntry310CHBCompareIS0_EE6insertERKS0_=0x0854a434 */
#include "../object/CHBKeyedList.h"

struct SWaveplayerEntry1 {
    int m_data[2];
};

template <> int CHBCompare<SWaveplayerEntry1>::compare(const SWaveplayerEntry1 &a, const SWaveplayerEntry1 &b) const;
template <> SWaveplayerEntry1 &CHBList<SWaveplayerEntry1>::operator[](int i);
template <> void CHBList<SWaveplayerEntry1>::insert(int index, int n, const SWaveplayerEntry1 *values);

struct SWaveplayerEntry2 {
    int m_data[2];
};

template <> int CHBCompare<SWaveplayerEntry2>::compare(const SWaveplayerEntry2 &a, const SWaveplayerEntry2 &b) const;
template <> SWaveplayerEntry2 &CHBList<SWaveplayerEntry2>::operator[](int i);
template <> void CHBList<SWaveplayerEntry2>::insert(int index, int n, const SWaveplayerEntry2 *values);

struct SWaveplayerEntry3 {
    int m_data[3];
};

template <> int CHBCompare<SWaveplayerEntry3>::compare(const SWaveplayerEntry3 &a, const SWaveplayerEntry3 &b) const;
template <> SWaveplayerEntry3 &CHBList<SWaveplayerEntry3>::operator[](int i);
template <> void CHBList<SWaveplayerEntry3>::insert(int index, int n, const SWaveplayerEntry3 *values);

template int CHBSortedList<SWaveplayerEntry1, CHBCompare<SWaveplayerEntry1> >::insert(const SWaveplayerEntry1 &value);
template int CHBSortedList<SWaveplayerEntry2, CHBCompare<SWaveplayerEntry2> >::insert(const SWaveplayerEntry2 &value);
template int CHBSortedList<SWaveplayerEntry3, CHBCompare<SWaveplayerEntry3> >::insert(const SWaveplayerEntry3 &value);
