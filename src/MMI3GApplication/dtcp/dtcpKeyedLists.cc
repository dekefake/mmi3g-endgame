/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK10CHBCompareI11SDtcpEntry1E7compareERKS0_S3_=0x0843fb44 _ZNK13CHBSortedListI11SDtcpEntry110CHBCompareIS0_EE4findERKS0_=0x0843fc74 _ZN7CHBListI11SDtcpEntry1EixEi=0x0843fad4 _ZN7CHBListI11SDtcpEntry1E6insertEiiPKS0_=0x0843fefc _ZN13CHBSortedListI11SDtcpEntry110CHBCompareIS0_EE6insertERKS0_=0x08440064 _ZNK10CHBCompareI11SDtcpEntry2E7compareERKS0_S3_=0x0843fbd4 _ZNK13CHBSortedListI11SDtcpEntry210CHBCompareIS0_EE4findERKS0_=0x0843fd74 _ZN7CHBListI11SDtcpEntry2EixEi=0x0843fb0c _ZN7CHBListI11SDtcpEntry2E6insertEiiPKS0_=0x084401ac _ZN13CHBSortedListI11SDtcpEntry210CHBCompareIS0_EE6insertERKS0_=0x08440314 */
#include "../object/CHBKeyedList.h"

struct SDtcpEntry1 {
    int m_data[2];
};

template <> int CHBCompare<SDtcpEntry1>::compare(const SDtcpEntry1 &a, const SDtcpEntry1 &b) const;
template <> SDtcpEntry1 &CHBList<SDtcpEntry1>::operator[](int i);
template <> void CHBList<SDtcpEntry1>::insert(int index, int n, const SDtcpEntry1 *values);

struct SDtcpEntry2 {
    int m_data[2];
};

template <> int CHBCompare<SDtcpEntry2>::compare(const SDtcpEntry2 &a, const SDtcpEntry2 &b) const;
template <> SDtcpEntry2 &CHBList<SDtcpEntry2>::operator[](int i);
template <> void CHBList<SDtcpEntry2>::insert(int index, int n, const SDtcpEntry2 *values);

template int CHBSortedList<SDtcpEntry1, CHBCompare<SDtcpEntry1> >::insert(const SDtcpEntry1 &value);
template int CHBSortedList<SDtcpEntry2, CHBCompare<SDtcpEntry2> >::insert(const SDtcpEntry2 &value);
