/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_printContentOfAllTilesTrace=0x09286658 _GLOBAL__I_printContentOfAllTilesTrace=0x0928663c _Z41__static_initialization_and_destruction_0ii=0x09286230 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 filenameParameter=0x09d8591c getNextPOITrace=0x09d8597c getNextPresortedNameTrace=0x09d859d0 initTileTrace=0x09d859f4 nextStepSetTilesTrace=0x09d859dc plotStreetCommand=0x09d8593c printContentOfAllTilesCommand=0x09d85960 printContentOfAllTilesTrace=0x09d85a18 printTMCMessagesCommand=0x09d858f8 printTMCMessagesTrace=0x09d85a0c resultResult=0x09d85958 resultResult2=0x09d85914 resultResult3=0x09d858f0 setGlobalCityTilesTrace=0x09d859c4 setLandmarkPOIsTrace=0x09d85994 setManeuverPointsTrace=0x09d859b8 setPOIVisibilityTrace=0x09d859e8 setTargetPOIsTrace=0x09d859a0 setTargetsTrace=0x09d859ac setTilesTrace=0x09d85a00 setTmcSignsTrace=0x09d85988 streetnameParameter=0x09d8592c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char printContentOfAllTilesTraceName[] __asm__("s_099fe298");
extern const char printTMCMessagesTraceName[] __asm__("s_099fe2dc");
extern const char setTilesTraceName[] __asm__("s_099fe31c");
extern const char initTileTraceName[] __asm__("s_099fe354");
extern const char setPOIVisibilityTraceName[] __asm__("s_099fe38c");
extern const char nextStepSetTilesTraceName[] __asm__("s_099fe3cc");
extern const char getNextPresortedNameTraceName[] __asm__("s_099fe40c");
extern const char setGlobalCityTilesTraceName[] __asm__("s_099fe450");
extern const char setManeuverPointsTraceName[] __asm__("s_099fe490");
extern const char setTargetsTraceName[] __asm__("s_099fe4d0");
extern const char setTargetPOIsTraceName[] __asm__("s_099fe508");
extern const char setLandmarkPOIsTraceName[] __asm__("s_099fe544");
extern const char setTmcSignsTraceName[] __asm__("s_099fe580");
extern const char getNextPOITraceName[] __asm__("s_099fe5b8");
CHBTraceCommandHandler printContentOfAllTilesHandler __asm__("FUN_0927ed2c");
extern const char printContentOfAllTilesCommandName[] __asm__("s_099fe5f0");
extern const char printContentOfAllTilesCommandHelp[] __asm__("s_099fe634");
extern const char resultName[] __asm__("s_099fe650");
CHBTraceCommandHandler plotStreetHandler __asm__("FUN_092815b0");
extern const char plotStreetCommandName[] __asm__("s_099fe658");
extern const char plotStreetCommandHelp[] __asm__("s_099fe690");
extern const char streetnameName[] __asm__("s_099fe6b0");
extern const char filenameName[] __asm__("s_099fe6bc");
CHBTraceCommandHandler printTMCMessagesHandler __asm__("FUN_09282280");
extern const char printTMCMessagesCommandName[] __asm__("s_099fe6c8");

CHBTraceInfo printContentOfAllTilesTrace(printContentOfAllTilesTraceName);
CHBTraceInfo printTMCMessagesTrace(printTMCMessagesTraceName);
CHBTraceInfo setTilesTrace(setTilesTraceName);
CHBTraceInfo initTileTrace(initTileTraceName);
CHBTraceInfo setPOIVisibilityTrace(setPOIVisibilityTraceName);
CHBTraceInfo nextStepSetTilesTrace(nextStepSetTilesTraceName);
CHBTraceInfo getNextPresortedNameTrace(getNextPresortedNameTraceName);
CHBTraceInfo setGlobalCityTilesTrace(setGlobalCityTilesTraceName);
CHBTraceInfo setManeuverPointsTrace(setManeuverPointsTraceName);
CHBTraceInfo setTargetsTrace(setTargetsTraceName);
CHBTraceInfo setTargetPOIsTrace(setTargetPOIsTraceName);
CHBTraceInfo setLandmarkPOIsTrace(setLandmarkPOIsTraceName);
CHBTraceInfo setTmcSignsTrace(setTmcSignsTraceName);
CHBTraceInfo getNextPOITrace(getNextPOITraceName);
CHBTraceCommand printContentOfAllTilesCommand(printContentOfAllTilesHandler, printContentOfAllTilesCommandName, printContentOfAllTilesCommandHelp);
CHBTraceArg resultResult(printContentOfAllTilesCommand, resultName, 2);
CHBTraceCommand plotStreetCommand(plotStreetHandler, plotStreetCommandName, plotStreetCommandHelp);
CHBTraceCommandParameter streetnameParameter(plotStreetCommand, streetnameName, 2);
CHBTraceCommandParameter filenameParameter(plotStreetCommand, filenameName, 2);
CHBTraceArg resultResult2(plotStreetCommand, resultName, 2);
CHBTraceCommand printTMCMessagesCommand(printTMCMessagesHandler, printTMCMessagesCommandName, printContentOfAllTilesCommandHelp);
CHBTraceArg resultResult3(printTMCMessagesCommand, resultName, 2);
