/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN14SAudioElement1C1Ev=0x080f454c _ZN14SAudioElement1C1ERKS_=0x080ec134 _Z10hbListCopyI14SAudioElement1EvPT_PKS1_i=0x080ddfac _ZN7CHBListI14SAudioElement1EC1ERKS1_=0x080ec1a8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAudioElement1 {
    SAudioElement1();
    SAudioElement1(const SAudioElement1 &other);
    ~SAudioElement1();
    char m_data[184];
};
template CHBList<SAudioElement1>::CHBList(const CHBList &other);
