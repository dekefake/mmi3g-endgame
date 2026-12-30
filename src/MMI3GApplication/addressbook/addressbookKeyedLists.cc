/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI14CHBEventTargetE7compareERKS0_S3_=0x08076e0c _Z12hbLowerBoundI14CHBEventTarget10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08076ebc _ZNK13CHBSortedListI14CHBEventTarget10CHBCompareIS0_EE4findERKS0_=0x08076f68 _ZNK7CHBListI14CHBEventTargetEixEi=0x08076f30 _ZNK13CHBSortedListI14CHBEventTarget10CHBCompareIS0_EE7indexOfERKS0_=0x08076fa8 _ZN7CHBListI14CHBEventTargetEixEi=0x08077000 _ZN7CHBListI14CHBEventTargetE6insertEiiPKS0_=0x08077098 _ZN13CHBSortedListI14CHBEventTarget10CHBCompareIS0_EE6insertERKS0_=0x080771d0 */
#include "../object/CHBKeyedList.h"

struct CHBEventTarget {
    int m_data[2];
};

template <> int CHBCompare<CHBEventTarget>::compare(const CHBEventTarget &a, const CHBEventTarget &b) const;
template <> const CHBEventTarget &CHBList<CHBEventTarget>::operator[](int i) const;
template <> CHBEventTarget &CHBList<CHBEventTarget>::operator[](int i);
template <> void CHBList<CHBEventTarget>::insert(int index, int n, const CHBEventTarget *values);

template int hbLowerBound(const CHBEventTarget *first, int n, const CHBEventTarget &value, const CHBCompare<CHBEventTarget> &compare);
template int CHBSortedList<CHBEventTarget, CHBCompare<CHBEventTarget> >::indexOf(const CHBEventTarget &value) const;
template int CHBSortedList<CHBEventTarget, CHBCompare<CHBEventTarget> >::insert(const CHBEventTarget &value);
