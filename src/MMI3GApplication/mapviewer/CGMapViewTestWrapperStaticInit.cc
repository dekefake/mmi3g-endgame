/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_fpsTimerTrace=0x08d4fa34 _GLOBAL__I_fpsTimerTrace=0x08d4fa18 _Z41__static_initialization_and_destruction_0ii=0x08d4f7cc _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 doJumpTestTimeTrace=0x09d0f20c doJumpTestTrace=0x09d0f218 doRotationTestMultipleLevelsTrace=0x09d0f224 doZoomTestTrace=0x09d0f23c fpsTimerTrace=0x09d0f284 routeTimerTrace=0x09d0f278 setRotationTestMultipleLevelsTrace=0x09d0f254 setRotationTestTrace=0x09d0f248 setRouteTestTrace=0x09d0f260 setScrollTestTrace=0x09d0f230 setZoomTestTrace=0x09d0f26c */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char fpsTimerTraceName[] __asm__("s_09838cdc");
extern const char routeTimerTraceName[] __asm__("s_09838d0c");
extern const char setZoomTestTraceName[] __asm__("s_09838d40");
extern const char setRouteTestTraceName[] __asm__("s_09838d80");
extern const char setRotationTestMultipleLevelsTraceName[] __asm__("s_09838dc0");
extern const char setRotationTestTraceName[] __asm__("s_09838e10");
extern const char doZoomTestTraceName[] __asm__("s_09838e54");
extern const char setScrollTestTraceName[] __asm__("s_09838e94");
extern const char doRotationTestMultipleLevelsTraceName[] __asm__("s_09838ed4");
extern const char doJumpTestTraceName[] __asm__("s_09838f24");
extern const char doJumpTestTimeTraceName[] __asm__("s_09838f64");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo fpsTimerTrace(fpsTimerTraceName);
CHBTraceInfo routeTimerTrace(routeTimerTraceName);
CHBTraceInfo setZoomTestTrace(setZoomTestTraceName);
CHBTraceInfo setRouteTestTrace(setRouteTestTraceName);
CHBTraceInfo setRotationTestMultipleLevelsTrace(setRotationTestMultipleLevelsTraceName);
CHBTraceInfo setRotationTestTrace(setRotationTestTraceName);
CHBTraceInfo doZoomTestTrace(doZoomTestTraceName);
CHBTraceInfo setScrollTestTrace(setScrollTestTraceName);
CHBTraceInfo doRotationTestMultipleLevelsTrace(doRotationTestMultipleLevelsTraceName);
CHBTraceInfo doJumpTestTrace(doJumpTestTraceName);
CHBTraceInfo doJumpTestTimeTrace(doJumpTestTimeTraceName);
