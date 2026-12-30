/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI21SAddressbookListItem1E6removeEii=0x08886420 */
#include "CHBList.h"

struct SAddressbookListItem1 {
    SAddressbookListItem1 &operator=(const SAddressbookListItem1 &e) __asm__("FUN_0887da08");
    char m_d[36];
};
template void CHBList<SAddressbookListItem1>::remove(int first, int last);
