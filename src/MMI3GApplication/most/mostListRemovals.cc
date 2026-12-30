/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SMostListItem1E6removeEii=0x089d2dbc */
#include "CHBList.h"

struct SMostListItem1 {
    SMostListItem1 &operator=(const SMostListItem1 &e) __asm__("FUN_089d2750");
    char m_d[28];
};
template void CHBList<SMostListItem1>::remove(int first, int last);
