/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP11SAudioItem1E6removeEii=0x080772e0 _ZN7CHBListIP11SAudioItem2E6removeEii=0x08080b58 _ZN7CHBListIP11SAudioItem3E6removeEii=0x080dda68 _ZN7CHBListIP11SAudioItem4E6removeEii=0x08c6efd0 */
#include "CHBList.h"

class SAudioItem1;
template void CHBList<SAudioItem1 *>::remove(int first, int last);

class SAudioItem2;
template void CHBList<SAudioItem2 *>::remove(int first, int last);

class SAudioItem3;
template void CHBList<SAudioItem3 *>::remove(int first, int last);

class SAudioItem4;
template void CHBList<SAudioItem4 *>::remove(int first, int last);
