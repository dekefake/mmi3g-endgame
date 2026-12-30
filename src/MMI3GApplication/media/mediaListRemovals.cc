/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI15SMediaListItem1E6removeEii=0x087da688 */
#include "CHBList.h"

struct SMediaListItem1 {
    SMediaListItem1 &operator=(const SMediaListItem1 &e) __asm__("FUN_087d9538");
    char m_d[20];
};
template void CHBList<SMediaListItem1>::remove(int first, int last);
