/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x080c338c _GLOBAL__I_processEventTrace=0x080c3370 _Z41__static_initialization_and_destruction_0ii=0x080c2ff8 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 distanceParameter=0x09a6c620 distanceToNextManeuverCommand=0x09a6c630 folderParameter=0x09a6c5e8 plotIZCommand=0x09a6c5f8 processEventForTimerTrace=0x09a6c6a0 processEventTrace=0x09a6c6ac requestNextIntersectionTrace=0x09a6c670 resultResult=0x09a6c618 resultResult2=0x09a6c5d0 selectDisplayManeuverTrace=0x09a6c694 selectSignTrace=0x09a6c664 setDistanceToNextManeuverTrace=0x09a6c658 setRouteInfoDataTrace=0x09a6c64c setVisibleTrace=0x09a6c67c stateParameter=0x09a6c5d8 textString=0x09a6c614 tryToCreateJunctionTrace=0x09a6c688 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CHBString.h"
#include "CGSharedStatics.h"

extern const char processEventTraceName[] __asm__("s_093e1944");
extern const char processEventForTimerTraceName[] __asm__("s_093e1970");
extern const char selectDisplayManeuverTraceName[] __asm__("s_093e19a4");
extern const char tryToCreateJunctionTraceName[] __asm__("s_093e19d8");
extern const char setVisibleTraceName[] __asm__("s_093e1a0c");
extern const char requestNextIntersectionTraceName[] __asm__("s_093e1a34");
extern const char selectSignTraceName[] __asm__("s_093e1a6c");
extern const char setDistanceToNextManeuverTraceName[] __asm__("s_093e1a94");
extern const char setRouteInfoDataTraceName[] __asm__("s_093e1acc");
CHBTraceCommandHandler distanceToNextManeuverHandler __asm__("FUN_080c0878");
extern const char distanceToNextManeuverCommandName[] __asm__("s_093e1afc");
extern const char distanceToNextManeuverCommandHelp[] __asm__("s_093e1b20");
extern const char distanceName[] __asm__("s_093e1b34");
extern const char resultName[] __asm__("s_093e1b40");
extern const char textText[] __asm__("s_093e1b48");
CHBTraceCommandHandler plotIZHandler __asm__("FUN_080c0788");
extern const char plotIZCommandName[] __asm__("s_093e1b4c");
extern const char plotIZCommandHelp[] __asm__("s_093e1b60");
extern const char folderName[] __asm__("s_093e1b88");
extern const char stateName[] __asm__("s_093e1b90");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processEventForTimerTrace(processEventForTimerTraceName);
CHBTraceInfo selectDisplayManeuverTrace(selectDisplayManeuverTraceName);
CHBTraceInfo tryToCreateJunctionTrace(tryToCreateJunctionTraceName);
CHBTraceInfo setVisibleTrace(setVisibleTraceName);
CHBTraceInfo requestNextIntersectionTrace(requestNextIntersectionTraceName);
CHBTraceInfo selectSignTrace(selectSignTraceName);
CHBTraceInfo setDistanceToNextManeuverTrace(setDistanceToNextManeuverTraceName);
CHBTraceInfo setRouteInfoDataTrace(setRouteInfoDataTraceName);
CHBTraceCommand distanceToNextManeuverCommand(distanceToNextManeuverHandler, distanceToNextManeuverCommandName, distanceToNextManeuverCommandHelp);
CHBTraceCommandParameter distanceParameter(distanceToNextManeuverCommand, distanceName, 2);
CHBTraceArg resultResult(distanceToNextManeuverCommand, resultName, 2);
CHBString textString(textText);
CHBTraceCommand plotIZCommand(plotIZHandler, plotIZCommandName, plotIZCommandHelp);
CHBTraceCommandParameter folderParameter(plotIZCommand, folderName, 2);
CHBTraceCommandParameter stateParameter(plotIZCommand, stateName, 1);
CHBTraceArg resultResult2(plotIZCommand, resultName, 2);
