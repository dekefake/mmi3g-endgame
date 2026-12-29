/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_scrollTrace=0x0935e460 _GLOBAL__I_scrollTrace=0x0935e444 _Z41__static_initialization_and_destruction_0ii=0x0935e30c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 findStartPositionTrace=0x09d8bd74 scrollRouteTrace=0x09d8bd98 scrollTrace=0x09d8bda4 startScrollRouteTrace=0x09d8bd8c stopScrollRouteTrace=0x09d8bd80 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char scrollTraceName[] __asm__("s_09a16c14");
extern const char scrollRouteTraceName[] __asm__("s_09a16c44");
extern const char startScrollRouteTraceName[] __asm__("s_09a16c7c");
extern const char stopScrollRouteTraceName[] __asm__("s_09a16cb8");
extern const char findStartPositionTraceName[] __asm__("s_09a16cf4");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo scrollTrace(scrollTraceName);
CHBTraceInfo scrollRouteTrace(scrollRouteTraceName);
CHBTraceInfo startScrollRouteTrace(startScrollRouteTraceName);
CHBTraceInfo stopScrollRouteTrace(stopScrollRouteTraceName);
CHBTraceInfo findStartPositionTrace(findStartPositionTraceName);
