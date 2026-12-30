/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SMostPairItem1aSERKS_=0x089d17ac _ZN7CHBListI14SMostPairItem1E6removeEii=0x089d30e4 */
#include "CHBList.h"

struct SMostPairItem1 {
    SMostPairItem1 &operator=(const SMostPairItem1 &other);
    int m_a;
    int m_b;
};
template void CHBList<SMostPairItem1>::remove(int first, int last);
