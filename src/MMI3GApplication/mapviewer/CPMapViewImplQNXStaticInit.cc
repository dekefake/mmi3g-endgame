/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_getStyleArchivTrace=0x085578b0 _GLOBAL__I_getStyleArchivTrace=0x08557894 _Z41__static_initialization_and_destruction_0ii=0x085577c4 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getStyleArchivTrace=0x09ce0184 mutex=0x09ce017c */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"
#include "CGSharedStatics.h"

extern const char getStyleArchivTraceName[] __asm__("s_0955bbb8");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo getStyleArchivTrace(getStyleArchivTraceName);
CHBMutexPair mutex(1, 0);
