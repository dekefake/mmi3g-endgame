/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI14SDiaghmiEntry1E7compareERKS0_S3_=0x088c8f48 _ZNK13CHBSortedListI14SDiaghmiEntry110CHBCompareIS0_EE4findERKS0_=0x088c8fe8 _ZN7CHBListI14SDiaghmiEntry1EixEi=0x088c8ccc _ZN7CHBListI14SDiaghmiEntry1E6insertEiiPKS0_=0x088ca0e4 _ZN13CHBSortedListI14SDiaghmiEntry110CHBCompareIS0_EE6insertERKS0_=0x088ca24c */
#include "../object/CHBKeyedList.h"

struct SDiaghmiEntry1 {
    int m_data[4];
};

template <> int CHBCompare<SDiaghmiEntry1>::compare(const SDiaghmiEntry1 &a, const SDiaghmiEntry1 &b) const;
template <> SDiaghmiEntry1 &CHBList<SDiaghmiEntry1>::operator[](int i);
template <> void CHBList<SDiaghmiEntry1>::insert(int index, int n, const SDiaghmiEntry1 *values);

template int CHBSortedList<SDiaghmiEntry1, CHBCompare<SDiaghmiEntry1> >::insert(const SDiaghmiEntry1 &value);
