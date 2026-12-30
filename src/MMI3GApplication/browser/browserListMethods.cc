/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN17SBrowserListItem1C1Ev=0x0839b20c _Z10hbListCopyI17SBrowserListItem1EvPT_PKS1_i=0x0839e800 _ZN23SBrowserListItem1MemberD1Ev=0x08077774 _ZN7CHBListI17SBrowserListItem1E6insertEiiPKS0_=0x083c5888 _ZN17SBrowserListItem2C1Ei=0x083c67d4 _ZN17SBrowserListItem2D1Ev=0x083c67f8 _Z10hbListCopyI17SBrowserListItem2EvPT_PKS1_i=0x083c69a0 _ZN7CHBListI17SBrowserListItem2E7squeezeEv=0x083c6a20 */
#include "CHBList.h"

struct SBrowserListItem1Member {
    ~SBrowserListItem1Member();
};
struct SBrowserListItem1 {
    SBrowserListItem1();
    SBrowserListItem1 &operator=(const SBrowserListItem1 &e) __asm__("FUN_0839e754");
    char m_a[4];
    SBrowserListItem1Member m_m;
    char m_b[11];
};
template void CHBList<SBrowserListItem1>::insert(int index, int n, const SBrowserListItem1 *values);

struct SBrowserListItem2 {
    SBrowserListItem2(int v = 0);
    ~SBrowserListItem2();
    char m_d[4];
};
template void CHBList<SBrowserListItem2>::squeeze();
