/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP8SBtItem1E6removeEii=0x0896cd18 */
#include "CHBList.h"

class SBtItem1;
template void CHBList<SBtItem1 *>::remove(int first, int last);
