/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI13SDsiListCopy1EC1ERKS1_=0x085bdc34 _Z10hbListCopyI13SDsiListCopy1EvPT_PKS1_i=0x085bdbb8 _ZN13SDsiListCopy1C1Ev=0x085c0080 _ZN13SDsiListCopy1C1ERKS_=0x085c00ac _Znaj=0x0807e760 */
#include "CHBList.h"

struct SDsiListCopy1 {
    SDsiListCopy1();
    SDsiListCopy1(const SDsiListCopy1 &o);
    ~SDsiListCopy1();
    char m_d[24];
};
template CHBList<SDsiListCopy1>::CHBList(const CHBList &other);
