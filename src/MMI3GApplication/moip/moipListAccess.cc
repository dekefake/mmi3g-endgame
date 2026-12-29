/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI13SMoipElement4EixEi=0x081838a4 */
#include "CHBList.h"

struct SMoipElement4 {
    int m_data[2];
};

template SMoipElement4 &CHBList<SMoipElement4>::operator[](int i);
