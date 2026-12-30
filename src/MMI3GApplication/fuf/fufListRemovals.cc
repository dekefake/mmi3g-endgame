/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP9SFufItem1E6removeEii=0x08e77600 */
#include "CHBList.h"

class SFufItem1;
template void CHBList<SFufItem1 *>::remove(int first, int last);
