/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI22SDatadisplayListEntry1EixEi=0x088bef50 */
#include "CHBList.h"

struct SDatadisplayListEntry1 {
    int m_data[2];
};

template SDatadisplayListEntry1 &CHBList<SDatadisplayListEntry1>::operator[](int i);
