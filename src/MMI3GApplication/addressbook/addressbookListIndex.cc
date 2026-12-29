/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI22SAddressbookListEntry1EixEi=0x08077000 _ZNK7CHBListI22SAddressbookListEntry1EixEi=0x08076f30 _ZN7CHBListI22SAddressbookListEntry2EixEi=0x08882f50 */
#include "CHBList.h"

struct SAddressbookListEntry1 {
    int m_data[2];
};

template SAddressbookListEntry1 &CHBList<SAddressbookListEntry1>::operator[](int i);
template const SAddressbookListEntry1 &CHBList<SAddressbookListEntry1>::operator[](int i) const;

struct SAddressbookListEntry2 {
    int m_data[1];
};

template SAddressbookListEntry2 &CHBList<SAddressbookListEntry2>::operator[](int i);
