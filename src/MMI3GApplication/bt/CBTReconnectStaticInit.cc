/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_handleBtConnectionLostTrace=0x0880a60c _GLOBAL__I_handleBtConnectionLostTrace=0x0880a5f0 _Z41__static_initialization_and_destruction_0ii=0x0880a338 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 abortPasskeyRequiredTrace=0x09cfbde0 handleBtConnectionLostTrace=0x09cfbe70 logAllTrace=0x09cfbdd4 logReconnectCommand=0x09cfbdb8 postponeReconnectTrace=0x09cfbe10 processEventTimerTrace=0x09cfbdf8 reconnectListsRemoveTrace=0x09cfbe40 reconnectListsRestoreTrace=0x09cfbe34 restartReconnectTimerTrace=0x09cfbe1c restartReconnectTrace=0x09cfbe28 startNextValidReconnectTaskTrace=0x09cfbe64 startReconnectTimerTrace=0x09cfbe04 stopReconnectTimerTrace=0x09cfbdec stopReconnectTrace=0x09cfbe4c updateReconnectListsTrace=0x09cfbe58 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char handleBtConnectionLostTraceName[] __asm__("s_0964c798");
extern const char startNextValidReconnectTaskTraceName[] __asm__("s_0964c7e0");
extern const char updateReconnectListsTraceName[] __asm__("s_0964c82c");
extern const char stopReconnectTraceName[] __asm__("s_0964c874");
extern const char reconnectListsRemoveTraceName[] __asm__("s_0964c8b4");
extern const char reconnectListsRestoreTraceName[] __asm__("s_0964c8fc");
extern const char restartReconnectTraceName[] __asm__("s_0964c944");
extern const char restartReconnectTimerTraceName[] __asm__("s_0964c988");
extern const char postponeReconnectTraceName[] __asm__("s_0964c9d0");
extern const char startReconnectTimerTraceName[] __asm__("s_0964ca14");
extern const char processEventTimerTraceName[] __asm__("s_0964ca58");
extern const char stopReconnectTimerTraceName[] __asm__("s_0964ca9c");
extern const char abortPasskeyRequiredTraceName[] __asm__("s_0964cae0");
extern const char logAllTraceName[] __asm__("s_0964cb28");
CHBTraceCommandHandler logReconnectHandler __asm__("FUN_0880a18c");
extern const char logReconnectCommandName[] __asm__("s_0964cb60");
extern const char logReconnectCommandHelp[] __asm__("s_0964cb90");

CHBTraceInfo handleBtConnectionLostTrace(handleBtConnectionLostTraceName);
CHBTraceInfo startNextValidReconnectTaskTrace(startNextValidReconnectTaskTraceName);
CHBTraceInfo updateReconnectListsTrace(updateReconnectListsTraceName);
CHBTraceInfo stopReconnectTrace(stopReconnectTraceName);
CHBTraceInfo reconnectListsRemoveTrace(reconnectListsRemoveTraceName);
CHBTraceInfo reconnectListsRestoreTrace(reconnectListsRestoreTraceName);
CHBTraceInfo restartReconnectTrace(restartReconnectTraceName);
CHBTraceInfo restartReconnectTimerTrace(restartReconnectTimerTraceName);
CHBTraceInfo postponeReconnectTrace(postponeReconnectTraceName);
CHBTraceInfo startReconnectTimerTrace(startReconnectTimerTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo stopReconnectTimerTrace(stopReconnectTimerTraceName);
CHBTraceInfo abortPasskeyRequiredTrace(abortPasskeyRequiredTraceName);
CHBTraceInfo logAllTrace(logAllTraceName);
CHBTraceCommand logReconnectCommand(logReconnectHandler, logReconnectCommandName, logReconnectCommandHelp);
