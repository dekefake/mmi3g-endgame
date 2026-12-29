/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI17SDisplayListCopy1EC1ERKS1_=0x085eeff0 _Z10hbListCopyI17SDisplayListCopy1EvPT_PKS1_i=0x085eed60 _ZN17SDisplayListCopy1C1Ev=0x085ee2e4 _ZN17SDisplayListCopy1C1ERKS_=0x085ee2c8 _Znaj=0x0807e760 */
#include "CHBList.h"

struct SDisplayListCopy1 {
    SDisplayListCopy1();
    SDisplayListCopy1(const SDisplayListCopy1 &o);
    ~SDisplayListCopy1();
    char m_d[44];
};
template CHBList<SDisplayListCopy1>::CHBList(const CHBList &other);
