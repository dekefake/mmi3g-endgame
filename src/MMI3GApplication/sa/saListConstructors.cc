/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN11SSaElement1C1Ev=0x085bf2b0 _ZN11SSaElement1C1ERKS_=0x085bdcc8 _Z10hbListCopyI11SSaElement1EvPT_PKS1_i=0x08880564 _ZN7CHBListI11SSaElement1EC1ERKS1_=0x09123f94 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSaElement1 {
    SSaElement1();
    SSaElement1(const SSaElement1 &other);
    ~SSaElement1();
    char m_data[336];
};
template CHBList<SSaElement1>::CHBList(const CHBList &other);
