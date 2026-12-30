/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN12CTelCallInfoC1Ev=0x08f7de78 _Znaj=0x0807e760 _ZN7CHBListI12CTelCallInfoEC1Ei=0x08f7e1ac */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CTelCallInfo {
    CTelCallInfo();
    ~CTelCallInfo();

    int m_data[7];
};

template CHBList<CTelCallInfo>::CHBList(int capacity);
