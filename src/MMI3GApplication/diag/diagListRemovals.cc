/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SDiagListItem1E6removeEii=0x086f3130 */
#include "CHBList.h"

struct SDiagListItem1 {
    SDiagListItem1 &operator=(const SDiagListItem1 &e) __asm__("FUN_086f3110");
    char m_d[12];
};
template void CHBList<SDiagListItem1>::remove(int first, int last);
