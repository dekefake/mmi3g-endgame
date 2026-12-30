/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI19SDisplayListRemove1E6removeEii=0x085eecd0 */
#include "CHBList.h"

struct SDisplayListRemove1 {
    SDisplayListRemove1 &operator=(const SDisplayListRemove1 &e) __asm__("FUN_085eeca8");
    char m_d[44];
};
template void CHBList<SDisplayListRemove1>::remove(int first, int last);
