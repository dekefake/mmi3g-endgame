/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN7CHBListI11CGLayerInfoED1Ev=0x08c87b54 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGHydraInterface.h"

template CHBList<CGLayerInfo>::~CHBList();
