/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI13SHddListCopy1EC1ERKS1_=0x0852c624 _Z10hbListCopyI13SHddListCopy1EvPT_PKS1_i=0x0852c5a8 _ZN13SHddListCopy1C1Ev=0x085392d8 _ZN13SHddListCopy1C1ERKS_=0x08539364 _Znaj=0x0807e760 _ZN7CHBListI13SHddListCopy2EC1ERKS1_=0x0852c774 _Z10hbListCopyI13SHddListCopy2EvPT_PKS1_i=0x0852c6f8 _ZN13SHddListCopy2C1Ev=0x08539b5c _ZN13SHddListCopy2C1ERKS_=0x08539bd4 */
#include "CHBList.h"

struct SHddListCopy1 {
    SHddListCopy1();
    SHddListCopy1(const SHddListCopy1 &o);
    ~SHddListCopy1();
    char m_d[40];
};
template CHBList<SHddListCopy1>::CHBList(const CHBList &other);

struct SHddListCopy2 {
    SHddListCopy2();
    SHddListCopy2(const SHddListCopy2 &o);
    ~SHddListCopy2();
    char m_d[56];
};
template CHBList<SHddListCopy2>::CHBList(const CHBList &other);
