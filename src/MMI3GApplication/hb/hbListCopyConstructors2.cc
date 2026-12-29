/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 memcpy=0x08049910 _ZN7CHBListI12SHbListItem1EC1ERKS1_=0x0810d884 _Z10hbListCopyI12SHbListItem1EvPT_PKS1_i=0x080d8544 _ZN7CHBListI12SHbListItem2EC1ERKS1_=0x0856a3b4 _Z10hbListCopyI12SHbListItem2EvPT_PKS1_i=0x0856a338 */
#include "CHBList.h"

struct SHbListItem1 {
    char m_d[16];
};
template CHBList<SHbListItem1>::CHBList(const CHBList &other);

struct SHbListItem2 {
    char m_d[16];
};
template CHBList<SHbListItem2>::CHBList(const CHBList &other);
