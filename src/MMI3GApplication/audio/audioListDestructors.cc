/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN14SAudioElement1D1Ev=0x0807cb8a _ZN7CHBListI14SAudioElement1ED1Ev=0x0807cbe0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAudioElement1 {
    ~SAudioElement1();

    int m_data[2];
};

template CHBList<SAudioElement1>::~CHBList();
