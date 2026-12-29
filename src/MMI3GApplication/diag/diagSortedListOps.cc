/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBSortedListI16SDiagSortedItem113CHBKeyCompareIS0_EE4findERKS0_=0x086f3010 _ZN7CHBListI16SDiagSortedItem1EixEi=0x086f274c _ZNK13CHBKeyCompareI16SDiagSortedItem1E7compareERKS0_S3_=0x086f2e68 _ZN7CHBListI16SDiagSortedItem1E6insertEiiPKS0_=0x086f3734 _ZN13CHBSortedListI16SDiagSortedItem113CHBKeyCompareIS0_EE6insertERKS0_=0x086f38a0 _ZNK13CHBSortedListI16SDiagSortedItem213CHBKeyCompareIS0_EE4findERKS0_=0x086f459c _ZN7CHBListI16SDiagSortedItem2EixEi=0x086f44c4 _ZNK13CHBKeyCompareI16SDiagSortedItem2E7compareERKS0_S3_=0x086f44fc _ZN7CHBListI16SDiagSortedItem2E6insertEiiPKS0_=0x086f49a0 _ZN13CHBSortedListI16SDiagSortedItem213CHBKeyCompareIS0_EE6insertERKS0_=0x086f4b08 */
#include "CHBListHelpers.h"

struct SDiagSortedItem1 {
    char m_data[12];
};
template <> int CHBSortedList<SDiagSortedItem1, CHBKeyCompare<SDiagSortedItem1> >::find(const SDiagSortedItem1 &value) const;
template <> SDiagSortedItem1 &CHBList<SDiagSortedItem1>::operator[](int i);
template <> void CHBList<SDiagSortedItem1>::insert(int index, int n, const SDiagSortedItem1 *values);
template int CHBSortedList<SDiagSortedItem1, CHBKeyCompare<SDiagSortedItem1> >::insert(const SDiagSortedItem1 &value);

struct SDiagSortedItem2 {
    char m_data[8];
};
template <> int CHBSortedList<SDiagSortedItem2, CHBKeyCompare<SDiagSortedItem2> >::find(const SDiagSortedItem2 &value) const;
template <> SDiagSortedItem2 &CHBList<SDiagSortedItem2>::operator[](int i);
template <> void CHBList<SDiagSortedItem2>::insert(int index, int n, const SDiagSortedItem2 *values);
template int CHBSortedList<SDiagSortedItem2, CHBKeyCompare<SDiagSortedItem2> >::insert(const SDiagSortedItem2 &value);
