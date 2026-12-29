/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_setImageInstanceGroupTypeTrace=0x0931dcd8 _GLOBAL__I_setImageInstanceGroupTypeTrace=0x0931dcbc _Z41__static_initialization_and_destruction_0ii=0x0931d888 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 fillTmcSignInfosTrace=0x09d8a57c oldS0Result=0x09d8a4d8 oldS1Result=0x09d8a4d0 render3DCarsorTrace=0x09d8a594 renderBitmapCarsorTrace=0x09d8a588 renderTemporaryIconsTrace=0x09d8a5a0 setHighlightCommand=0x09d8a560 setImageInstanceGroupTypeTrace=0x09d8a5ac valueParameter=0x09d8a550 valueParameter2=0x09d8a540 valueParameter3=0x09d8a530 valueParameter4=0x09d8a520 valueParameter5=0x09d8a510 valueParameter6=0x09d8a500 valueResult=0x09d8a4f8 valueResult2=0x09d8a4f0 valueResult3=0x09d8a4e8 valueResult4=0x09d8a4e0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"
#include "CGSharedStatics.h"

extern const char setImageInstanceGroupTypeTraceName[] __asm__("s_09a0d9e8");
extern const char renderTemporaryIconsTraceName[] __asm__("s_09a0da28");
extern const char render3DCarsorTraceName[] __asm__("s_09a0da60");
extern const char renderBitmapCarsorTraceName[] __asm__("s_09a0da94");
extern const char fillTmcSignInfosTraceName[] __asm__("s_09a0dacc");
CHBTraceCommandHandler setHighlightHandler __asm__("FUN_0931bb8c");
extern const char setHighlightCommandName[] __asm__("s_09a0db00");
extern const char setHighlightCommandHelp[] __asm__("s_09a0db20");
extern const char valueName[] __asm__("s_09a0db54");
extern const char valueName2[] __asm__("s_09a0db58");
extern const char valueName3[] __asm__("s_09a0db5c");
extern const char valueName4[] __asm__("s_09a0db60");
extern const char valueName5[] __asm__("s_09a0db64");
extern const char valueName6[] __asm__("s_09a0db68");
extern const char valueName7[] __asm__("s_09a0db6c");
extern const char valueName8[] __asm__("s_09a0db74");
extern const char valueName9[] __asm__("s_09a0db7c");
extern const char valueName10[] __asm__("s_09a0db84");
extern const char oldS0Name[] __asm__("s_09a0db8c");
extern const char oldS1Name[] __asm__("s_09a0db94");

CHBTraceInfo setImageInstanceGroupTypeTrace(setImageInstanceGroupTypeTraceName);
CHBTraceInfo renderTemporaryIconsTrace(renderTemporaryIconsTraceName);
CHBTraceInfo render3DCarsorTrace(render3DCarsorTraceName);
CHBTraceInfo renderBitmapCarsorTrace(renderBitmapCarsorTraceName);
CHBTraceInfo fillTmcSignInfosTrace(fillTmcSignInfosTraceName);
template const CGNullPoint<int> CGNullPoint<int>::null;
template const CScreenPoint<int> CScreenPoint<int>::null;
CHBTraceCommand setHighlightCommand(setHighlightHandler, setHighlightCommandName, setHighlightCommandHelp);
CHBTraceCommandParameter valueParameter(setHighlightCommand, valueName, 1);
CHBTraceCommandParameter valueParameter2(setHighlightCommand, valueName2, 1);
CHBTraceCommandParameter valueParameter3(setHighlightCommand, valueName3, 1);
CHBTraceCommandParameter valueParameter4(setHighlightCommand, valueName4, 1);
CHBTraceCommandParameter valueParameter5(setHighlightCommand, valueName5, 1);
CHBTraceCommandParameter valueParameter6(setHighlightCommand, valueName6, 1);
CHBTraceArg valueResult(setHighlightCommand, valueName7, 1);
CHBTraceArg valueResult2(setHighlightCommand, valueName8, 1);
CHBTraceArg valueResult3(setHighlightCommand, valueName9, 1);
CHBTraceArg valueResult4(setHighlightCommand, valueName10, 1);
CHBTraceArg oldS0Result(setHighlightCommand, oldS0Name, 1);
CHBTraceArg oldS1Result(setHighlightCommand, oldS1Name, 1);
