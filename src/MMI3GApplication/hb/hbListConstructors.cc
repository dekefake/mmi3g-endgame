/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN11SHbElement1C1Ev=0x080f6bd0 _ZN11SHbElement1C1ERKS_=0x0810df24 _Z10hbListCopyI11SHbElement1EvPT_PKS1_i=0x080d77d8 _ZN7CHBListI11SHbElement1EC1ERKS1_=0x0810e004 _ZN11SHbElement2C1Ev=0x08156ef4 _ZN11SHbElement2C1ERKS_=0x0817db40 _Z10hbListCopyI11SHbElement2EvPT_PKS1_i=0x08157708 _ZN7CHBListI11SHbElement2EC1ERKS1_=0x0817dbf4 _ZN11SHbElement3C1Ev=0x085bfd98 _ZN11SHbElement3C1ERKS_=0x085bfe04 _Z10hbListCopyI11SHbElement3EvPT_PKS1_i=0x085bdaac _ZN7CHBListI11SHbElement3EC1ERKS1_=0x085bdb20 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SHbElement1 {
    SHbElement1();
    SHbElement1(const SHbElement1 &other);
    ~SHbElement1();
    char m_data[152];
};
template CHBList<SHbElement1>::CHBList(const CHBList &other);

struct SHbElement2 {
    SHbElement2();
    SHbElement2(const SHbElement2 &other);
    ~SHbElement2();
    char m_data[252];
};
template CHBList<SHbElement2>::CHBList(const CHBList &other);

struct SHbElement3 {
    SHbElement3();
    SHbElement3(const SHbElement3 &other);
    ~SHbElement3();
    char m_data[140];
};
template CHBList<SHbElement3>::CHBList(const CHBList &other);
