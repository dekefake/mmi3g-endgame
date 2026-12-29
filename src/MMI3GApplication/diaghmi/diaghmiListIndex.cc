/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI18SDiaghmiListEntry1EixEi=0x088c8ccc _ZNK7CHBListI18SDiaghmiListEntry1EixEi=0x088c8c80 */
#include "CHBList.h"

struct SDiaghmiListEntry1 {
    int m_data[4];
};

template SDiaghmiListEntry1 &CHBList<SDiaghmiListEntry1>::operator[](int i);
template const SDiaghmiListEntry1 &CHBList<SDiaghmiListEntry1>::operator[](int i) const;
