/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14SDvdListEntry1EixEi=0x083c9e78 _ZN7CHBListI14SDvdListEntry2EixEi=0x083cd290 _ZN7CHBListI14SDvdListEntry3EixEi=0x083cf190 _ZN7CHBListI14SDvdListEntry4EixEi=0x085e1b88 */
#include "CHBList.h"

struct SDvdListEntry1 {
    int m_data[1];
};

template const SDvdListEntry1 &CHBList<SDvdListEntry1>::operator[](int i) const;

struct SDvdListEntry2 {
    int m_data[9];
};

template SDvdListEntry2 &CHBList<SDvdListEntry2>::operator[](int i);

struct SDvdListEntry3 {
    int m_data[1];
};

template SDvdListEntry3 &CHBList<SDvdListEntry3>::operator[](int i);

struct SDvdListEntry4 {
    int m_data[3];
};

template SDvdListEntry4 &CHBList<SDvdListEntry4>::operator[](int i);
