/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI18SIocontrollerItem1E4swapERS1_=0x0844433c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SIocontrollerItem1 {};

extern template class CHBList<SIocontrollerItem1>;

template void CHBList<SIocontrollerItem1>::swap(CHBList<SIocontrollerItem1> &);
