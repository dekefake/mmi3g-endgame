/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13SSwdlElement1D1Ev=0x0861fbf0 _ZN7CHBListI13SSwdlElement1ED1Ev=0x0863ca70 _ZN13SSwdlElement2D1Ev=0x08656048 _ZN7CHBListI13SSwdlElement2ED1Ev=0x08656158 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSwdlElement1 {
    ~SSwdlElement1();
    char m_data[444];
};
template CHBList<SSwdlElement1>::~CHBList();

struct SSwdlElement2 {
    ~SSwdlElement2();
    char m_data[132];
};
template CHBList<SSwdlElement2>::~CHBList();
