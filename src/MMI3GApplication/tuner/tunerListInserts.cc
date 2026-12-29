/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN15STunerListItem1C1Ev=0x09076f4c _Z10hbListCopyI15STunerListItem1EvPT_PKS1_i=0x088b678c _ZN21STunerListItem1MemberD1Ev=0x08077774 _ZN7CHBListI15STunerListItem1E6insertEiiPKS0_=0x088b6994 _ZN15STunerListItem2C1Ev=0x090766f4 _Z10hbListCopyI15STunerListItem2EvPT_PKS1_i=0x088b9638 _ZN21STunerListItem2MemberD1Ev=0x08077774 _ZN7CHBListI15STunerListItem2E6insertEiiPKS0_=0x088b9844 */
#include "CHBList.h"

struct STunerListItem1Member {
    ~STunerListItem1Member();
};
struct STunerListItem1 {
    STunerListItem1();
    STunerListItem1 &operator=(const STunerListItem1 &e) __asm__("FUN_09076ed4");
    char m_a[4];
    STunerListItem1Member m_m;
    char m_b[7];
};
template void CHBList<STunerListItem1>::insert(int index, int n, const STunerListItem1 *values);

struct STunerListItem2Member {
    ~STunerListItem2Member();
};
struct STunerListItem2 {
    STunerListItem2();
    STunerListItem2 &operator=(const STunerListItem2 &e) __asm__("FUN_09076748");
    char m_a[4];
    STunerListItem2Member m_m;
    char m_b[3];
};
template void CHBList<STunerListItem2>::insert(int index, int n, const STunerListItem2 *values);
