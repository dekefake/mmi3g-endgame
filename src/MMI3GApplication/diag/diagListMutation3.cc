/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SDiagListInsert1C1Ev=0x086f2784 _ZN16SDiagListInsert1D1Ev=0x086f1f52 _Z10hbListCopyI16SDiagListInsert1EvPT_PKS1_i=0x086f36b8 _ZN7CHBListI16SDiagListInsert1E6insertEiiPKS0_=0x086f3734 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN16SDiagListInsert2C1Ev=0x086f2b92 _ZN16SDiagListInsert2D1Ev=0x086f2ba6 _Z10hbListCopyI16SDiagListInsert2EvPT_PKS1_i=0x086f4924 _ZN7CHBListI16SDiagListInsert2E6insertEiiPKS0_=0x086f49a0 _ZN16SDiagListInsert3C1Ev=0x086f5f84 _Z10hbListCopyI16SDiagListInsert3EvPT_PKS1_i=0x086f60fc _ZN7CHBListI16SDiagListInsert3E6insertEiiPKS0_=0x086f6df4 */
#include "CHBList.h"

struct SDiagListInsert1 {
    SDiagListInsert1();
    ~SDiagListInsert1();
    SDiagListInsert1 &operator=(const SDiagListInsert1 &e) __asm__("FUN_086f3110");
    char m_d[12];
};
template void CHBList<SDiagListInsert1>::insert(int index, int n, const SDiagListInsert1 *values);

struct SDiagListInsert2 {
    SDiagListInsert2();
    ~SDiagListInsert2();
    SDiagListInsert2 &operator=(const SDiagListInsert2 &e) __asm__("FUN_086f4908");
    char m_d[8];
};
template void CHBList<SDiagListInsert2>::insert(int index, int n, const SDiagListInsert2 *values);

struct SDiagListInsert3 {
    SDiagListInsert3();
    SDiagListInsert3 &operator=(const SDiagListInsert3 &e) __asm__("FUN_086f5f9c");
    char m_d[16];
};
template void CHBList<SDiagListInsert3>::insert(int index, int n, const SDiagListInsert3 *values);
