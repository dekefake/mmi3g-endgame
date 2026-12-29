/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI9SMostItemE7compareERKS0_S3_=0x09037690 _Z12hbLowerBoundI9SMostItem10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x090376ac _ZNK10CHBCompareI10SMostItem2E7compareERKS0_S3_=0x09038d78 _Z12hbLowerBoundI10SMostItem210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x09038d98 _ZNK10CHBCompareI10SMostItem3E7compareERKS0_S3_=0x0904794c _Z12hbLowerBoundI10SMostItem310CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0904796c _ZNK10CHBCompareI10SMostItem4E7compareERKS0_S3_=0x090479e0 _Z12hbLowerBoundI10SMostItem410CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x090479fc _ZNK10CHBCompareI10SMostItem5E7compareERKS0_S3_=0x0904b1fc _Z12hbLowerBoundI10SMostItem510CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0904b218 */
#include "../object/CHBKeyedList.h"

class SMostItem {
public:
    int m_data[2];
};

class SMostItem2 {
public:
    int m_data[2];
};

class SMostItem3 {
public:
    int m_data[2];
};

class SMostItem4 {
public:
    int m_data[2];
};

class SMostItem5 {
public:
    int m_data[2];
};

template <> int CHBCompare<SMostItem>::compare(const SMostItem &a, const SMostItem &b) const;
template <> int CHBCompare<SMostItem2>::compare(const SMostItem2 &a, const SMostItem2 &b) const;
template <> int CHBCompare<SMostItem3>::compare(const SMostItem3 &a, const SMostItem3 &b) const;
template <> int CHBCompare<SMostItem4>::compare(const SMostItem4 &a, const SMostItem4 &b) const;
template <> int CHBCompare<SMostItem5>::compare(const SMostItem5 &a, const SMostItem5 &b) const;

template int hbLowerBound(const SMostItem *first, int n, const SMostItem &value, const CHBCompare<SMostItem> &compare);

template int hbLowerBound(const SMostItem2 *first, int n, const SMostItem2 &value, const CHBCompare<SMostItem2> &compare);

template int hbLowerBound(const SMostItem3 *first, int n, const SMostItem3 &value, const CHBCompare<SMostItem3> &compare);

template int hbLowerBound(const SMostItem4 *first, int n, const SMostItem4 &value, const CHBCompare<SMostItem4> &compare);

template int hbLowerBound(const SMostItem5 *first, int n, const SMostItem5 &value, const CHBCompare<SMostItem5> &compare);
