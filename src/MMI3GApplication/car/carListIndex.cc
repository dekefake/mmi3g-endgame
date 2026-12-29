/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SCarListEntry1EixEi=0x088dd528 _ZNK7CHBListI14SCarListEntry1EixEi=0x088dd36c _ZN7CHBListI14SCarListEntry2EixEi=0x088debc4 _ZNK7CHBListI14SCarListEntry2EixEi=0x088debfc */
#include "CHBList.h"

struct SCarListEntry1 {
    int m_data[2];
};

template SCarListEntry1 &CHBList<SCarListEntry1>::operator[](int i);
template const SCarListEntry1 &CHBList<SCarListEntry1>::operator[](int i) const;

struct SCarListEntry2 {
    int m_data[2];
};

template SCarListEntry2 &CHBList<SCarListEntry2>::operator[](int i);
template const SCarListEntry2 &CHBList<SCarListEntry2>::operator[](int i) const;
