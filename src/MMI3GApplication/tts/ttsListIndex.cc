/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14STtsListEntry1EixEi=0x080643e8 _ZN7CHBListI14STtsListEntry2EixEi=0x089a8418 */
#include "CHBList.h"

struct STtsListEntry1 {
    int m_data[3];
};

template STtsListEntry1 &CHBList<STtsListEntry1>::operator[](int i);

struct STtsListEntry2 {
    int m_data[7];
};

template STtsListEntry2 &CHBList<STtsListEntry2>::operator[](int i);
