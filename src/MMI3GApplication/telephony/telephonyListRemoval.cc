/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGCallInformationaSERKS_=0x08f7df60 _ZN7CHBListI17CGCallInformationE6removeEii=0x08f7e680 */
#include "CHBList.h"

struct CGCallInformation {
    CGCallInformation &operator=(const CGCallInformation &other);

    int m_data[7];
};

template void CHBList<CGCallInformation>::remove(int first, int last);
