/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN14SAudioElement1D1Ev=0x09051064 _ZN7CHBListI14SAudioElement1ED1Ev=0x085ad970 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAudioElement1 {
    virtual ~SAudioElement1();
    char m_data[180];
};
template CHBList<SAudioElement1>::~CHBList();
