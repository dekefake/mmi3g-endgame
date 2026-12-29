/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17SAudioListRemove1E6removeEii=0x08577a74 */
#include "CHBList.h"

struct SAudioListRemove1 {
    SAudioListRemove1 &operator=(const SAudioListRemove1 &e) __asm__("FUN_0856ab48");
    char m_d[116];
};
template void CHBList<SAudioListRemove1>::remove(int first, int last);
