/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN14SDiagListItem1C1Ev=0x0907ae28 _Z10hbListCopyI14SDiagListItem1EvPT_PKS1_i=0x0895ae30 _ZN20SDiagListItem1MemberD1Ev=0x08077774 _ZN7CHBListI14SDiagListItem1E6insertEiiPKS0_=0x0895b180 */
#include "CHBList.h"

struct SDiagListItem1Member {
    ~SDiagListItem1Member();
};
struct SDiagListItem1 {
    SDiagListItem1();
    SDiagListItem1 &operator=(const SDiagListItem1 &e) __asm__("FUN_0907aecc");
    char m_a[8];
    SDiagListItem1Member m_m;
    char m_b[3];
};
template void CHBList<SDiagListItem1>::insert(int index, int n, const SDiagListItem1 *values);
