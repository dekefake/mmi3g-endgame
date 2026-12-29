/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN13SDmsElement13C1Ev=0x08319350 _Znaj=0x0807e760 _ZN13SDmsElement13C1ERKS_=0x0831936c _Z10hbListCopyI13SDmsElement13EvPT_PKS1_i=0x083194d4 _ZN7CHBListI13SDmsElement13EC1ERKS1_=0x08319550 */
#include "CHBList.h"

struct SDmsElement13 {
    SDmsElement13();
    SDmsElement13(const SDmsElement13 &other);
    ~SDmsElement13();

    int m_data[3];
};

template CHBList<SDmsElement13>::CHBList(const CHBList &other);
