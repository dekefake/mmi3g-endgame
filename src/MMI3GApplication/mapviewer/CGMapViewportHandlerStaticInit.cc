/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_updateTrace=0x0935d1b4 _GLOBAL__I_updateTrace=0x0935d198 _Z41__static_initialization_and_destruction_0ii=0x0935d084 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 notifyMapSizeInfoDataTrace=0x09d8bd38 processEventTrace=0x09d8bd44 setViewportTrace=0x09d8bd2c updateTrace=0x09d8bd50 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char updateTraceName[] __asm__("s_09a167d0");
extern const char processEventTraceName[] __asm__("s_09a16804");
extern const char notifyMapSizeInfoDataTraceName[] __asm__("s_09a1683c");
extern const char setViewportTraceName[] __asm__("s_09a16880");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo notifyMapSizeInfoDataTrace(notifyMapSizeInfoDataTraceName);
CHBTraceInfo setViewportTrace(setViewportTraceName);
