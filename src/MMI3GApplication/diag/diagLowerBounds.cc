/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI9SDiagItemE7compareERKS0_S3_=0x093a6488 _Z12hbLowerBoundI9SDiagItem10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x093a64a8 _ZNK10CHBCompareI10SDiagItem2E7compareERKS0_S3_=0x093a7df4 _Z12hbLowerBoundI10SDiagItem210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x093a7e08 _ZNK10CHBCompareI10SDiagItem3E7compareERKS0_S3_=0x093b4554 _Z12hbLowerBoundI10SDiagItem310CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x093b4570 */
#include "../object/CHBKeyedList.h"

class SDiagItem {
public:
    int m_data[2];
};

class SDiagItem2 {
public:
    int m_data[6];
};

class SDiagItem3 {
public:
    int m_data[2];
};

template <> int CHBCompare<SDiagItem>::compare(const SDiagItem &a, const SDiagItem &b) const;
template <> int CHBCompare<SDiagItem2>::compare(const SDiagItem2 &a, const SDiagItem2 &b) const;
template <> int CHBCompare<SDiagItem3>::compare(const SDiagItem3 &a, const SDiagItem3 &b) const;

template int hbLowerBound(const SDiagItem *first, int n, const SDiagItem &value, const CHBCompare<SDiagItem> &compare);

template int hbLowerBound(const SDiagItem2 *first, int n, const SDiagItem2 &value, const CHBCompare<SDiagItem2> &compare);

template int hbLowerBound(const SDiagItem3 *first, int n, const SDiagItem3 &value, const CHBCompare<SDiagItem3> &compare);
