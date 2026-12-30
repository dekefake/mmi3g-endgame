/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI13SSaListEntry1EixEi=0x0806ef2c _ZNK7CHBListI13SSaListEntry1EixEi=0x0806ef64 _ZN7CHBListI13SSaListEntry2EixEi=0x08070318 _ZNK7CHBListI13SSaListEntry2EixEi=0x08070248 */
#include "CHBList.h"

struct SSaListEntry1 {
    int m_data[5];
};

template SSaListEntry1 &CHBList<SSaListEntry1>::operator[](int i);
template const SSaListEntry1 &CHBList<SSaListEntry1>::operator[](int i) const;

struct SSaListEntry2 {
    int m_data[3];
};

template SSaListEntry2 &CHBList<SSaListEntry2>::operator[](int i);
template const SSaListEntry2 &CHBList<SSaListEntry2>::operator[](int i) const;
