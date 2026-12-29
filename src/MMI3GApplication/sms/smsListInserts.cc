/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13SSmsListItem1C1Ev=0x08962030 _Z10hbListCopyI13SSmsListItem1EvPT_PKS1_i=0x08963dac _ZN19SSmsListItem1MemberD1Ev=0x08077774 _ZN7CHBListI13SSmsListItem1E6insertEiiPKS0_=0x08965000 _ZN13SSmsListItem2C1Ev=0x08962dec _Z10hbListCopyI13SSmsListItem2EvPT_PKS1_i=0x08966c3c _ZN19SSmsListItem2MemberD1Ev=0x08962d38 _ZN7CHBListI13SSmsListItem2E6insertEiiPKS0_=0x08971aa8 */
#include "CHBList.h"

struct SSmsListItem1Member {
    ~SSmsListItem1Member();
};
struct SSmsListItem1 {
    SSmsListItem1();
    SSmsListItem1 &operator=(const SSmsListItem1 &e) __asm__("FUN_08963d04");
    char m_a[12];
    SSmsListItem1Member m_m;
    char m_b[3];
};
template void CHBList<SSmsListItem1>::insert(int index, int n, const SSmsListItem1 *values);

struct SSmsListItem2Member {
    ~SSmsListItem2Member();
};
struct SSmsListItem2 {
    SSmsListItem2();
    SSmsListItem2 &operator=(const SSmsListItem2 &e) __asm__("FUN_08966c08");
    char m_a[16];
    SSmsListItem2Member m_m;
    char m_b[27];
};
template void CHBList<SSmsListItem2>::insert(int index, int n, const SSmsListItem2 *values);
