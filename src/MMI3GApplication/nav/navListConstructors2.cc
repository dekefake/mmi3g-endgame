/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN12SNavElement1C1Ev=0x0833b408 _ZN12SNavElement1C1ERKS_=0x0833ba6c _Z10hbListCopyI12SNavElement1EvPT_PKS1_i=0x081009e0 _ZN7CHBListI12SNavElement1EC1ERKS1_=0x08100a54 _ZN12SNavElement2C1Ev=0x08335d48 _ZN12SNavElement2C1ERKS_=0x0813d71c _Z10hbListCopyI12SNavElement2EvPT_PKS1_i=0x0813d828 _ZN7CHBListI12SNavElement2EC1ERKS1_=0x0813d89c _ZN12SNavElement3C1Ev=0x08162f10 _ZN12SNavElement3C1ERKS_=0x08163ac0 _Z10hbListCopyI12SNavElement3EvPT_PKS1_i=0x081633bc _ZN7CHBListI12SNavElement3EC1ERKS1_=0x08163cf4 _ZN12SNavElement4C1Ev=0x08d67868 _ZN12SNavElement4C1ERKS_=0x08d68034 _Z10hbListCopyI12SNavElement4EvPT_PKS1_i=0x0811d988 _ZN7CHBListI12SNavElement4EC1ERKS1_=0x08166864 _ZN12SNavElement5C1Ev=0x08132e34 _ZN12SNavElement5C1ERKS_=0x0816fc38 _Z10hbListCopyI12SNavElement5EvPT_PKS1_i=0x08133548 _ZN7CHBListI12SNavElement5EC1ERKS1_=0x0816ff30 _ZN12SNavElement6C1Ev=0x08e31aa0 _ZN12SNavElement6C1ERKS_=0x081d3838 _Z10hbListCopyI12SNavElement6EvPT_PKS1_i=0x081d38ec _ZN7CHBListI12SNavElement6EC1ERKS1_=0x081d3960 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavElement1 {
    SNavElement1();
    SNavElement1(const SNavElement1 &other);
    ~SNavElement1();
    char m_data[368];
};
template CHBList<SNavElement1>::CHBList(const CHBList &other);

struct SNavElement2 {
    SNavElement2();
    SNavElement2(const SNavElement2 &other);
    ~SNavElement2();
    char m_data[536];
};
template CHBList<SNavElement2>::CHBList(const CHBList &other);

struct SNavElement3 {
    SNavElement3();
    SNavElement3(const SNavElement3 &other);
    ~SNavElement3();
    char m_data[172];
};
template CHBList<SNavElement3>::CHBList(const CHBList &other);

struct SNavElement4 {
    SNavElement4();
    SNavElement4(const SNavElement4 &other);
    ~SNavElement4();
    char m_data[168];
};
template CHBList<SNavElement4>::CHBList(const CHBList &other);

struct SNavElement5 {
    SNavElement5();
    SNavElement5(const SNavElement5 &other);
    ~SNavElement5();
    char m_data[140];
};
template CHBList<SNavElement5>::CHBList(const CHBList &other);

struct SNavElement6 {
    SNavElement6();
    SNavElement6(const SNavElement6 &other);
    ~SNavElement6();
    char m_data[1092];
};
template CHBList<SNavElement6>::CHBList(const CHBList &other);
