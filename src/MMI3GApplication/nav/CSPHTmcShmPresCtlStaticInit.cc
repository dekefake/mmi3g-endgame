/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestSetTmcWindowTrace=0x085b0114 _GLOBAL__I_requestSetTmcWindowTrace=0x085b00f8 _Z41__static_initialization_and_destruction_0ii=0x085afc04 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 aclineTrace=0x09ce1600 adjustRadiusTrace=0x09ce15f4 getStateCommand=0x09ce15c0 getStateTrace=0x09ce166c gettmcdisableCommand=0x09ce14fc iDisabledParameter=0x09ce1528 iDivisorParameter=0x09ce1554 iFactorParameter=0x09ce1564 iLowerBoundParameter=0x09ce1584 iPersistParameter=0x09ce1518 iTimerParameter=0x09ce1574 iUpperBoundParameter=0x09ce1594 initTrace=0x09ce160c messageReductionCommand=0x09ce15a4 processEventTrace=0x09ce1684 requestGetTmcMessageTrace=0x09ce1654 requestSetEngineeringModeTrace=0x09ce1630 requestSetTmcEngineeringWindowTrace=0x09ce1624 requestSetTmcWindowTrace=0x09ce1690 responseReadBufferTrace=0x09ce1618 responseReadIntTrace=0x09ce15e8 responseSetTmcWindowTrace=0x09ce1678 responseTmcWndCmd_TmcMessagesTrace=0x09ce1648 tMCdisabledTrace=0x09ce15dc tmcStateUpdateTrace=0x09ce163c tmcdisableCommand=0x09ce1538 updateWindowTrace=0x09ce1660 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char requestSetTmcWindowTraceName[] __asm__("s_0957ba60");
extern const char processEventTraceName[] __asm__("s_0957baa8");
extern const char responseSetTmcWindowTraceName[] __asm__("s_0957bae8");
extern const char getStateTraceName[] __asm__("s_0957bb30");
extern const char updateWindowTraceName[] __asm__("s_0957bb6c");
extern const char requestGetTmcMessageTraceName[] __asm__("s_0957bbac");
extern const char responseTmcWndCmd_TmcMessagesTraceName[] __asm__("s_0957bbf4");
extern const char tmcStateUpdateTraceName[] __asm__("s_0957bc44");
extern const char requestSetEngineeringModeTraceName[] __asm__("s_0957bc88");
extern const char requestSetTmcEngineeringWindowTraceName[] __asm__("s_0957bcd4");
extern const char responseReadBufferTraceName[] __asm__("s_0957bd28");
extern const char initTraceName[] __asm__("s_0957bd70");
extern const char aclineTraceName[] __asm__("s_0957bda8");
extern const char adjustRadiusTraceName[] __asm__("s_0957bde4");
extern const char responseReadIntTraceName[] __asm__("s_0957be24");
extern const char tMCdisabledTraceName[] __asm__("s_0957be68");
CHBTraceCommandHandler getStateHandler __asm__("FUN_085ac7d4");
extern const char getStateCommandName[] __asm__("s_0957bea8");
extern const char getStateCommandHelp[] __asm__("s_0957bec0");
CHBTraceCommandHandler messageReductionHandler __asm__("FUN_085ac7fc");
extern const char messageReductionCommandName[] __asm__("s_0957beec");
extern const char messageReductionCommandHelp[] __asm__("s_0957bf20");
extern const char iUpperBoundName[] __asm__("s_0957bf48");
extern const char iLowerBoundName[] __asm__("s_0957bf54");
extern const char iTimerName[] __asm__("s_0957bf60");
extern const char iFactorName[] __asm__("s_0957bf68");
extern const char iDivisorName[] __asm__("s_0957bf70");
CHBTraceCommandHandler tmcdisableHandler __asm__("FUN_085ac8e8");
extern const char tmcdisableCommandName[] __asm__("s_0957bf7c");
extern const char tmcdisableCommandHelp[] __asm__("s_0957bfa8");
extern const char iDisabledName[] __asm__("s_0957bfb4");
extern const char iPersistName[] __asm__("s_0957bfc0");
CHBTraceCommandHandler gettmcdisableHandler __asm__("FUN_085ac98c");
extern const char gettmcdisableCommandName[] __asm__("s_0957bfcc");
extern const char gettmcdisableCommandHelp[] __asm__("s_0957bffc");

CHBTraceInfo requestSetTmcWindowTrace(requestSetTmcWindowTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo responseSetTmcWindowTrace(responseSetTmcWindowTraceName);
CHBTraceInfo getStateTrace(getStateTraceName);
CHBTraceInfo updateWindowTrace(updateWindowTraceName);
CHBTraceInfo requestGetTmcMessageTrace(requestGetTmcMessageTraceName);
CHBTraceInfo responseTmcWndCmd_TmcMessagesTrace(responseTmcWndCmd_TmcMessagesTraceName);
CHBTraceInfo tmcStateUpdateTrace(tmcStateUpdateTraceName);
CHBTraceInfo requestSetEngineeringModeTrace(requestSetEngineeringModeTraceName);
CHBTraceInfo requestSetTmcEngineeringWindowTrace(requestSetTmcEngineeringWindowTraceName);
CHBTraceInfo responseReadBufferTrace(responseReadBufferTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo aclineTrace(aclineTraceName);
CHBTraceInfo adjustRadiusTrace(adjustRadiusTraceName);
CHBTraceInfo responseReadIntTrace(responseReadIntTraceName);
CHBTraceInfo tMCdisabledTrace(tMCdisabledTraceName);
CHBTraceCommand getStateCommand(getStateHandler, getStateCommandName, getStateCommandHelp);
CHBTraceCommand messageReductionCommand(messageReductionHandler, messageReductionCommandName, messageReductionCommandHelp);
CHBTraceCommandParameter iUpperBoundParameter(messageReductionCommand, iUpperBoundName, 1);
CHBTraceCommandParameter iLowerBoundParameter(messageReductionCommand, iLowerBoundName, 1);
CHBTraceCommandParameter iTimerParameter(messageReductionCommand, iTimerName, 1);
CHBTraceCommandParameter iFactorParameter(messageReductionCommand, iFactorName, 1);
CHBTraceCommandParameter iDivisorParameter(messageReductionCommand, iDivisorName, 1);
CHBTraceCommand tmcdisableCommand(tmcdisableHandler, tmcdisableCommandName, tmcdisableCommandHelp);
CHBTraceCommandParameter iDisabledParameter(tmcdisableCommand, iDisabledName, 1);
CHBTraceCommandParameter iPersistParameter(tmcdisableCommand, iPersistName, 1);
CHBTraceCommand gettmcdisableCommand(gettmcdisableHandler, gettmcdisableCommandName, gettmcdisableCommandHelp);
