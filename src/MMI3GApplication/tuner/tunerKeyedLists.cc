/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI15CHBEventHandlerE7compareERKS0_S3_=0x08093490 _Z12hbLowerBoundI15CHBEventHandler10CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08093790 _ZNK13CHBSortedListI15CHBEventHandler10CHBCompareIS0_EE4findERKS0_=0x08093840 _ZNK7CHBListI15CHBEventHandlerEixEi=0x08093808 _ZNK13CHBSortedListI15CHBEventHandler10CHBCompareIS0_EE7indexOfERKS0_=0x08093880 _ZNK10CHBCompareI12STunerEntry1E7compareERKS0_S3_=0x08349a54 _Z12hbLowerBoundI12STunerEntry110CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x08349a70 _ZNK13CHBSortedListI12STunerEntry110CHBCompareIS0_EE4findERKS0_=0x0834add8 _ZNK7CHBListI12STunerEntry1EixEi=0x08348d10 _ZNK13CHBSortedListI12STunerEntry110CHBCompareIS0_EE7indexOfERKS0_=0x0834ae2c _ZN7CHBListI12STunerEntry1EixEi=0x08348ef8 _ZN7CHBListI12STunerEntry1E6insertEiiPKS0_=0x0834aff8 _ZN13CHBSortedListI12STunerEntry110CHBCompareIS0_EE6insertERKS0_=0x0834b164 _ZNK10CHBCompareI12STunerEntry2E7compareERKS0_S3_=0x0834c0b0 _Z12hbLowerBoundI12STunerEntry210CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0834c0c4 _ZNK13CHBSortedListI12STunerEntry210CHBCompareIS0_EE4findERKS0_=0x0834c13c _ZNK7CHBListI12STunerEntry2EixEi=0x0834c060 _ZNK13CHBSortedListI12STunerEntry210CHBCompareIS0_EE7indexOfERKS0_=0x0834c190 _ZNK10CHBCompareI12STunerEntry3E7compareERKS0_S3_=0x0834c280 _Z12hbLowerBoundI12STunerEntry310CHBCompareIS0_EEiPKT_iRS4_RKT0_=0x0834c29c _ZNK13CHBSortedListI12STunerEntry310CHBCompareIS0_EE4findERKS0_=0x0834c314 _ZNK7CHBListI12STunerEntry3EixEi=0x0834c010 _ZNK13CHBSortedListI12STunerEntry310CHBCompareIS0_EE7indexOfERKS0_=0x0834c368 */
#include "../object/CHBKeyedList.h"

struct CHBEventHandler {
    int m_data[3];
};

template <> int CHBCompare<CHBEventHandler>::compare(const CHBEventHandler &a, const CHBEventHandler &b) const;
template <> const CHBEventHandler &CHBList<CHBEventHandler>::operator[](int i) const;

struct STunerEntry1 {
    int m_data[5];
};

template <> int CHBCompare<STunerEntry1>::compare(const STunerEntry1 &a, const STunerEntry1 &b) const;
template <> const STunerEntry1 &CHBList<STunerEntry1>::operator[](int i) const;
template <> STunerEntry1 &CHBList<STunerEntry1>::operator[](int i);
template <> void CHBList<STunerEntry1>::insert(int index, int n, const STunerEntry1 *values);

struct STunerEntry2 {
    int m_data[3];
};

template <> int CHBCompare<STunerEntry2>::compare(const STunerEntry2 &a, const STunerEntry2 &b) const;
template <> const STunerEntry2 &CHBList<STunerEntry2>::operator[](int i) const;

struct STunerEntry3 {
    int m_data[21];
};

template <> int CHBCompare<STunerEntry3>::compare(const STunerEntry3 &a, const STunerEntry3 &b) const;
template <> const STunerEntry3 &CHBList<STunerEntry3>::operator[](int i) const;

template int hbLowerBound(const CHBEventHandler *first, int n, const CHBEventHandler &value, const CHBCompare<CHBEventHandler> &compare);
template int CHBSortedList<CHBEventHandler, CHBCompare<CHBEventHandler> >::indexOf(const CHBEventHandler &value) const;
template int hbLowerBound(const STunerEntry1 *first, int n, const STunerEntry1 &value, const CHBCompare<STunerEntry1> &compare);
template int CHBSortedList<STunerEntry1, CHBCompare<STunerEntry1> >::indexOf(const STunerEntry1 &value) const;
template int CHBSortedList<STunerEntry1, CHBCompare<STunerEntry1> >::insert(const STunerEntry1 &value);
template int hbLowerBound(const STunerEntry2 *first, int n, const STunerEntry2 &value, const CHBCompare<STunerEntry2> &compare);
template int CHBSortedList<STunerEntry2, CHBCompare<STunerEntry2> >::indexOf(const STunerEntry2 &value) const;
template int hbLowerBound(const STunerEntry3 *first, int n, const STunerEntry3 &value, const CHBCompare<STunerEntry3> &compare);
template int CHBSortedList<STunerEntry3, CHBCompare<STunerEntry3> >::indexOf(const STunerEntry3 &value) const;
