/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI15SNavListRemove1E6removeEii=0x0856cedc */
#include "CHBList.h"

struct SNavListRemove1 {
    SNavListRemove1 &operator=(const SNavListRemove1 &e) __asm__("FUN_08d65c50");
    char m_d[28];
};
template void CHBList<SNavListRemove1>::remove(int first, int last);
