/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI14SMostListItem1EC1ERKS1_=0x080a54a8 _Z10hbListCopyI14SMostListItem1EvPT_PKS1_i=0x08099860 _ZN14SMostListItem1C1Ev=0x08099828 _ZN14SMostListItem1C1ERKS_=0x080a4790 */
#include "CHBList.h"

struct SMostListItem1 {
    SMostListItem1();
    SMostListItem1(const SMostListItem1 &o);
    ~SMostListItem1();
    char m_d[8];
};
template CHBList<SMostListItem1>::CHBList(const CHBList &other);
