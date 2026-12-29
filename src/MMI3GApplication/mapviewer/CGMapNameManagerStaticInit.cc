/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_printPlacedNamesCommand=0x092914e4 _GLOBAL__I_printPlacedNamesCommand=0x092914c8 _Z41__static_initialization_and_destruction_0ii=0x09290ecc _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 beginFindPositionsTrace=0x09d85b2c doSelectionChangeStuffTrace=0x09d85acc doUnpackPOIContainerTrace=0x09d85aa8 findInfoForAreaTrace=0x09d85a78 findInfoForPositionTrace=0x09d85a6c findManeuverPointPositionsTrace=0x09d85a30 findPOIPositionsTrace=0x09d85b5c findPositionsInternTrace=0x09d85b38 findPositionsTrace=0x09d85b44 findPresortedGDBPointNameTrace=0x09d85a84 findPresortedLineNameTrace=0x09d85ad8 findPresortedNamePositionTrace=0x09d85afc findPresortedPointNameTrace=0x09d85ae4 findPresortedStreetSignsTrace=0x09d85af0 findTMCPositionsTrace=0x09d85a54 findTopTargetPositionsTrace=0x09d85a48 printPlacedNamesCommand=0x09d85b80 processEventTrace=0x09d85b20 requestPOIStringForInfoStepTrace=0x09d85b08 requestPOIStringForInfoTrace=0x09d85b14 responseInfoTrace=0x09d85a90 resultResult=0x09d85b68 selectElementByLocationDescriptionTrace=0x09d85a9c selectPOITrace=0x09d85a60 selectTargetTrace=0x09d85a24 setNewSelectedItemTrace=0x09d85ac0 setPOISelectionStateTrace=0x09d85ab4 setTMCSelectionStateTrace=0x09d85a3c tryRepositionTrace=0x09d85b50 valueParameter=0x09d85b70 */
#include "CHBTraceCommand.h"
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

CHBTraceCommandHandler printPlacedNamesHandler __asm__("FUN_092867fc");
extern const char printPlacedNamesCommandName[] __asm__("s_099ff6c8");
extern const char printPlacedNamesCommandHelp[] __asm__("s_099ff704");
extern const char valueName[] __asm__("s_099ff720");
extern const char resultName[] __asm__("s_099ff728");
extern const char findPOIPositionsTraceName[] __asm__("s_099ff730");
extern const char tryRepositionTraceName[] __asm__("s_099ff76c");
extern const char findPositionsTraceName[] __asm__("s_099ff7a4");
extern const char findPositionsInternTraceName[] __asm__("s_099ff7dc");
extern const char beginFindPositionsTraceName[] __asm__("s_099ff81c");
extern const char processEventTraceName[] __asm__("s_099ff858");
extern const char requestPOIStringForInfoTraceName[] __asm__("s_099ff890");
extern const char requestPOIStringForInfoStepTraceName[] __asm__("s_099ff8d4");
extern const char findPresortedNamePositionTraceName[] __asm__("s_099ff91c");
extern const char findPresortedStreetSignsTraceName[] __asm__("s_099ff960");
extern const char findPresortedPointNameTraceName[] __asm__("s_099ff9a4");
extern const char findPresortedLineNameTraceName[] __asm__("s_099ff9e4");
extern const char doSelectionChangeStuffTraceName[] __asm__("s_099ffa24");
extern const char setNewSelectedItemTraceName[] __asm__("s_099ffa64");
extern const char setPOISelectionStateTraceName[] __asm__("s_099ffaa0");
extern const char doUnpackPOIContainerTraceName[] __asm__("s_099ffae0");
extern const char selectElementByLocationDescriptionTraceName[] __asm__("s_099ffb20");
extern const char responseInfoTraceName[] __asm__("s_099ffb6c");
extern const char findPresortedGDBPointNameTraceName[] __asm__("s_099ffba4");
extern const char findInfoForAreaTraceName[] __asm__("s_099ffbe8");
extern const char findInfoForPositionTraceName[] __asm__("s_099ffc24");
extern const char selectPOITraceName[] __asm__("s_099ffc64");
extern const char findTMCPositionsTraceName[] __asm__("s_099ffc98");
extern const char findTopTargetPositionsTraceName[] __asm__("s_099ffcd4");
extern const char setTMCSelectionStateTraceName[] __asm__("s_099ffd14");
extern const char findManeuverPointPositionsTraceName[] __asm__("s_099ffd54");
extern const char selectTargetTraceName[] __asm__("s_099ffd98");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceCommand printPlacedNamesCommand(printPlacedNamesHandler, printPlacedNamesCommandName, printPlacedNamesCommandHelp);
CHBTraceCommandParameter valueParameter(printPlacedNamesCommand, valueName, 1);
CHBTraceArg resultResult(printPlacedNamesCommand, resultName, 2);
CHBTraceInfo findPOIPositionsTrace(findPOIPositionsTraceName);
CHBTraceInfo tryRepositionTrace(tryRepositionTraceName);
CHBTraceInfo findPositionsTrace(findPositionsTraceName);
CHBTraceInfo findPositionsInternTrace(findPositionsInternTraceName);
CHBTraceInfo beginFindPositionsTrace(beginFindPositionsTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo requestPOIStringForInfoTrace(requestPOIStringForInfoTraceName);
CHBTraceInfo requestPOIStringForInfoStepTrace(requestPOIStringForInfoStepTraceName);
CHBTraceInfo findPresortedNamePositionTrace(findPresortedNamePositionTraceName);
CHBTraceInfo findPresortedStreetSignsTrace(findPresortedStreetSignsTraceName);
CHBTraceInfo findPresortedPointNameTrace(findPresortedPointNameTraceName);
CHBTraceInfo findPresortedLineNameTrace(findPresortedLineNameTraceName);
CHBTraceInfo doSelectionChangeStuffTrace(doSelectionChangeStuffTraceName);
CHBTraceInfo setNewSelectedItemTrace(setNewSelectedItemTraceName);
CHBTraceInfo setPOISelectionStateTrace(setPOISelectionStateTraceName);
CHBTraceInfo doUnpackPOIContainerTrace(doUnpackPOIContainerTraceName);
CHBTraceInfo selectElementByLocationDescriptionTrace(selectElementByLocationDescriptionTraceName);
CHBTraceInfo responseInfoTrace(responseInfoTraceName);
CHBTraceInfo findPresortedGDBPointNameTrace(findPresortedGDBPointNameTraceName);
CHBTraceInfo findInfoForAreaTrace(findInfoForAreaTraceName);
CHBTraceInfo findInfoForPositionTrace(findInfoForPositionTraceName);
CHBTraceInfo selectPOITrace(selectPOITraceName);
CHBTraceInfo findTMCPositionsTrace(findTMCPositionsTraceName);
CHBTraceInfo findTopTargetPositionsTrace(findTopTargetPositionsTraceName);
CHBTraceInfo setTMCSelectionStateTrace(setTMCSelectionStateTraceName);
CHBTraceInfo findManeuverPointPositionsTrace(findManeuverPointPositionsTraceName);
CHBTraceInfo selectTargetTrace(selectTargetTraceName);
template const CScreenRect<int> CScreenRect<int>::null;
