/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBKeyCompareI19SDisplaySortedItem1E7compareERKS0_S3_=0x085e81e4 _Z12hbLowerBoundI19SDisplaySortedItem113CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x085e8200 _ZNK13CHBKeyCompareI19SDisplaySortedItem2E7compareERKS0_S3_=0x085e8278 _Z12hbLowerBoundI19SDisplaySortedItem213CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x085e8294 _ZNK13CHBKeyCompareI19SDisplaySortedItem3E7compareERKS0_S3_=0x085e830c _Z12hbLowerBoundI19SDisplaySortedItem313CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x085e8328 _ZNK13CHBKeyCompareI19SDisplaySortedItem4E7compareERKS0_S3_=0x085ee4c4 _Z12hbLowerBoundI19SDisplaySortedItem413CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x085ee4e0 */
#include "CHBListHelpers.h"

struct SDisplaySortedItem1 {
    char m_data[24];
};
template int hbLowerBound<SDisplaySortedItem1, CHBKeyCompare<SDisplaySortedItem1> >(const SDisplaySortedItem1 *, int, const SDisplaySortedItem1 &, const CHBKeyCompare<SDisplaySortedItem1> &);

struct SDisplaySortedItem2 {
    char m_data[72];
};
template int hbLowerBound<SDisplaySortedItem2, CHBKeyCompare<SDisplaySortedItem2> >(const SDisplaySortedItem2 *, int, const SDisplaySortedItem2 &, const CHBKeyCompare<SDisplaySortedItem2> &);

struct SDisplaySortedItem3 {
    char m_data[24];
};
template int hbLowerBound<SDisplaySortedItem3, CHBKeyCompare<SDisplaySortedItem3> >(const SDisplaySortedItem3 *, int, const SDisplaySortedItem3 &, const CHBKeyCompare<SDisplaySortedItem3> &);

struct SDisplaySortedItem4 {
    char m_data[44];
};
template int hbLowerBound<SDisplaySortedItem4, CHBKeyCompare<SDisplaySortedItem4> >(const SDisplaySortedItem4 *, int, const SDisplaySortedItem4 &, const CHBKeyCompare<SDisplaySortedItem4> &);
