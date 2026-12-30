/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SVideoListEntry1EixEi=0x08429eac _ZN7CHBListI16SVideoListEntry2EixEi=0x0842e1f8 */
#include "CHBList.h"

struct SVideoListEntry1 {
    int m_data[7];
};

template SVideoListEntry1 &CHBList<SVideoListEntry1>::operator[](int i);

struct SVideoListEntry2 {
    int m_data[7];
};

template SVideoListEntry2 &CHBList<SVideoListEntry2>::operator[](int i);
