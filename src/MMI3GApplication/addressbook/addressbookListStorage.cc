/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI21SAddressbookListCopy1EC1ERKS1_=0x085bd908 _Z10hbListCopyI21SAddressbookListCopy1EvPT_PKS1_i=0x085bd88c _ZN21SAddressbookListCopy1C1Ev=0x085bd1a8 _ZN21SAddressbookListCopy1C1ERKS_=0x085bd1d4 _Znaj=0x0807e760 _ZN7CHBListI21SAddressbookListCopy2EC1ERKS1_=0x085bda18 _Z10hbListCopyI21SAddressbookListCopy2EvPT_PKS1_i=0x085bd99c _ZN21SAddressbookListCopy2C1Ev=0x085bf414 _ZN21SAddressbookListCopy2C1ERKS_=0x085bf44c */
#include "CHBList.h"

struct SAddressbookListCopy1 {
    SAddressbookListCopy1();
    SAddressbookListCopy1(const SAddressbookListCopy1 &o);
    ~SAddressbookListCopy1();
    char m_d[20];
};
template CHBList<SAddressbookListCopy1>::CHBList(const CHBList &other);

struct SAddressbookListCopy2 {
    SAddressbookListCopy2();
    SAddressbookListCopy2(const SAddressbookListCopy2 &o);
    ~SAddressbookListCopy2();
    char m_d[48];
};
template CHBList<SAddressbookListCopy2>::CHBList(const CHBList &other);
