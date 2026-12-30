/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI20CHBDmsPendingRequestE7compareERKS0_S3_=0x08f5baac _Z12hbLowerBoundI20CHBDmsPendingRequest10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08f5baec _ZNK13CHBSortedListI20CHBDmsPendingRequest10CHBCompareIS0_EE4findERKS0_=0x08f5bb9c _ZNK7CHBListI20CHBDmsPendingRequestEixEi=0x08f5bb64 _ZNK13CHBSortedListI20CHBDmsPendingRequest10CHBCompareIS0_EE7indexOfERKS0_=0x08f5bbdc _ZN7CHBListI20CHBDmsPendingRequestEixEi=0x08f5bc48 _ZN7CHBListI20CHBDmsPendingRequestE6insertEiiPKS0_=0x08f5c538 _ZN13CHBSortedListI20CHBDmsPendingRequest10CHBCompareIS0_EE6insertERKS0_=0x08f5c674 */
#include "../object/CHBKeyedList.h"

struct CHBDmsPendingRequest {
    int m_data[3];
};

template <> int CHBCompare<CHBDmsPendingRequest>::compare(const CHBDmsPendingRequest &a, const CHBDmsPendingRequest &b) const;
template <> const CHBDmsPendingRequest &CHBList<CHBDmsPendingRequest>::operator[](int i) const;
template <> CHBDmsPendingRequest &CHBList<CHBDmsPendingRequest>::operator[](int i);
template <> void CHBList<CHBDmsPendingRequest>::insert(int index, int n, const CHBDmsPendingRequest *values);

template int hbLowerBound(const CHBDmsPendingRequest *first, int n, const CHBDmsPendingRequest &value, const CHBCompare<CHBDmsPendingRequest> &compare);
template int CHBSortedList<CHBDmsPendingRequest, CHBCompare<CHBDmsPendingRequest> >::indexOf(const CHBDmsPendingRequest &value) const;
template int CHBSortedList<CHBDmsPendingRequest, CHBCompare<CHBDmsPendingRequest> >::insert(const CHBDmsPendingRequest &value);
