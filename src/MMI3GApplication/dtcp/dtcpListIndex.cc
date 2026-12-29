/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI15SDtcpListEntry1EixEi=0x0843fad4 _ZNK7CHBListI15SDtcpListEntry1EixEi=0x0843f8f8 _ZN7CHBListI15SDtcpListEntry2EixEi=0x0843fb0c _ZNK7CHBListI15SDtcpListEntry2EixEi=0x0843f944 */
#include "CHBList.h"

struct SDtcpListEntry1 {
    int m_data[2];
};

template SDtcpListEntry1 &CHBList<SDtcpListEntry1>::operator[](int i);
template const SDtcpListEntry1 &CHBList<SDtcpListEntry1>::operator[](int i) const;

struct SDtcpListEntry2 {
    int m_data[2];
};

template SDtcpListEntry2 &CHBList<SDtcpListEntry2>::operator[](int i);
template const SDtcpListEntry2 &CHBList<SDtcpListEntry2>::operator[](int i) const;
