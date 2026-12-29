/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SMediaElement1aSERKS_=0x0846791c _ZN7CHBListI14SMediaElement1E6removeEii=0x083d0e44 */
#include "CHBList.h"

struct SMediaElement1 {
    SMediaElement1 &operator=(const SMediaElement1 &other);

    int m_data[5];
};

template void CHBList<SMediaElement1>::remove(int first, int last);
