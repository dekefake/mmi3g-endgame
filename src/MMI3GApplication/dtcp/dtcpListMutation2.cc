/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN16SDtcpListInsert1C1Ev=0x08544de4 _ZN16SDtcpListInsert1D1Ev=0x08544564 _Z10hbListCopyI16SDtcpListInsert1EvPT_PKS1_i=0x085459b8 _ZN7CHBListI16SDtcpListInsert1E6insertEiiPKS0_=0x086f0034 _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#include "CHBList.h"

struct SDtcpListInsert1 {
    SDtcpListInsert1();
    ~SDtcpListInsert1();
    SDtcpListInsert1 &operator=(const SDtcpListInsert1 &e) __asm__("FUN_0854598c");
    char m_d[44];
};
template void CHBList<SDtcpListInsert1>::insert(int index, int n, const SDtcpListInsert1 *values);
