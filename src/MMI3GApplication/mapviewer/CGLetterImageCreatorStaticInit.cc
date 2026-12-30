/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mutex=0x08cfb608 _GLOBAL__I_mutex=0x08cfb5ec _Z41__static_initialization_and_destruction_0ii=0x08cfb540 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec mutex=0x09d0b71c */
#include "CHBMutex.h"

CHBMutexPair mutex(1, 0);
