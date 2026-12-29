/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SMoipElement5aSERKS_=0x08183c60 _ZN7CHBListI13SMoipElement5E6removeEii=0x08183ca8 */
#include "CHBList.h"

struct SMoipElement5 {
    SMoipElement5 &operator=(const SMoipElement5 &other);

    int m_data[21];
};

template void CHBList<SMoipElement5>::remove(int first, int last);
