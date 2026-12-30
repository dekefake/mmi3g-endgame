/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBKeyCompareI17SAudioSortedItem1E7compareERKS0_S3_=0x085d7bf8 _Z12hbLowerBoundI17SAudioSortedItem113CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x085d7c14 _ZNK13CHBKeyCompareI17SAudioSortedItem2E7compareERKS0_S3_=0x085d7c8c _Z12hbLowerBoundI17SAudioSortedItem213CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x085d7ca8 */
#include "CHBListHelpers.h"

struct SAudioSortedItem1 {
    char m_data[28];
};
template int hbLowerBound<SAudioSortedItem1, CHBKeyCompare<SAudioSortedItem1> >(const SAudioSortedItem1 *, int, const SAudioSortedItem1 &, const CHBKeyCompare<SAudioSortedItem1> &);

struct SAudioSortedItem2 {
    char m_data[60];
};
template int hbLowerBound<SAudioSortedItem2, CHBKeyCompare<SAudioSortedItem2> >(const SAudioSortedItem2 *, int, const SAudioSortedItem2 &, const CHBKeyCompare<SAudioSortedItem2> &);
