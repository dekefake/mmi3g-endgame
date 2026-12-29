/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 memcpy=0x08049910 _ZN7CHBListI15SAudioListItem1EC1ERKS1_=0x0838bda0 _Z10hbListCopyI15SAudioListItem1EvPT_PKS1_i=0x0838bd24 */
#include "CHBList.h"

struct SAudioListItem1 {
    char m_d[16];
};
template CHBList<SAudioListItem1>::CHBList(const CHBList &other);
