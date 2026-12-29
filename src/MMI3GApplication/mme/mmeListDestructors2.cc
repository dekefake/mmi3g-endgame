/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI12SMmeElement1ED1Ev=0x0876f930 _ZN12SMmeElement1D1Ev=0x0876f8a8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SMmeElement1 {
    ~SMmeElement1();
    char m_data[20];
};
template CHBList<SMmeElement1>::~CHBList();
