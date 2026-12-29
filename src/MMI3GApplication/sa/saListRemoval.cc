/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SSaElement1aSERKS_=0x0806f750 _ZN7CHBListI11SSaElement1E6removeEii=0x0806f778 */
#include "CHBList.h"

struct SSaElement1 {
    SSaElement1 &operator=(const SSaElement1 &other);

    int m_data[5];
};

template void CHBList<SSaElement1>::remove(int first, int last);
