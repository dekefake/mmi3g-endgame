/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestBrowseTrace=0x083f6510 _GLOBAL__I_requestBrowseTrace=0x083f64f4 _Z41__static_initialization_and_destruction_0ii=0x083f6348 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 enterCommand=0x09cdadf8 folderParameter=0x09cdade8 notifyErrorTrace=0x09cdae4c notifyEventTrace=0x09cdae40 requestBrowseTrace=0x09cdae64 startCommand=0x09cdae24 updateBrowseTrace=0x09cdae58 valueParameter=0x09cdae14 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char requestBrowseTraceName[] __asm__("s_09502e3c");
extern const char updateBrowseTraceName[] __asm__("s_09502e74");
extern const char notifyErrorTraceName[] __asm__("s_09502eac");
extern const char notifyEventTraceName[] __asm__("s_09502ee0");
CHBTraceCommandHandler startHandler __asm__("FUN_083f625c");
extern const char startCommandName[] __asm__("s_09502f14");
extern const char startCommandHelp[] __asm__("s_09502f2c");
extern const char valueName[] __asm__("s_09502f64");
CHBTraceCommandHandler enterHandler __asm__("FUN_083f62d8");
extern const char enterCommandName[] __asm__("s_09502f6c");
extern const char enterCommandHelp[] __asm__("s_09502f84");
extern const char folderName[] __asm__("s_09502fa4");

CHBTraceInfo requestBrowseTrace(requestBrowseTraceName);
CHBTraceInfo updateBrowseTrace(updateBrowseTraceName);
CHBTraceInfo notifyErrorTrace(notifyErrorTraceName);
CHBTraceInfo notifyEventTrace(notifyEventTraceName);
CHBTraceCommand startCommand(startHandler, startCommandName, startCommandHelp);
CHBTraceCommandParameter valueParameter(startCommand, valueName, 1);
CHBTraceCommand enterCommand(enterHandler, enterCommandName, enterCommandHelp);
CHBTraceCommandParameter folderParameter(enterCommand, folderName, 2);
