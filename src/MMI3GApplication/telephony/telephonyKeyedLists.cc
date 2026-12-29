/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI16STelephonyEntry1E7compareERKS0_S3_=0x0898ad74 _ZNK13CHBSortedListI16STelephonyEntry110CHBCompareIS0_EE4findERKS0_=0x0898b1d0 _ZN7CHBListI16STelephonyEntry1EixEi=0x089a1228 _ZN7CHBListI16STelephonyEntry1E6insertEiiPKS0_=0x089a19e0 _ZN13CHBSortedListI16STelephonyEntry110CHBCompareIS0_EE6insertERKS0_=0x089a1b48 */
#include "../object/CHBKeyedList.h"

struct STelephonyEntry1 {
    int m_data[2];
};

template <> int CHBCompare<STelephonyEntry1>::compare(const STelephonyEntry1 &a, const STelephonyEntry1 &b) const;
template <> STelephonyEntry1 &CHBList<STelephonyEntry1>::operator[](int i);
template <> void CHBList<STelephonyEntry1>::insert(int index, int n, const STelephonyEntry1 *values);

template int CHBSortedList<STelephonyEntry1, CHBCompare<STelephonyEntry1> >::insert(const STelephonyEntry1 &value);
