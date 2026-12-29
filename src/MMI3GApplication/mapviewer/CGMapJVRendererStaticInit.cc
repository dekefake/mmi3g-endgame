/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_clearTrace=0x080beddc _GLOBAL__I_clearTrace=0x080bedc0 _Z41__static_initialization_and_destruction_0ii=0x080bec3c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 clearTrace=0x09a6c54c drawOverlapPlusRestTrace=0x09a6c51c drawSymbol3dTrace=0x09a6c534 processEventForTimerTrace=0x09a6c528 responseUpdateTrace=0x09a6c540 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char clearTraceName[] __asm__("s_093e0ea8");
extern const char responseUpdateTraceName[] __asm__("s_093e0ed0");
extern const char drawSymbol3dTraceName[] __asm__("s_093e0f00");
extern const char processEventForTimerTraceName[] __asm__("s_093e0f30");
extern const char drawOverlapPlusRestTraceName[] __asm__("s_093e0f68");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo clearTrace(clearTraceName);
CHBTraceInfo responseUpdateTrace(responseUpdateTraceName);
CHBTraceInfo drawSymbol3dTrace(drawSymbol3dTraceName);
CHBTraceInfo processEventForTimerTrace(processEventForTimerTraceName);
CHBTraceInfo drawOverlapPlusRestTrace(drawOverlapPlusRestTraceName);
template const CScreenPoint<int> CScreenPoint<int>::null;
