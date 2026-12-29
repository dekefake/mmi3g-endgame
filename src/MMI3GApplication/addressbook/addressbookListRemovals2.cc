/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP17SAddressbookItem1E6removeEii=0x08883010 */
#include "CHBList.h"

class SAddressbookItem1;
template void CHBList<SAddressbookItem1 *>::remove(int first, int last);
