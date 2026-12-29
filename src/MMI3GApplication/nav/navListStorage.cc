/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI13SNavListCopy1EC1ERKS1_=0x085654f0 _Z10hbListCopyI13SNavListCopy1EvPT_PKS1_i=0x08565474 _ZN13SNavListCopy1C1Ev=0x085647e4 _ZN13SNavListCopy1C1ERKS_=0x085647fc _Znaj=0x0807e760 _ZN7CHBListI13SNavListCopy2EC1ERKS1_=0x0856bbd0 _Z10hbListCopyI13SNavListCopy2EvPT_PKS1_i=0x0856bb54 _ZN13SNavListCopy2C1Ev=0x0856a2ac _ZN13SNavListCopy2C1ERKS_=0x0856a410 _ZN7CHBListI13SNavListCopy3EC1ERKS1_=0x085782a4 _Z10hbListCopyI13SNavListCopy3EvPT_PKS1_i=0x0856af44 _ZN13SNavListCopy3C1Ev=0x085cfef0 _ZN13SNavListCopy3C1ERKS_=0x0856a454 _ZN7CHBListI13SNavListCopy4EC1ERKS1_=0x085789d8 _Z10hbListCopyI13SNavListCopy4EvPT_PKS1_i=0x0857895c _ZN13SNavListCopy4C1Ev=0x08574b88 _ZN13SNavListCopy4C1ERKS_=0x08574c64 _ZN7CHBListI13SNavListCopy5EC1ERKS1_=0x085813e0 _Z10hbListCopyI13SNavListCopy5EvPT_PKS1_i=0x08581050 _ZN13SNavListCopy5C1Ev=0x0857fae0 _ZN13SNavListCopy5C1ERKS_=0x085801c0 */
#include "CHBList.h"

struct SNavListCopy1 {
    SNavListCopy1();
    SNavListCopy1(const SNavListCopy1 &o);
    ~SNavListCopy1();
    char m_d[20];
};
template CHBList<SNavListCopy1>::CHBList(const CHBList &other);

struct SNavListCopy2 {
    SNavListCopy2();
    SNavListCopy2(const SNavListCopy2 &o);
    ~SNavListCopy2();
    char m_d[72];
};
template CHBList<SNavListCopy2>::CHBList(const CHBList &other);

struct SNavListCopy3 {
    SNavListCopy3();
    SNavListCopy3(const SNavListCopy3 &o);
    ~SNavListCopy3();
    char m_d[104];
};
template CHBList<SNavListCopy3>::CHBList(const CHBList &other);

struct SNavListCopy4 {
    SNavListCopy4();
    SNavListCopy4(const SNavListCopy4 &o);
    ~SNavListCopy4();
    char m_d[60];
};
template CHBList<SNavListCopy4>::CHBList(const CHBList &other);

struct SNavListCopy5 {
    SNavListCopy5();
    SNavListCopy5(const SNavListCopy5 &o);
    ~SNavListCopy5();
    char m_d[72];
};
template CHBList<SNavListCopy5>::CHBList(const CHBList &other);
