/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestGetDataChangeInfoTrace=0x089ba494 _GLOBAL__I_requestGetDataChangeInfoTrace=0x089ba478 _Z41__static_initialization_and_destruction_0ii=0x089ba2b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 dTCPFileTrace=0x09d089c8 dumpKeyDataCommand=0x09d08978 dumpKeyDataTrace=0x09d089b0 readAdjustDataCommand=0x09d08994 readAdjustDataTrace=0x09d089d4 requestGetDTCPParamsTrace=0x09d089e0 requestGetDataChangeInfoTrace=0x09d089f8 requestResetDataChangeInfoTrace=0x09d089ec testCallbackTrace=0x09d089bc */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char requestGetDataChangeInfoTraceName[] __asm__("s_0971a054");
extern const char requestResetDataChangeInfoTraceName[] __asm__("s_0971a098");
extern const char requestGetDTCPParamsTraceName[] __asm__("s_0971a0e0");
extern const char readAdjustDataTraceName[] __asm__("s_0971a120");
extern const char dTCPFileTraceName[] __asm__("s_0971a15c");
extern const char testCallbackTraceName[] __asm__("s_0971a190");
extern const char dumpKeyDataTraceName[] __asm__("s_0971a1c8");
CHBTraceCommandHandler readAdjustDataHandler __asm__("FUN_089ba180");
extern const char readAdjustDataCommandName[] __asm__("s_0971a200");
extern const char readAdjustDataCommandHelp[] __asm__("s_0971a224");
CHBTraceCommandHandler dumpKeyDataHandler __asm__("FUN_089b9de8");
extern const char dumpKeyDataCommandName[] __asm__("s_0971a238");
extern const char dumpKeyDataCommandHelp[] __asm__("s_0971a25c");

CHBTraceInfo requestGetDataChangeInfoTrace(requestGetDataChangeInfoTraceName);
CHBTraceInfo requestResetDataChangeInfoTrace(requestResetDataChangeInfoTraceName);
CHBTraceInfo requestGetDTCPParamsTrace(requestGetDTCPParamsTraceName);
CHBTraceInfo readAdjustDataTrace(readAdjustDataTraceName);
CHBTraceInfo dTCPFileTrace(dTCPFileTraceName);
CHBTraceInfo testCallbackTrace(testCallbackTraceName);
CHBTraceInfo dumpKeyDataTrace(dumpKeyDataTraceName);
CHBTraceCommand readAdjustDataCommand(readAdjustDataHandler, readAdjustDataCommandName, readAdjustDataCommandHelp);
CHBTraceCommand dumpKeyDataCommand(dumpKeyDataHandler, dumpKeyDataCommandName, dumpKeyDataCommandHelp);
