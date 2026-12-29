/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x092a2704 _GLOBAL__I_mutex=0x092a26e8 _Z41__static_initialization_and_destruction_0ii=0x092a2688 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec mutex=0x09d88f08 */
#include "CHBMutex.h"

CHBMutexPair mutex(1, 0);
