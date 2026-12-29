/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK22SMapViewerOrderedItem1ltERKS_=0x08cf64ac _Z16hbLowerBoundLessI22SMapViewerOrderedItem1EiPKT_iRS2_=0x08cf757c _ZNK22SMapViewerOrderedItem2ltERKS_=0x08cf63b8 _Z16hbLowerBoundLessI22SMapViewerOrderedItem2EiPKT_iRS2_=0x08cf7680 _ZNK13CHBListSearchIP18SMapViewerPtrItem1E16lastIndexOfValueERKS1_=0x08d0b52c _ZNK13CHBListSearchIP18SMapViewerPtrItem2E16lastIndexOfValueERKS1_=0x08d11372 _ZNK22SMapViewerOrderedItem3ltERKS_=0x08d12080 _Z16hbLowerBoundLessI22SMapViewerOrderedItem3EiPKT_iRS2_=0x08d1218c _ZNK13CHBListSearchIP18SMapViewerPtrItem3E16lastIndexOfValueERKS1_=0x092d3560 _ZNK13CHBListSearchIP18SMapViewerPtrItem4E16lastIndexOfValueERKS1_=0x092f4f10 _ZNK13CHBListSearchIP18SMapViewerPtrItem5E16lastIndexOfValueERKS1_=0x092faa54 _ZNK13CHBListSearchIP18SMapViewerPtrItem6E16lastIndexOfValueERKS1_=0x09307344 _ZNK13CHBListSearchIP18SMapViewerPtrItem7E16lastIndexOfValueERKS1_=0x09336d44 */
#include "../object/CHBKeyedListOps.h"

struct SMapViewerOrderedItem1 {
    int operator<(const SMapViewerOrderedItem1 &other) const;
    char m_data[12];
};
template int hbLowerBoundLess<SMapViewerOrderedItem1>(const SMapViewerOrderedItem1 *first, int n, const SMapViewerOrderedItem1 &value);

struct SMapViewerOrderedItem2 {
    int operator<(const SMapViewerOrderedItem2 &other) const;
    char m_data[20];
};
template int hbLowerBoundLess<SMapViewerOrderedItem2>(const SMapViewerOrderedItem2 *first, int n, const SMapViewerOrderedItem2 &value);

class SMapViewerPtrItem1;
template int CHBListSearch<SMapViewerPtrItem1 *>::lastIndexOfValue(SMapViewerPtrItem1 *const &value) const;

class SMapViewerPtrItem2;
template int CHBListSearch<SMapViewerPtrItem2 *>::lastIndexOfValue(SMapViewerPtrItem2 *const &value) const;

struct SMapViewerOrderedItem3 {
    int operator<(const SMapViewerOrderedItem3 &other) const;
    char m_data[28];
};
template int hbLowerBoundLess<SMapViewerOrderedItem3>(const SMapViewerOrderedItem3 *first, int n, const SMapViewerOrderedItem3 &value);

class SMapViewerPtrItem3;
template int CHBListSearch<SMapViewerPtrItem3 *>::lastIndexOfValue(SMapViewerPtrItem3 *const &value) const;

class SMapViewerPtrItem4;
template int CHBListSearch<SMapViewerPtrItem4 *>::lastIndexOfValue(SMapViewerPtrItem4 *const &value) const;

class SMapViewerPtrItem5;
template int CHBListSearch<SMapViewerPtrItem5 *>::lastIndexOfValue(SMapViewerPtrItem5 *const &value) const;

class SMapViewerPtrItem6;
template int CHBListSearch<SMapViewerPtrItem6 *>::lastIndexOfValue(SMapViewerPtrItem6 *const &value) const;

class SMapViewerPtrItem7;
template int CHBListSearch<SMapViewerPtrItem7 *>::lastIndexOfValue(SMapViewerPtrItem7 *const &value) const;
