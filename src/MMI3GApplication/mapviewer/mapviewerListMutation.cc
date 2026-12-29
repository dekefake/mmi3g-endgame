/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI21SMapviewerListRemove1E6removeEii=0x0855d958 _ZN7CHBListI21SMapviewerListRemove2E6removeEii=0x0855db7c */
#include "CHBList.h"

struct SMapviewerListRemove1 {
    SMapviewerListRemove1 &operator=(const SMapviewerListRemove1 &e) __asm__("FUN_0855d23c");
    char m_d[44];
};
template void CHBList<SMapviewerListRemove1>::remove(int first, int last);

struct SMapviewerListRemove2 {
    SMapviewerListRemove2 &operator=(const SMapviewerListRemove2 &e) __asm__("FUN_0855db40");
    char m_d[20];
};
template void CHBList<SMapviewerListRemove2>::remove(int first, int last);
