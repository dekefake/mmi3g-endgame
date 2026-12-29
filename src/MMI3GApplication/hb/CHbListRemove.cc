/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListIP13SHbEntryAlphaE6removeEii=0x092ff79c */
#include "CHBList.h"

struct SHbEntryAlpha;
template void CHBList<SHbEntryAlpha *>::remove(int first, int last);
