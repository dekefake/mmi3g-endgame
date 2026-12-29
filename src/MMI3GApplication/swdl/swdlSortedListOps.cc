/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBKeyCompareI16SSwdlSortedItem1E7compareERKS0_S3_=0x08612a0c _Z12hbLowerBoundI16SSwdlSortedItem113CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x08612a20 _ZNK13CHBKeyCompareI16SSwdlSortedItem2E7compareERKS0_S3_=0x08612b84 _Z12hbLowerBoundI16SSwdlSortedItem213CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x08612b98 _ZNK13CHBKeyCompareI16SSwdlSortedItem3E7compareERKS0_S3_=0x0865e7d4 _Z12hbLowerBoundI16SSwdlSortedItem313CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x0865e7f0 _ZNK13CHBKeyCompareI16SSwdlSortedItem4E7compareERKS0_S3_=0x0865f0d8 _Z12hbLowerBoundI16SSwdlSortedItem413CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x0865f0f4 _ZNK13CHBSortedListI16SSwdlSortedItem513CHBKeyCompareIS0_EE4findERKS0_=0x0868af18 _ZN7CHBListI16SSwdlSortedItem5EixEi=0x0868ac44 _ZNK13CHBKeyCompareI16SSwdlSortedItem5E7compareERKS0_S3_=0x0868ae8c _ZN7CHBListI16SSwdlSortedItem5E6insertEiiPKS0_=0x0868bb34 _ZN13CHBSortedListI16SSwdlSortedItem513CHBKeyCompareIS0_EE6insertERKS0_=0x0868bca0 _ZNK13CHBSortedListI16SSwdlSortedItem613CHBKeyCompareIS0_EE4findERKS0_=0x0868b004 _ZN7CHBListI16SSwdlSortedItem6EixEi=0x0868accc _ZNK13CHBKeyCompareI16SSwdlSortedItem6E7compareERKS0_S3_=0x0868af7c _ZN7CHBListI16SSwdlSortedItem6E6insertEiiPKS0_=0x0868c124 _ZN13CHBSortedListI16SSwdlSortedItem613CHBKeyCompareIS0_EE6insertERKS0_=0x0868c28c _ZNK13CHBSortedListI16SSwdlSortedItem713CHBKeyCompareIS0_EE4findERKS0_=0x086ec75c _ZN7CHBListI16SSwdlSortedItem7EixEi=0x086ec69c _ZNK13CHBKeyCompareI16SSwdlSortedItem7E7compareERKS0_S3_=0x086ec6d4 _ZN7CHBListI16SSwdlSortedItem7E6insertEiiPKS0_=0x086ecaa4 _ZN13CHBSortedListI16SSwdlSortedItem713CHBKeyCompareIS0_EE6insertERKS0_=0x086ecc0c */
#include "CHBListHelpers.h"

struct SSwdlSortedItem1 {
    char m_data[20];
};
template int hbLowerBound<SSwdlSortedItem1, CHBKeyCompare<SSwdlSortedItem1> >(const SSwdlSortedItem1 *, int, const SSwdlSortedItem1 &, const CHBKeyCompare<SSwdlSortedItem1> &);

struct SSwdlSortedItem2 {
    char m_data[20];
};
template int hbLowerBound<SSwdlSortedItem2, CHBKeyCompare<SSwdlSortedItem2> >(const SSwdlSortedItem2 *, int, const SSwdlSortedItem2 &, const CHBKeyCompare<SSwdlSortedItem2> &);

struct SSwdlSortedItem3 {
    char m_data[24];
};
template int hbLowerBound<SSwdlSortedItem3, CHBKeyCompare<SSwdlSortedItem3> >(const SSwdlSortedItem3 *, int, const SSwdlSortedItem3 &, const CHBKeyCompare<SSwdlSortedItem3> &);

struct SSwdlSortedItem4 {
    char m_data[60];
};
template int hbLowerBound<SSwdlSortedItem4, CHBKeyCompare<SSwdlSortedItem4> >(const SSwdlSortedItem4 *, int, const SSwdlSortedItem4 &, const CHBKeyCompare<SSwdlSortedItem4> &);

struct SSwdlSortedItem5 {
    char m_data[20];
};
template <> int CHBSortedList<SSwdlSortedItem5, CHBKeyCompare<SSwdlSortedItem5> >::find(const SSwdlSortedItem5 &value) const;
template <> SSwdlSortedItem5 &CHBList<SSwdlSortedItem5>::operator[](int i);
template <> void CHBList<SSwdlSortedItem5>::insert(int index, int n, const SSwdlSortedItem5 *values);
template int CHBSortedList<SSwdlSortedItem5, CHBKeyCompare<SSwdlSortedItem5> >::insert(const SSwdlSortedItem5 &value);

struct SSwdlSortedItem6 {
    char m_data[8];
};
template <> int CHBSortedList<SSwdlSortedItem6, CHBKeyCompare<SSwdlSortedItem6> >::find(const SSwdlSortedItem6 &value) const;
template <> SSwdlSortedItem6 &CHBList<SSwdlSortedItem6>::operator[](int i);
template <> void CHBList<SSwdlSortedItem6>::insert(int index, int n, const SSwdlSortedItem6 *values);
template int CHBSortedList<SSwdlSortedItem6, CHBKeyCompare<SSwdlSortedItem6> >::insert(const SSwdlSortedItem6 &value);

struct SSwdlSortedItem7 {
    char m_data[16];
};
template <> int CHBSortedList<SSwdlSortedItem7, CHBKeyCompare<SSwdlSortedItem7> >::find(const SSwdlSortedItem7 &value) const;
template <> SSwdlSortedItem7 &CHBList<SSwdlSortedItem7>::operator[](int i);
template <> void CHBList<SSwdlSortedItem7>::insert(int index, int n, const SSwdlSortedItem7 *values);
template int CHBSortedList<SSwdlSortedItem7, CHBKeyCompare<SSwdlSortedItem7> >::insert(const SSwdlSortedItem7 &value);
