/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI13SSwdlElement1ED1Ev=0x08642e50 _ZN13SSwdlElement1D1Ev=0x0858ad58 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSwdlElement1 {
    ~SSwdlElement1();
    char m_data[16];
};
template CHBList<SSwdlElement1>::~CHBList();
