/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14SUsbListEntry1EixEi=0x089c0a1c _ZN7CHBListI14SUsbListEntry2EixEi=0x089c0a54 _ZN7CHBListI14SUsbListEntry3EixEi=0x089c0a8c */
#include "CHBList.h"

struct SUsbListEntry1 {
    int m_data[17];
};

template const SUsbListEntry1 &CHBList<SUsbListEntry1>::operator[](int i) const;

struct SUsbListEntry2 {
    int m_data[15];
};

template SUsbListEntry2 &CHBList<SUsbListEntry2>::operator[](int i);

struct SUsbListEntry3 {
    int m_data[2];
};

template SUsbListEntry3 &CHBList<SUsbListEntry3>::operator[](int i);
