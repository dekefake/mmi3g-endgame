/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_initCGGROpenGLTrace=0x085585f8 _GLOBAL__I_initCGGROpenGLTrace=0x085585dc _Z41__static_initialization_and_destruction_0ii=0x08558510 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createMapViewTrace=0x09ce0214 initCGGROpenGLTrace=0x09ce0220 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char initCGGROpenGLTraceName[] __asm__("s_0955bd38");
extern const char createMapViewTraceName[] __asm__("s_0955bd80");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo initCGGROpenGLTrace(initCGGROpenGLTraceName);
CHBTraceInfo createMapViewTrace(createMapViewTraceName);
