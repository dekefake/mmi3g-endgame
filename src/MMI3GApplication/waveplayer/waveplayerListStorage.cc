/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI20SWaveplayerListCopy1EC1ERKS1_=0x085434ec _Z10hbListCopyI20SWaveplayerListCopy1EvPT_PKS1_i=0x08543470 _ZN20SWaveplayerListCopy1C1Ev=0x085432d4 _ZN20SWaveplayerListCopy1C1ERKS_=0x085433cc _Znaj=0x0807e760 _ZN7CHBListI20SWaveplayerListCopy2EC1ERKS1_=0x08545a34 _Z10hbListCopyI20SWaveplayerListCopy2EvPT_PKS1_i=0x085459b8 _ZN20SWaveplayerListCopy2C1Ev=0x08544de4 _ZN20SWaveplayerListCopy2C1ERKS_=0x085447a4 */
#include "CHBList.h"

struct SWaveplayerListCopy1 {
    SWaveplayerListCopy1();
    SWaveplayerListCopy1(const SWaveplayerListCopy1 &o);
    ~SWaveplayerListCopy1();
    char m_d[40];
};
template CHBList<SWaveplayerListCopy1>::CHBList(const CHBList &other);

struct SWaveplayerListCopy2 {
    SWaveplayerListCopy2();
    SWaveplayerListCopy2(const SWaveplayerListCopy2 &o);
    ~SWaveplayerListCopy2();
    char m_d[44];
};
template CHBList<SWaveplayerListCopy2>::CHBList(const CHBList &other);
