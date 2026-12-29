/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13SDmsListItem1C1Ev=0x0832b36c _Z10hbListCopyI13SDmsListItem1EvPT_PKS1_i=0x08333b00 _ZN7CHBListI13SDmsListItem1E7reserveEi=0x08333b70 */
#include "CHBList.h"

struct SDmsListItem1 {
    SDmsListItem1();
    ~SDmsListItem1() {}
    char m_d[12];
};
template void CHBList<SDmsListItem1>::reserve(int n);
