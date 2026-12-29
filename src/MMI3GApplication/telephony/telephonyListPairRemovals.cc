/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19STelephonyPairItem1aSERKS_=0x0907bc12 _ZN7CHBListI19STelephonyPairItem1E6removeEii=0x0899748c */
#include "CHBList.h"

struct STelephonyPairItem1 {
    STelephonyPairItem1 &operator=(const STelephonyPairItem1 &other);
    int m_a;
    int m_b;
};
template void CHBList<STelephonyPairItem1>::remove(int first, int last);
