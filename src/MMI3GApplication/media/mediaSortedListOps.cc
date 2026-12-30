/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK12CHBKeyedListI16SMediaKeyedItem110CHBCompareIS0_EE4findERKS0_=0x087d9574 _ZNK7CHBListI16SMediaKeyedItem1EixEi=0x087d9314 _ZNK10CHBCompareI16SMediaKeyedItem1E7compareERKS0_S3_=0x087d94a4 _ZNK12CHBKeyedListI16SMediaKeyedItem110CHBCompareIS0_EE7indexOfERKS0_=0x087da5d4 */
#include "../object/CHBKeyedListOps.h"

struct SMediaKeyedItem1 {
    char m_data[20];
};
template <> const SMediaKeyedItem1 &CHBList<SMediaKeyedItem1>::operator[](int i) const;
template int CHBKeyedList<SMediaKeyedItem1, CHBCompare<SMediaKeyedItem1> >::indexOf(const SMediaKeyedItem1 &value) const;
