/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI13STtsListItem1E6removeEii=0x089a8a28 */
#include "CHBList.h"

struct STtsListItem1 {
    STtsListItem1 &operator=(const STtsListItem1 &e) __asm__("FUN_089a87e8");
    char m_d[28];
};
template void CHBList<STtsListItem1>::remove(int first, int last);
