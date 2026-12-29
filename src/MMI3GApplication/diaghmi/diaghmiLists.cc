/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI13SDiaghmiItem1EC1Ev=0x088c8d20 _ZN13SDiaghmiItem1C1Ev=0x088c8d04 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SDiaghmiItem1 {
    SDiaghmiItem1();
};

extern template class CHBList<SDiaghmiItem1>;

template CHBList<SDiaghmiItem1>::CHBList();
