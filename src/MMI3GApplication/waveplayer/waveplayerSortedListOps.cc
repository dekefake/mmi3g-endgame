/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13CHBKeyCompareI22SWaveplayerSortedItem1E7compareERKS0_S3_=0x08545028 _Z12hbLowerBoundI22SWaveplayerSortedItem113CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x08545048 _ZNK13CHBKeyCompareI22SWaveplayerSortedItem2E7compareERKS0_S3_=0x08548cd8 _Z12hbLowerBoundI22SWaveplayerSortedItem213CHBKeyCompareIS0_EEiPKT_iRS4_RKT0_=0x08548cf0 */
#include "CHBListHelpers.h"

struct SWaveplayerSortedItem1 {
    char m_data[44];
};
template int hbLowerBound<SWaveplayerSortedItem1, CHBKeyCompare<SWaveplayerSortedItem1> >(const SWaveplayerSortedItem1 *, int, const SWaveplayerSortedItem1 &, const CHBKeyCompare<SWaveplayerSortedItem1> &);

struct SWaveplayerSortedItem2 {
    char m_data[12];
};
template int hbLowerBound<SWaveplayerSortedItem2, CHBKeyCompare<SWaveplayerSortedItem2> >(const SWaveplayerSortedItem2 *, int, const SWaveplayerSortedItem2 &, const CHBKeyCompare<SWaveplayerSortedItem2> &);
