/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13SSwdlElement1D1Ev=0x0865af10 _ZN7CHBListI13SSwdlElement1ED1Ev=0x08657ecc */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSwdlElement1 {
    virtual ~SSwdlElement1();
    char m_data[220];
};
template CHBList<SSwdlElement1>::~CHBList();
