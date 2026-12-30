/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI18SDisplayListEntry1EixEi=0x085e7598 _ZN7CHBListI18SDisplayListEntry2EixEi=0x085ede40 _ZNK7CHBListI18SDisplayListEntry2EixEi=0x085eddc0 _ZN7CHBListI18SDisplayListEntry3EixEi=0x085ee48c _ZNK7CHBListI18SDisplayListEntry3EixEi=0x085ee43c */
#include "CHBList.h"

struct SDisplayListEntry1 {
    int m_data[6];
};

template SDisplayListEntry1 &CHBList<SDisplayListEntry1>::operator[](int i);

struct SDisplayListEntry2 {
    int m_data[1];
};

template SDisplayListEntry2 &CHBList<SDisplayListEntry2>::operator[](int i);
template const SDisplayListEntry2 &CHBList<SDisplayListEntry2>::operator[](int i) const;

struct SDisplayListEntry3 {
    int m_data[11];
};

template SDisplayListEntry3 &CHBList<SDisplayListEntry3>::operator[](int i);
template const SDisplayListEntry3 &CHBList<SDisplayListEntry3>::operator[](int i) const;
