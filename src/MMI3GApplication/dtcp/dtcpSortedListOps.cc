/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBSortedListI16SDtcpSortedItem113CHBKeyCompareIS0_EE4findERKS0_=0x085450c0 _ZN7CHBListI16SDtcpSortedItem1EixEi=0x086efffc _ZNK13CHBKeyCompareI16SDtcpSortedItem1E7compareERKS0_S3_=0x08545028 _ZN7CHBListI16SDtcpSortedItem1E6insertEiiPKS0_=0x086f0034 _ZN13CHBSortedListI16SDtcpSortedItem113CHBKeyCompareIS0_EE6insertERKS0_=0x086f01a0 */
#include "CHBListHelpers.h"

struct SDtcpSortedItem1 {
    char m_data[44];
};
template <> int CHBSortedList<SDtcpSortedItem1, CHBKeyCompare<SDtcpSortedItem1> >::find(const SDtcpSortedItem1 &value) const;
template <> SDtcpSortedItem1 &CHBList<SDtcpSortedItem1>::operator[](int i);
template <> void CHBList<SDtcpSortedItem1>::insert(int index, int n, const SDtcpSortedItem1 *values);
template int CHBSortedList<SDtcpSortedItem1, CHBKeyCompare<SDtcpSortedItem1> >::insert(const SDtcpSortedItem1 &value);
