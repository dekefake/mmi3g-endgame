/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x09320070 _GLOBAL__I_executeTrace=0x09320054 _Z41__static_initialization_and_destruction_0ii=0x0931fe64 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 constructorTrace=0x09d8a5dc executeTrace=0x09d8a5f4 scrollingFollowsTrace=0x09d8a5e8 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char executeTraceName[] __asm__("s_09a0dfa8");
extern const char scrollingFollowsTraceName[] __asm__("s_09a0dfd8");
extern const char constructorTraceName[] __asm__("s_09a0e014");

CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo scrollingFollowsTrace(scrollingFollowsTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
template const CScreenRect<int> CScreenRect<int>::null;
template const CScreenPoint<int> CScreenPoint<int>::null;
