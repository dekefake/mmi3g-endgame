/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI22SWaveplayerListRemove1E6removeEii=0x085436d8 */
#include "CHBList.h"

struct SWaveplayerListRemove1 {
    SWaveplayerListRemove1 &operator=(const SWaveplayerListRemove1 &e) __asm__("FUN_08543344");
    char m_d[40];
};
template void CHBList<SWaveplayerListRemove1>::remove(int first, int last);
