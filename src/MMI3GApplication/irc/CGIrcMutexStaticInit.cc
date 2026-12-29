/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x09029b68 _GLOBAL__I_mutex=0x09029b4c _Z41__static_initialization_and_destruction_0ii=0x09029ac8 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec mutex=0x09d7d6e0 mutex2=0x09d7d6d8 */
#include "CHBMutex.h"

CHBMutexPair mutex(1, 0);
CHBMutexPair mutex2(1, 0);
