/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI25SProfilemanagerListEntry1EixEi=0x08f5bc48 _ZNK7CHBListI25SProfilemanagerListEntry1EixEi=0x08f5bb64 */
#include "CHBList.h"

struct SProfilemanagerListEntry1 {
    int m_data[3];
};

template SProfilemanagerListEntry1 &CHBList<SProfilemanagerListEntry1>::operator[](int i);
template const SProfilemanagerListEntry1 &CHBList<SProfilemanagerListEntry1>::operator[](int i) const;
