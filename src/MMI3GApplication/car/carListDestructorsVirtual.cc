/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12SCarElement1D1Ev=0x08467b40 _ZN7CHBListI12SCarElement1ED1Ev=0x083d0994 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SCarElement1 {
    virtual ~SCarElement1();
    char m_data[16];
};
template CHBList<SCarElement1>::~CHBList();
