/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP10SMostItem1E6removeEii=0x0808fe34 _ZN7CHBListIP10SMostItem2E6removeEii=0x08096c60 _ZN7CHBListIP10SMostItem3E6removeEii=0x080a7688 */
#include "CHBList.h"

class SMostItem1;
template void CHBList<SMostItem1 *>::remove(int first, int last);

class SMostItem2;
template void CHBList<SMostItem2 *>::remove(int first, int last);

class SMostItem3;
template void CHBList<SMostItem3 *>::remove(int first, int last);
