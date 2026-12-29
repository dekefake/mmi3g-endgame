/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN17SDisplayListItem1C1Ev=0x085e720c _Z10hbListCopyI17SDisplayListItem1EvPT_PKS1_i=0x085ec5c4 _ZN23SDisplayListItem1MemberD1Ev=0x085e71e4 _ZN7CHBListI17SDisplayListItem1E6insertEiiPKS0_=0x085ec640 */
#include "CHBList.h"

struct SDisplayListItem1Member {
    ~SDisplayListItem1Member();
};
struct SDisplayListItem1 {
    SDisplayListItem1();
    SDisplayListItem1 &operator=(const SDisplayListItem1 &e) __asm__("FUN_085ec5a0");
    char m_a[4];
    SDisplayListItem1Member m_m;
    char m_b[15];
};
template void CHBList<SDisplayListItem1>::insert(int index, int n, const SDisplayListItem1 *values);
