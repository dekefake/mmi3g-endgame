/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x0933e2d4 _GLOBAL__I_executeTrace=0x0933e2b8 _Z41__static_initialization_and_destruction_0ii=0x0933ddc0 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 calcBaseShiftTrace=0x09d8a91c calcRotationSquareTrace=0x09d8a88c calcRouteRangeToUpdateTrace=0x09d8a904 checkTilesReadyToRenderTrace=0x09d8a94c collectDrawTilesTrace=0x09d8a940 collectRouteFragmentsTrace=0x09d8a928 determineCarPosTrace=0x09d8a880 doProcessTileInfoTrace=0x09d8a898 drawBordersCommand=0x09d8a858 executeTrace=0x09d8a958 findCarPointTrace=0x09d8a8f8 findSplitPointTrace=0x09d8a874 findTileIndexTrace=0x09d8a8b0 generateDrawTileTrace=0x09d8a8c8 generateManeuverTileTrace=0x09d8a8bc generateRouteTileTrace=0x09d8a934 generateTempTileTrace=0x09d8a8ec getRouteStyleTrace=0x09d8a8e0 resultResult=0x09d8a850 setCarPosTrace=0x09d8a910 updateTileListTrace=0x09d8a8d4 validateTileIndexTrace=0x09d8a8a4 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CGSharedStatics.h"

extern const char executeTraceName[] __asm__("s_09a10a74");
extern const char checkTilesReadyToRenderTraceName[] __asm__("s_09a10aa4");
extern const char collectDrawTilesTraceName[] __asm__("s_09a10ae4");
extern const char generateRouteTileTraceName[] __asm__("s_09a10b1c");
extern const char collectRouteFragmentsTraceName[] __asm__("s_09a10b54");
extern const char calcBaseShiftTraceName[] __asm__("s_09a10b90");
extern const char setCarPosTraceName[] __asm__("s_09a10bc4");
extern const char calcRouteRangeToUpdateTraceName[] __asm__("s_09a10bf4");
extern const char findCarPointTraceName[] __asm__("s_09a10c30");
extern const char generateTempTileTraceName[] __asm__("s_09a10c64");
extern const char getRouteStyleTraceName[] __asm__("s_09a10c9c");
extern const char updateTileListTraceName[] __asm__("s_09a10cd0");
extern const char generateDrawTileTraceName[] __asm__("s_09a10d04");
extern const char generateManeuverTileTraceName[] __asm__("s_09a10d3c");
extern const char findTileIndexTraceName[] __asm__("s_09a10d78");
extern const char validateTileIndexTraceName[] __asm__("s_09a10dac");
extern const char doProcessTileInfoTraceName[] __asm__("s_09a10de4");
extern const char calcRotationSquareTraceName[] __asm__("s_09a10e1c");
extern const char determineCarPosTraceName[] __asm__("s_09a10e54");
extern const char findSplitPointTraceName[] __asm__("s_09a10e8c");
CHBTraceCommandHandler drawBordersHandler __asm__("FUN_09338990");
extern const char drawBordersCommandName[] __asm__("s_09a10ec0");
extern const char drawBordersCommandHelp[] __asm__("s_09a10ed8");
extern const char resultName[] __asm__("s_09a10ef8");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo checkTilesReadyToRenderTrace(checkTilesReadyToRenderTraceName);
CHBTraceInfo collectDrawTilesTrace(collectDrawTilesTraceName);
CHBTraceInfo generateRouteTileTrace(generateRouteTileTraceName);
CHBTraceInfo collectRouteFragmentsTrace(collectRouteFragmentsTraceName);
CHBTraceInfo calcBaseShiftTrace(calcBaseShiftTraceName);
CHBTraceInfo setCarPosTrace(setCarPosTraceName);
CHBTraceInfo calcRouteRangeToUpdateTrace(calcRouteRangeToUpdateTraceName);
CHBTraceInfo findCarPointTrace(findCarPointTraceName);
CHBTraceInfo generateTempTileTrace(generateTempTileTraceName);
CHBTraceInfo getRouteStyleTrace(getRouteStyleTraceName);
CHBTraceInfo updateTileListTrace(updateTileListTraceName);
CHBTraceInfo generateDrawTileTrace(generateDrawTileTraceName);
CHBTraceInfo generateManeuverTileTrace(generateManeuverTileTraceName);
CHBTraceInfo findTileIndexTrace(findTileIndexTraceName);
CHBTraceInfo validateTileIndexTrace(validateTileIndexTraceName);
CHBTraceInfo doProcessTileInfoTrace(doProcessTileInfoTraceName);
CHBTraceInfo calcRotationSquareTrace(calcRotationSquareTraceName);
CHBTraceInfo determineCarPosTrace(determineCarPosTraceName);
CHBTraceInfo findSplitPointTrace(findSplitPointTraceName);
CHBTraceCommand drawBordersCommand(drawBordersHandler, drawBordersCommandName, drawBordersCommandHelp);
CHBTraceArg resultResult(drawBordersCommand, resultName, 2);
