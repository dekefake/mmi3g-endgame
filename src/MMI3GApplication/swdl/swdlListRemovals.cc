/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SSwdlListItem1E6removeEii=0x0869b2cc */
#include "CHBList.h"

struct SSwdlListItem1 {
    SSwdlListItem1 &operator=(const SSwdlListItem1 &e) __asm__("FUN_0869b248");
    char m_d[60];
};
template void CHBList<SSwdlListItem1>::remove(int first, int last);
