/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SHbPairItem1aSERKS_=0x086bcd5c _ZN7CHBListI12SHbPairItem1E6removeEii=0x086bd7d4 */
#include "CHBList.h"

struct SHbPairItem1 {
    SHbPairItem1 &operator=(const SHbPairItem1 &other);
    int m_a;
    int m_b;
};
template void CHBList<SHbPairItem1>::remove(int first, int last);
