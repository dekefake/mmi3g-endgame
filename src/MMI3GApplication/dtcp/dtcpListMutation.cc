/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SDtcpListRemove1E6removeEii=0x0854a07c */
#include "CHBList.h"

struct SDtcpListRemove1 {
    SDtcpListRemove1 &operator=(const SDtcpListRemove1 &e) __asm__("FUN_0854a054");
    char m_d[12];
};
template void CHBList<SDtcpListRemove1>::remove(int first, int last);
