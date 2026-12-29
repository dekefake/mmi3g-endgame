/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI14SMapviewerItemE7compareERKS0_S3_=0x092f45e0 _Z12hbLowerBoundI14SMapviewerItem10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x09301414 */
#include "../object/CHBKeyedList.h"

class SMapviewerItem {
public:
    int m_data[6];
};

template <> int CHBCompare<SMapviewerItem>::compare(const SMapviewerItem &a, const SMapviewerItem &b) const;

template int hbLowerBound(const SMapviewerItem *first, int n, const SMapviewerItem &value, const CHBCompare<SMapviewerItem> &compare);
