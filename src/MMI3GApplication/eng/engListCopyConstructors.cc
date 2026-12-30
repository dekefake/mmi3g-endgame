/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI13SEngListItem1EC1ERKS1_=0x085f8598 _Z10hbListCopyI13SEngListItem1EvPT_PKS1_i=0x085de398 _ZN13SEngListItem1C1Ev=0x085f73cc _ZN13SEngListItem1C1ERKS_=0x085f7410 _ZN7CHBListI13SEngListItem2EC1ERKS1_=0x089304e8 _Z10hbListCopyI13SEngListItem2EvPT_PKS1_i=0x087fef64 _ZN13SEngListItem2C1Ev=0x09075320 _ZN13SEngListItem2C1ERKS_=0x0907538c _ZN7CHBListI13SEngListItem3EC1ERKS1_=0x089316b8 _Z10hbListCopyI13SEngListItem3EvPT_PKS1_i=0x0893163c _ZN13SEngListItem3C1Ev=0x08f6eb9c _ZN13SEngListItem3C1ERKS_=0x08f6ebd8 _ZN7CHBListI13SEngListItem4EC1ERKS1_=0x08941fc4 _Z10hbListCopyI13SEngListItem4EvPT_PKS1_i=0x084a660c _ZN13SEngListItem4C1Ev=0x08fb92c8 _ZN13SEngListItem4C1ERKS_=0x08fb933c */
#include "CHBList.h"

struct SEngListItem1 {
    SEngListItem1();
    SEngListItem1(const SEngListItem1 &o);
    ~SEngListItem1();
    char m_d[8];
};
template CHBList<SEngListItem1>::CHBList(const CHBList &other);

struct SEngListItem2 {
    SEngListItem2();
    SEngListItem2(const SEngListItem2 &o);
    ~SEngListItem2();
    char m_d[20];
};
template CHBList<SEngListItem2>::CHBList(const CHBList &other);

struct SEngListItem3 {
    SEngListItem3();
    SEngListItem3(const SEngListItem3 &o);
    ~SEngListItem3();
    char m_d[28];
};
template CHBList<SEngListItem3>::CHBList(const CHBList &other);

struct SEngListItem4 {
    SEngListItem4();
    SEngListItem4(const SEngListItem4 &o);
    ~SEngListItem4();
    char m_d[12];
};
template CHBList<SEngListItem4>::CHBList(const CHBList &other);
