/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SBtElement2aSERKS_=0x08f61bb8 _ZN7CHBListI11SBtElement2E6removeEii=0x08f623c8 */
#include "CHBList.h"

struct SBtElement2 {
    SBtElement2 &operator=(const SBtElement2 &other);

    int m_data[3];
};

template void CHBList<SBtElement2>::remove(int first, int last);
