/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN14SAudioElement1D1Ev=0x0855e2d8 _ZN7CHBListI14SAudioElement1ED1Ev=0x08562ab4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SAudioElement1 {
    ~SAudioElement1();
    char m_data[136];
};
template CHBList<SAudioElement1>::~CHBList();
