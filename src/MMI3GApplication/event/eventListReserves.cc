/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _Z10hbListCopyI15SEventListItem1EvPT_PKS1_i=0x08124ec4 _ZN7CHBListI15SEventListItem1E7reserveEi=0x08d2e8a4 */
#include "CHBList.h"

struct SEventListItem1 {
    int m_d[2];
};
template void CHBList<SEventListItem1>::reserve(int n);
