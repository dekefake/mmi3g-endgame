/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_addPartTrace=0x092a9598 _GLOBAL__I_addPartTrace=0x092a957c _Z41__static_initialization_and_destruction_0ii=0x092a92f8 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 addPartTrace=0x09d88ff8 addRoutePartTrace=0x09d88fd4 adjustSplitPositionTrace=0x09d88fb0 coordinateIsBrunnelTrace=0x09d88fbc deleteTileTrace=0x09d88fe0 getHeightOfElementTrace=0x09d88f98 paramParameter=0x09d88f60 removeRouteTrace=0x09d88fa4 renderTrace=0x09d88fec resultResult=0x09d88f58 set3DmodeTrace=0x09d88f8c splitLineStripsTrace=0x09d88fc8 useBrunnelsCommand=0x09d88f70 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char addPartTraceName[] __asm__("s_09a01e90");
extern const char renderTraceName[] __asm__("s_09a01ec0");
extern const char deleteTileTraceName[] __asm__("s_09a01ef0");
extern const char addRoutePartTraceName[] __asm__("s_09a01f24");
extern const char splitLineStripsTraceName[] __asm__("s_09a01f58");
extern const char coordinateIsBrunnelTraceName[] __asm__("s_09a01f90");
extern const char adjustSplitPositionTraceName[] __asm__("s_09a01fcc");
extern const char removeRouteTraceName[] __asm__("s_09a02008");
extern const char getHeightOfElementTraceName[] __asm__("s_09a0203c");
extern const char set3DmodeTraceName[] __asm__("s_09a02078");
CHBTraceCommandHandler useBrunnelsHandler __asm__("FUN_092a627c");
extern const char useBrunnelsCommandName[] __asm__("s_09a020ac");
extern const char useBrunnelsCommandHelp[] __asm__("s_09a020c8");
extern const char paramName[] __asm__("s_09a020cc");
extern const char resultName[] __asm__("s_09a020d4");

CHBTraceInfo addPartTrace(addPartTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo deleteTileTrace(deleteTileTraceName);
CHBTraceInfo addRoutePartTrace(addRoutePartTraceName);
CHBTraceInfo splitLineStripsTrace(splitLineStripsTraceName);
CHBTraceInfo coordinateIsBrunnelTrace(coordinateIsBrunnelTraceName);
CHBTraceInfo adjustSplitPositionTrace(adjustSplitPositionTraceName);
CHBTraceInfo removeRouteTrace(removeRouteTraceName);
CHBTraceInfo getHeightOfElementTrace(getHeightOfElementTraceName);
CHBTraceInfo set3DmodeTrace(set3DmodeTraceName);
CHBTraceCommand useBrunnelsCommand(useBrunnelsHandler, useBrunnelsCommandName, useBrunnelsCommandHelp);
CHBTraceCommandParameter paramParameter(useBrunnelsCommand, paramName, 1);
CHBTraceArg resultResult(useBrunnelsCommand, resultName, 1);
