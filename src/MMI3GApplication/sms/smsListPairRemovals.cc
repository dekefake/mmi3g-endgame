/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SSmsPairItem1aSERKS_=0x08965974 _ZN7CHBListI13SSmsPairItem1E6removeEii=0x08965990 */
#include "CHBList.h"

struct SSmsPairItem1 {
    SSmsPairItem1 &operator=(const SSmsPairItem1 &other);
    int m_a;
    int m_b;
};
template void CHBList<SSmsPairItem1>::remove(int first, int last);
