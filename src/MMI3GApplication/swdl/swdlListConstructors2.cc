/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZN13SSwdlElement1C1Ev=0x08640b4c _ZN13SSwdlElement1C1ERKS_=0x0861f9c4 _Z10hbListCopyI13SSwdlElement1EvPT_PKS1_i=0x0863d4c8 _ZN7CHBListI13SSwdlElement1EC1ERKS1_=0x0863d53c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSwdlElement1 {
    SSwdlElement1();
    SSwdlElement1(const SSwdlElement1 &other);
    ~SSwdlElement1();
    char m_data[444];
};
template CHBList<SSwdlElement1>::CHBList(const CHBList &other);
