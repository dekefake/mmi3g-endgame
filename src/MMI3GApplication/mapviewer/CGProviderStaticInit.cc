/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_zoomToRoutesTrace=0x09340440 _GLOBAL__I_zoomToRoutesTrace=0x09340424 _Z41__static_initialization_and_destruction_0ii=0x09340228 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 calcBitmapFrameTrace=0x09d8a9ac calcOverviewBoxAndScaleTrace=0x09d8a9a0 discreteScalesCommand=0x09d8a96c generateOverviewViewportTrace=0x09d8a988 resultResult=0x09d8a964 setCarPosTrace=0x09d8a9b8 updateOverviewViewportTrace=0x09d8a9c4 zoomToBoxAndScaleTrace=0x09d8a994 zoomToRoutesTrace=0x09d8a9d0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CGSharedStatics.h"

extern const char zoomToRoutesTraceName[] __asm__("s_09a11170");
extern const char updateOverviewViewportTraceName[] __asm__("s_09a111a0");
extern const char setCarPosTraceName[] __asm__("s_09a111dc");
extern const char calcBitmapFrameTraceName[] __asm__("s_09a11208");
extern const char calcOverviewBoxAndScaleTraceName[] __asm__("s_09a1123c");
extern const char zoomToBoxAndScaleTraceName[] __asm__("s_09a11278");
extern const char generateOverviewViewportTraceName[] __asm__("s_09a112ac");
CHBTraceCommandHandler discreteScalesHandler __asm__("FUN_0933f29c");
extern const char discreteScalesCommandName[] __asm__("s_09a112e8");
extern const char discreteScalesCommandHelp[] __asm__("s_09a11310");
extern const char resultName[] __asm__("s_09a11334");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo zoomToRoutesTrace(zoomToRoutesTraceName);
CHBTraceInfo updateOverviewViewportTrace(updateOverviewViewportTraceName);
CHBTraceInfo setCarPosTrace(setCarPosTraceName);
CHBTraceInfo calcBitmapFrameTrace(calcBitmapFrameTraceName);
CHBTraceInfo calcOverviewBoxAndScaleTrace(calcOverviewBoxAndScaleTraceName);
CHBTraceInfo zoomToBoxAndScaleTrace(zoomToBoxAndScaleTraceName);
CHBTraceInfo generateOverviewViewportTrace(generateOverviewViewportTraceName);
CHBTraceCommand discreteScalesCommand(discreteScalesHandler, discreteScalesCommandName, discreteScalesCommandHelp);
CHBTraceArg resultResult(discreteScalesCommand, resultName, 2);
