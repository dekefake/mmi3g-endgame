/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN15SDsiListInsert1C1Ev=0x086fd968 _ZN15SDsiListInsert1D1Ev=0x086fd788 _Z10hbListCopyI15SDsiListInsert1EvPT_PKS1_i=0x086fe21c _ZN7CHBListI15SDsiListInsert1E6insertEiiPKS0_=0x086fe298 _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#include "CHBList.h"

struct SDsiListInsert1 {
    SDsiListInsert1();
    ~SDsiListInsert1();
    SDsiListInsert1 &operator=(const SDsiListInsert1 &e) __asm__("FUN_086fd798");
    char m_d[24];
};
template void CHBList<SDsiListInsert1>::insert(int index, int n, const SDsiListInsert1 *values);
