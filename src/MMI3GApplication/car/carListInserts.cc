/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13SCarListItem1C1Ev=0x088e4af4 _Z10hbListCopyI13SCarListItem1EvPT_PKS1_i=0x088e5350 _ZN19SCarListItem1MemberD1Ev=0x080728e0 _ZN7CHBListI13SCarListItem1E6insertEiiPKS0_=0x088e53cc */
#include "CHBList.h"

struct SCarListItem1Member {
    ~SCarListItem1Member();
};
struct SCarListItem1 {
    SCarListItem1();
    SCarListItem1 &operator=(const SCarListItem1 &e) __asm__("FUN_088e532c");
    char m_a[4];
    SCarListItem1Member m_m;
    char m_b[15];
};
template void CHBList<SCarListItem1>::insert(int index, int n, const SCarListItem1 *values);
