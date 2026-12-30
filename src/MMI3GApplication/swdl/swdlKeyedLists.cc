/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI11SSwdlEntry1E7compareERKS0_S3_=0x08613d64 _ZNK13CHBSortedListI11SSwdlEntry110CHBCompareIS0_EE4findERKS0_=0x08613dec _ZN7CHBListI11SSwdlEntry1EixEi=0x0860f810 _ZN7CHBListI11SSwdlEntry1E6insertEiiPKS0_=0x0861c2c8 _ZN13CHBSortedListI11SSwdlEntry110CHBCompareIS0_EE6insertERKS0_=0x0861c430 _ZNK10CHBCompareI11SSwdlEntry2E7compareERKS0_S3_=0x0861e984 _ZNK13CHBSortedListI11SSwdlEntry210CHBCompareIS0_EE4findERKS0_=0x0861ea0c _ZN7CHBListI11SSwdlEntry2EixEi=0x0861e24c _ZN7CHBListI11SSwdlEntry2E6insertEiiPKS0_=0x086209ac _ZN13CHBSortedListI11SSwdlEntry210CHBCompareIS0_EE6insertERKS0_=0x08620b14 _ZNK10CHBCompareI11SSwdlEntry3E7compareERKS0_S3_=0x0864ecfc _ZNK13CHBSortedListI11SSwdlEntry310CHBCompareIS0_EE4findERKS0_=0x0864ed84 _ZN7CHBListI11SSwdlEntry3EixEi=0x0864d3dc _ZN7CHBListI11SSwdlEntry3E6insertEiiPKS0_=0x0864ef20 _ZN13CHBSortedListI11SSwdlEntry310CHBCompareIS0_EE6insertERKS0_=0x0864f088 _ZNK10CHBCompareI15CGMapObjectFlagE7compareERKS0_S3_=0x0865eaa8 _ZNK13CHBSortedListI15CGMapObjectFlag10CHBCompareIS0_EE4findERKS0_=0x0865fedc _ZN7CHBListI15CGMapObjectFlagEixEi=0x08114310 _ZN7CHBListI15CGMapObjectFlagE6insertEiiPKS0_=0x08115b90 _ZN13CHBSortedListI15CGMapObjectFlag10CHBCompareIS0_EE6insertERKS0_=0x08665040 _ZNK10CHBCompareI11SSwdlEntry4E7compareERKS0_S3_=0x0865ece8 _ZNK13CHBSortedListI11SSwdlEntry410CHBCompareIS0_EE4findERKS0_=0x0865fd04 _ZN7CHBListI11SSwdlEntry4EixEi=0x0865d000 _ZN7CHBListI11SSwdlEntry4E6insertEiiPKS0_=0x08666194 _ZN13CHBSortedListI11SSwdlEntry410CHBCompareIS0_EE6insertERKS0_=0x086662fc */
#include "../object/CHBKeyedList.h"

struct SSwdlEntry1 {
    int m_data[4];
};

template <> int CHBCompare<SSwdlEntry1>::compare(const SSwdlEntry1 &a, const SSwdlEntry1 &b) const;
template <> SSwdlEntry1 &CHBList<SSwdlEntry1>::operator[](int i);
template <> void CHBList<SSwdlEntry1>::insert(int index, int n, const SSwdlEntry1 *values);

struct SSwdlEntry2 {
    int m_data[2];
};

template <> int CHBCompare<SSwdlEntry2>::compare(const SSwdlEntry2 &a, const SSwdlEntry2 &b) const;
template <> SSwdlEntry2 &CHBList<SSwdlEntry2>::operator[](int i);
template <> void CHBList<SSwdlEntry2>::insert(int index, int n, const SSwdlEntry2 *values);

struct SSwdlEntry3 {
    int m_data[4];
};

template <> int CHBCompare<SSwdlEntry3>::compare(const SSwdlEntry3 &a, const SSwdlEntry3 &b) const;
template <> SSwdlEntry3 &CHBList<SSwdlEntry3>::operator[](int i);
template <> void CHBList<SSwdlEntry3>::insert(int index, int n, const SSwdlEntry3 *values);

struct CGMapObjectFlag {
    int m_data[2];
};

template <> int CHBCompare<CGMapObjectFlag>::compare(const CGMapObjectFlag &a, const CGMapObjectFlag &b) const;
template <> CGMapObjectFlag &CHBList<CGMapObjectFlag>::operator[](int i);
template <> void CHBList<CGMapObjectFlag>::insert(int index, int n, const CGMapObjectFlag *values);

struct SSwdlEntry4 {
    int m_data[2];
};

template <> int CHBCompare<SSwdlEntry4>::compare(const SSwdlEntry4 &a, const SSwdlEntry4 &b) const;
template <> SSwdlEntry4 &CHBList<SSwdlEntry4>::operator[](int i);
template <> void CHBList<SSwdlEntry4>::insert(int index, int n, const SSwdlEntry4 *values);

template int CHBSortedList<SSwdlEntry1, CHBCompare<SSwdlEntry1> >::insert(const SSwdlEntry1 &value);
template int CHBSortedList<SSwdlEntry2, CHBCompare<SSwdlEntry2> >::insert(const SSwdlEntry2 &value);
template int CHBSortedList<SSwdlEntry3, CHBCompare<SSwdlEntry3> >::insert(const SSwdlEntry3 &value);
template int CHBSortedList<CGMapObjectFlag, CHBCompare<CGMapObjectFlag> >::insert(const CGMapObjectFlag &value);
template int CHBSortedList<SSwdlEntry4, CHBCompare<SSwdlEntry4> >::insert(const SSwdlEntry4 &value);
