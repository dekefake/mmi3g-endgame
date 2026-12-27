/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI11CPIPodRef12E6removeEii=0x08788a10 __movstrSI12_i4=0x0804d180 */
#include "CHBList.h"

struct CPIPodRef12 {
    long long m_id;
    int m_index;
};

template void CHBList<CPIPodRef12>::remove(int first, int last);
