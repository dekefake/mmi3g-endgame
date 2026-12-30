/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI13SEngListCopy1EC1ERKS1_=0x085f9d0c _Z10hbListCopyI13SEngListCopy1EvPT_PKS1_i=0x085e0124 _ZN13SEngListCopy1C1Ev=0x085f97b4 _ZN13SEngListCopy1C1ERKS_=0x085f97fc _Znaj=0x0807e760 */
#include "CHBList.h"

struct SEngListCopy1 {
    SEngListCopy1();
    SEngListCopy1(const SEngListCopy1 &o);
    ~SEngListCopy1();
    char m_d[3];
};
template CHBList<SEngListCopy1>::CHBList(const CHBList &other);
