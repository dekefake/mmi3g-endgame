/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 memcpy=0x08049910 _ZN7CHBListI12SHbListItem1EC1ERKS1_=0x080d64d0 _Z10hbListCopyI12SHbListItem1EvPT_PKS1_i=0x080d6458 _ZN12SHbListItem1C1Ev=0x080f7dac */
#include "CHBList.h"

struct SHbListItem1 {
    SHbListItem1();
    char m_d[4];
};
template CHBList<SHbListItem1>::CHBList(const CHBList &other);
