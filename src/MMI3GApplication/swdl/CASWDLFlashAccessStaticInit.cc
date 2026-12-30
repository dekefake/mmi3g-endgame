/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x086e3244 _GLOBAL__I_mutex=0x086e3228 _Z41__static_initialization_and_destruction_0ii=0x086e3188 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec mutex=0x09cf588c mutex2=0x09cf5884 mutex3=0x09cf587c */
#include "CHBMutex.h"

CHBMutexPair mutex(1, 0);
CHBMutexPair mutex2(1, 0);
CHBMutexPair mutex3(1, 0);
