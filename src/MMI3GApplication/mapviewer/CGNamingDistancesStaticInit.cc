/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setNamingDistancesTrace=0x092a1860 _GLOBAL__I_setNamingDistancesTrace=0x092a1844 _Z41__static_initialization_and_destruction_0ii=0x092a1748 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 filenameParameter=0x09d88ed0 plotContentCommand=0x09d88ee0 resultResult=0x09d88ec8 setNamingDistancesTrace=0x09d88efc */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char setNamingDistancesTraceName[] __asm__("s_09a0110c");
CHBTraceCommandHandler plotContentHandler __asm__("FUN_092a0ddc");
extern const char plotContentCommandName[] __asm__("s_09a0114c");
extern const char plotContentCommandHelp[] __asm__("s_09a01180");
extern const char filenameName[] __asm__("s_09a01190");
extern const char resultName[] __asm__("s_09a0119c");

CHBTraceInfo setNamingDistancesTrace(setNamingDistancesTraceName);
CHBTraceCommand plotContentCommand(plotContentHandler, plotContentCommandName, plotContentCommandHelp);
CHBTraceCommandParameter filenameParameter(plotContentCommand, filenameName, 2);
CHBTraceArg resultResult(plotContentCommand, resultName, 2);
