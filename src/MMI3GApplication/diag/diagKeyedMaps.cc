/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/object -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBSortedListI14SDiagListItem110CHBCompareIS0_EE6insertERKS0_=0x093a8e04 _ZN13CHBSortedListI16CDiagNotifyEntry10CHBCompareIS0_EE6insertERKS0_=0x093b4ac8 _ZN13CHBSortedListI19CRBDiagOutputsEntry10CHBCompareIS0_EE6insertERKS0_=0x093a6abc _ZN19CRBDiagOutputsEntryC1ERKiS1_=0x093a5f66 _ZN19CRBDiagOutputsEntryD1Ev=0x093a5f7c _ZN7CHBListI14SDiagListItem1E6insertEiiPKS0_=0x093a8c98 _ZN7CHBListI14SDiagListItem1EixEi=0x093a7af0 _ZN7CHBListI16CDiagNotifyEntryE6insertEiiPKS0_=0x093b4960 _ZN7CHBListI16CDiagNotifyEntryEixEi=0x093b41d4 _ZN7CHBListI19CRBDiagOutputsEntryE6insertEiiPKS0_=0x093a6954 _ZN7CHBListI19CRBDiagOutputsEntryEixEi=0x093a609c _ZNK10CHBCompareI14SDiagListItem1E7compareERKS0_S3_=0x093a7df4 _ZNK10CHBCompareI16CDiagNotifyEntryE7compareERKS0_S3_=0x093b4554 _ZNK10CHBCompareI19CRBDiagOutputsEntryE7compareERKS0_S3_=0x093a6488 _ZNK13CHBSortedListI14SDiagListItem110CHBCompareIS0_EE4findERKS0_=0x093a7e90 _ZNK13CHBSortedListI14SDiagListItem110CHBCompareIS0_EE7indexOfERKS0_=0x093a7ee4 _ZNK13CHBSortedListI16CDiagNotifyEntry10CHBCompareIS0_EE4findERKS0_=0x093b45f4 _ZNK13CHBSortedListI16CDiagNotifyEntry10CHBCompareIS0_EE7indexOfERKS0_=0x093b4648 _ZNK13CHBSortedListI19CRBDiagOutputsEntry10CHBCompareIS0_EE4findERKS0_=0x093a652c _ZNK13CHBSortedListI19CRBDiagOutputsEntry10CHBCompareIS0_EE7indexOfERKS0_=0x093a6580 _ZNK6CHBMapI19CRBDiagOutputsEntry10CHBCompareIS0_EiE10indexOfKeyERKi=0x093a65d8 _ZNK7CHBListI14SDiagListItem1EixEi=0x093a7ab8 _ZNK7CHBListI16CDiagNotifyEntryEixEi=0x093b419c _ZNK7CHBListI19CRBDiagOutputsEntryEixEi=0x093a6018 */
#include "CHBKeyedList.h"

struct CRBDiagOutputsEntry {
    CRBDiagOutputsEntry(const int &key, const int &value);
    ~CRBDiagOutputsEntry();

    int m_0[2];
};
template <> int CHBCompare<CRBDiagOutputsEntry>::compare(const CRBDiagOutputsEntry &a, const CRBDiagOutputsEntry &b) const;
template <> int CHBSortedList<CRBDiagOutputsEntry, CHBCompare<CRBDiagOutputsEntry> >::find(const CRBDiagOutputsEntry &value) const;
template <> const CRBDiagOutputsEntry &CHBList<CRBDiagOutputsEntry>::operator[](int i) const;
template <> CRBDiagOutputsEntry &CHBList<CRBDiagOutputsEntry>::operator[](int i);
template <> void CHBList<CRBDiagOutputsEntry>::insert(int index, int n, const CRBDiagOutputsEntry *values);
template int CHBSortedList<CRBDiagOutputsEntry, CHBCompare<CRBDiagOutputsEntry> >::indexOf(const CRBDiagOutputsEntry &value) const;
template int CHBSortedList<CRBDiagOutputsEntry, CHBCompare<CRBDiagOutputsEntry> >::insert(const CRBDiagOutputsEntry &value);
template int CHBMap<CRBDiagOutputsEntry, CHBCompare<CRBDiagOutputsEntry>, int>::indexOfKey(const int &key) const;

struct SDiagListItem1 {
    int m_0[6];
};
template <> int CHBCompare<SDiagListItem1>::compare(const SDiagListItem1 &a, const SDiagListItem1 &b) const;
template <> int CHBSortedList<SDiagListItem1, CHBCompare<SDiagListItem1> >::find(const SDiagListItem1 &value) const;
template <> const SDiagListItem1 &CHBList<SDiagListItem1>::operator[](int i) const;
template <> SDiagListItem1 &CHBList<SDiagListItem1>::operator[](int i);
template <> void CHBList<SDiagListItem1>::insert(int index, int n, const SDiagListItem1 *values);
template int CHBSortedList<SDiagListItem1, CHBCompare<SDiagListItem1> >::indexOf(const SDiagListItem1 &value) const;
template int CHBSortedList<SDiagListItem1, CHBCompare<SDiagListItem1> >::insert(const SDiagListItem1 &value);

struct CDiagNotifyEntry {
    int m_0[2];
};
template <> int CHBCompare<CDiagNotifyEntry>::compare(const CDiagNotifyEntry &a, const CDiagNotifyEntry &b) const;
template <> int CHBSortedList<CDiagNotifyEntry, CHBCompare<CDiagNotifyEntry> >::find(const CDiagNotifyEntry &value) const;
template <> const CDiagNotifyEntry &CHBList<CDiagNotifyEntry>::operator[](int i) const;
template <> CDiagNotifyEntry &CHBList<CDiagNotifyEntry>::operator[](int i);
template <> void CHBList<CDiagNotifyEntry>::insert(int index, int n, const CDiagNotifyEntry *values);
template int CHBSortedList<CDiagNotifyEntry, CHBCompare<CDiagNotifyEntry> >::indexOf(const CDiagNotifyEntry &value) const;
template int CHBSortedList<CDiagNotifyEntry, CHBCompare<CDiagNotifyEntry> >::insert(const CDiagNotifyEntry &value);
