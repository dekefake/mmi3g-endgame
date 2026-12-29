/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN15SAudioListItem1C1Ev=0x085d42fc _Z10hbListCopyI15SAudioListItem1EvPT_PKS1_i=0x085d61a8 _ZN21SAudioListItem1MemberD1Ev=0x08077774 _ZN7CHBListI15SAudioListItem1E6insertEiiPKS0_=0x085d6654 */
#include "CHBList.h"

struct SAudioListItem1Member {
    ~SAudioListItem1Member();
};
struct SAudioListItem1 {
    SAudioListItem1();
    SAudioListItem1 &operator=(const SAudioListItem1 &e) __asm__("FUN_085d6170");
    char m_a[12];
    SAudioListItem1Member m_m;
    char m_b[7];
};
template void CHBList<SAudioListItem1>::insert(int index, int n, const SAudioListItem1 *values);
