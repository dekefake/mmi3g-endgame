/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SDataDisplayPairItem1aSERKS_=0x088bd8a8 _ZN7CHBListI21SDataDisplayPairItem1E6removeEii=0x088bf5c0 */
#include "CHBList.h"

struct SDataDisplayPairItem1 {
    SDataDisplayPairItem1 &operator=(const SDataDisplayPairItem1 &other);
    int m_a;
    int m_b;
};
template void CHBList<SDataDisplayPairItem1>::remove(int first, int last);
