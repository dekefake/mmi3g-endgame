/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13SMostElement1D1Ev=0x089d6430 _ZN7CHBListI13SMostElement1ED1Ev=0x089d6594 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMostElement1 {
    virtual ~SMostElement1();
    char m_data[32];
};
template CHBList<SMostElement1>::~CHBList();
